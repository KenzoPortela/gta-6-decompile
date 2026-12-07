#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1417ae3a0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/system/system_14165e6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417873f0.h"
#include "americas/src/sub_story/game/frontend/frontend_145b1f130.h"

void sub_1417ae3a0(struct s_1417ae3a0_0 *a1, uint32_t a2)
{
    uint64_t v1, v4;
    uint32_t v2, v5, v7;
    void *v3;
    struct s_1417ae3a0_32 *v6;

    if (a1->f0x4_32 != 0) {
        v1 = 0;
        do {
            sub_1417ae440(*(uint64_u *)(a1->f0x8_64 + (v1 << 3)), a1->f0x18_32, (uint8_t)a2);
            v1 = v1 + 1;
        } while (v1 < a1->f0x4_32);
    }
    v2 = *(uint32_u *)&g_147efe954;
    if (v2 == 0) {
        return;
    }
    v3 = *(ptr_u *)&g_147efe958;
    v4 = 0;
    v5 = v2;
    do {
        v6 = *(ptr_u *)(v3 + (v4 << 3));
        if (v6->f0xc_32 != 0) goto continue_b6;
        v7 = v6->f0x8_32;
        if (v7 != 0) {
            if (v7 != *(uint32_u *)(a1->f0x10_64 + 72)) goto continue_b6;
        }
        VCALL(v6, 1)(v6, a1->f0x18_32, a2);
        v5 = *(uint32_u *)&g_147efe954;
        v3 = *(ptr_u *)&g_147efe958;
    continue_b6:
        v4 = v4 + 1;
    } while (v4 < v5);
    return;
}

void sub_1417ae440(struct s_1417ae440_0 *a1, uint32_t a2, uint8_t a3)
{
    uint16_t v1, v3;
    uint8_t v2, v8;
    uint64_t v4, v5, v7;
    void *v6;
    uint32_t v9;

    v1 = a1->f0x8_16;
    if (v1 == 0) {
        v2 = 0;
        v3 = 0;
    } else {
        v4 = 0;
        v2 = 0;
        v5 = 0;
        v3 = v1;
        do {
            v6 = (void *)(a1->f0x0_64 + v4);
            v7 = sub_14165e6d0(v6);
            if (*(uint32_u *)v6 != a2) goto continue_b5;
            if (((uint8_t)v7 & (*(uint32_u *)(v6 + 4) == 1)) != 0) {
                v7 = (v7 & 0xffffffffffffff00) | 1;
            } else {
                v7 = sub_14165e6a0(v6, (*(uint8_t *)(v6 + 10) ^ a3) & 1);
                v3 = a1->f0x8_16;
            }
        continue_b5:
            v2 = v2 + (uint8_t)v7;
            v5 = v5 + 1;
            v4 = v4 + 12;
        } while (v5 < v3);
    }
    v8 = a1->f0x18_8;
    v9 = (v8 & 2) == 0 ? (uint32_t)(v2 == (uint8_t)v3) : (uint32_t)(v2 != 0);
    a1->f0x18_8 = (v8 & 0xfe) | (uint8_t)v9;
    if ((uint8_t)v9 == (v8 & 1)) {
        return;
    }
    sub_1417ae520(a1, v9); return;
}

void sub_1417ae520(struct s_1417ae520_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v6, v9, v10, v11, v15, v16, v17, v20, v21, v22, v23, v27, v28, v31, v32, v33, v34,
        v35, v36, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50;
    void *v2, *v14, *v18, *v26, *v29;
    uint64_t v3, v7, v8, v25, v37;
    struct s_1417ae520_32 *v5;
    uint8_t v12, v24;
    uint128_t v13, v19, v30;

    if (__builtin_expect(!!(*(uint8_t *)&g_147eff159 == 0), 0)) {
        v1 = *(uint32_u *)&g_147efe954;
        if (v1 == 0) {
            return;
        }
        v2 = *(ptr_u *)&g_147efe958;
        v3 = 0;
        v4 = v1;
        do {
            v5 = *(ptr_u *)(v2 + (v3 << 3));
            if (v5->f0xc_32 != 1) goto continue_b20;
            v6 = v5->f0x8_32;
            if (v6 == 0 || v6 == a1->f0x14_32) {
                VCALL(v5, 1)(v5, a1->f0x10_32, a2);
                v4 = *(uint32_u *)&g_147efe954;
                v2 = *(ptr_u *)&g_147efe958;
            }
        continue_b20:
            v3 = v3 + 1;
        } while (v3 < v4);
    } else {
        v7 = (((uint64_t)a1 >> 33) ^ (uint64_t)a1) * 0xff51afd7ed558ccd;
        v8 = ((v7 >> 33) ^ v7) * 0xc4ceb9fe1a85ec53;
        v9 = *(uint32_u *)&g_147efeaa0;
        v10 = (v8 >> 33) ^ v8;
        v11 = v10 >> 7;
        v12 = (uint8_t)v10 & 0x7f;
        if (__builtin_expect(!!(v9 == 0), 0)) {
            v13 = v_shuffle8x16((uint128_t)v12, (uint128_t)v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        } else {
            v15 = v9 - 1;
            v14 = *(ptr_u *)&g_147efeaa8;
            v13 = v_shuffle8x16((uint128_t)v12, (uint128_t)v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            v16 = v11;
            for (;;) {
                v17 = v16 & v15;
                v18 = v14 + (uint64_t)v17 * 272;
                v19 = *(uint128_t *)v18;
                v20 = movemask8x16(v_eq8x16(v19, v13));
                if (v20 != 0) {
                    v21 = (uint16_t)v20;
                    for (;;) {
                        v22 = ctz32(v21);
                        if (*(uint64_u *)(v18 + (v22 << 4) + 16) == (uint64_t)a1) {
                            if ((v22 | (v17 << 4)) == -1) goto break_b5;
                            return;
                        }
                        v23 = (v21 - 1) & v21;
                        if (v23 == 0) break;
                        v21 = v23;
                    }
                }
                if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) break;
                v16 = v17 + 1;
            }
        }
    break_b5:
        v24 = (uint8_t)a2 ^ 1;
        v25 = v9;
        for (;;) {
            if ((uint32_t)v25 != 0) {
                v26 = *(ptr_u *)&g_147efeaa8;
                v27 = v25 - 1;
                v28 = v11 & v27;
                for (;;) {
                    v29 = v26 + (uint64_t)v28 * 272;
                    v30 = *(uint128_t *)v29;
                    v31 = movemask8x16(v_eq8x16(v30, v13));
                    if (v31 != 0) {
                        v32 = (uint16_t)v31;
                        for (;;) {
                            v33 = ctz32(v32);
                            if (*(uint64_u *)(v29 + (v33 << 4) + 16) == (uint64_t)a1) {
                                v34 = (uint32_t)v25 << 4;
                                v35 = v33 | (v28 << 4);
                                if (__builtin_expect(!!(v35 == v34), 1)) {
                                    v36 = v34;
                                    v37 = v36 >> 4;
                                    v38 = v36 & 0xf;
                                    *(uint8_t *)(v26 + v37 * 272 + (v38 << 4) + 24) = v24;
                                    return;
                                }
                                v39 = v35;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)(v39 >> 4) * 272 + (v39 & 0xf)))) {
                                        v36 = v39;
                                        v37 = v36 >> 4;
                                        v38 = v36 & 0xf;
                                        *(uint8_t *)(v26 + v37 * 272 + (v38 << 4) + 24) = v24;
                                        return;
                                    }
                                    v40 = v39 + 1;
                                    v39 = v40;
                                } while (v34 != v39);
                                v36 = v34;
                                v37 = v36 >> 4;
                                v38 = v36 & 0xf;
                                *(uint8_t *)(v26 + v37 * 272 + (v38 << 4) + 24) = v24;
                                return;
                            }
                            v41 = (v32 - 1) & v32;
                            if (v41 == 0) break;
                            v32 = v41;
                        }
                    }
                    v42 = movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0));
                    if (v42 != 0) break;
                    v28 = (v28 + 1) & v27;
                }
                v43 = *(uint32_u *)&g_147efeaa4;
                if (v43 == (uint32_t)v25 * 1392 / 100) {
                    v44 = v43;
                    goto continue_b32;
                }
                v45 = ctz32(v42);
                *(uint8_t *)(v29 + v45) = v12;
                *(uint32_u *)&g_147efeaa4 = *(uint32_u *)&g_147efeaa4 + 1;
                v46 = (v28 << 4) | v45;
                v26 = *(ptr_u *)&g_147efeaa8;
                v47 = *(uint32_u *)&g_147efeaa0 << 4;
                if (v46 == v47) {
                    v48 = v46;
                } else {
                    v48 = v46;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)(v48 >> 4) * 272 + (v48 & 0xf)))) break;
                        v49 = v48 + 1;
                        if (__builtin_expect(!!(v47 == v49), 0)) {
                            v48 = v47;
                            break;
                        }
                        v48 = v49;
                    }
                }
                v50 = v48 & 0xf;
                v37 = v48 >> 4;
                *(ptr_u *)(v26 + v37 * 272 + (v50 << 4) + 16) = a1;
                v38 = v50;
                break;
            }
            v44 = 0;
        continue_b32:
            sub_145b1f500(v44 << 1);
            v25 = *(uint32_u *)&g_147efeaa0;
        }
        *(uint8_t *)(v26 + v37 * 272 + (v38 << 4) + 24) = v24;
    }
    return;
}
