#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140771e10.h"
#include "americas/src/sub_story/game/network/network_1406b0d60.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"

void sub_140771e10(struct s_140771e10_0 *a1)
{
    uint32_t v1, v4, v7, v8, v10, v12, v13, v14, v16, v17, v20, v21, v22, v23, v24, v25, v26, v30, v31,
        v32, v33, v34, v40, v41, v42, v43, v46, v51, v52;
    int32_t v2;
    uint64_t v3;
    void *v5, *v6, *v9, *v11, *v18, *v35, *v38, *v49;
    uint128_t v15, v19, v39, v50;
    uint64_t v27, v28, v36, v37, v44, v45, v47, v48, v53;
    uint8_t v29;

    if (a1->f0x13bc_8 != 0) {
        return;
    }
    if (a1->f0x13ca_8 != 1) {
        return;
    }
    v1 = a1->f0x4_32;
    v2 = v1 - 1;
    if (v2 < 0) {
        a1->f0x13ca_8 = 0;
        return;
    }
    v3 = (uint32_t)v2;
    v4 = v1;
    for (;;) {
        v5 = (void *)a1->f0x8_64;
        v6 = v5 + v3 * 24;
        if ((*(uint8_t *)(v6 + 4) & 4) == 0) goto continue_b50;
        v7 = a1->f0x4_32;
        v8 = *(uint32_u *)v6;
        if (v7 != v4) {
            v9 = v5 + (uint64_t)(v7 - 1) * 24;
            *(uint64_u *)(v6 + 16) = *(uint64_u *)(v9 + 16);
            *(uint128_u *)v6 = *(uint128_u *)v9;
            v4 = a1->f0x4_32;
        }
        a1->f0x4_32 = v4 - 1;
        v10 = a1->f0x880_32;
        v11 = (void *)a1->f0x890_64;
        if (__builtin_expect(!!(v10 == 0), 0)) {
            v12 = v10 << 4;
            v13 = v12;
        } else {
            v14 = v10 - 1;
            v15 = (uint8_t)v8 & 0x7f;
            v16 = v8 >> 7;
            for (;;) {
                v17 = v16 & v14;
                v18 = v11 + (uint64_t)v17 * 144;
                v19 = *(uint128_t *)v18;
                v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v20 != 0) {
                    v21 = (uint16_t)v20;
                    do {
                        v22 = ctz32(v21);
                        if (*(uint32_u *)(v18 + ((uint64_t)v22 << 3) + 16) != v8) goto continue_140771f00;
                        v23 = v22 | (v17 << 4);
                        if (__builtin_expect(!!(v23 == -1), 1)) {
                            v12 = v10 << 4;
                            v13 = v12;
                            goto L_b23;
                        }
                        v24 = v10 << 4;
                        if (v23 == v24) {
                            v13 = v23;
                            v12 = v23;
                            goto L_b23;
                        }
                        v13 = v23;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v11 + (uint64_t)(v13 >> 4) * 144 + (v13 & 0xf)))) {
                                v12 = v24;
                                goto L_b23;
                            }
                            v25 = v13 + 1;
                            if (v24 == v25) {
                                v12 = v24;
                                v13 = v12;
                                goto L_b23;
                            }
                            v13 = v25;
                        }
                    continue_140771f00:
                        v26 = (v21 - 1) & v21;
                        v21 = v26;
                    } while (v21 != 0);
                }
                if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) break;
                v16 = v17 + 1;
            }
            v12 = v10 << 4;
            v13 = v12;
        }
    L_b23:
        v27 = (uint64_t)(v13 >> 4) * 144 + ((uint64_t)(v13 & 0xf) << 3);
        if (v27 != (uint64_t)(v10 << 4) * 9) {
            v28 = (uint64_t)v11 + (v27 + 16) + 4;
            v29 = *(uint8_t *)v28;
            if (v29 == 1) {
                sub_1406b0d60(a1, v8, 0);
                if (v13 == v12) {
                    v30 = v12 >> 4;
                    v31 = v30;
                    v32 = v12 & 0xf;
                } else {
                    do {
                        if (sub_overflow_s8(0, *(uint8_t *)(v11 + (uint64_t)(v13 >> 4) * 144 + (v13 & 0xf)))) goto continue_140771fd4;
                        v33 = v13;
                        v30 = v33 >> 4;
                        v31 = v30;
                        v32 = v33 & 0xf;
                        goto L_b35;
                    continue_140771fd4:
                        v34 = v13 + 1;
                        v13 = v34;
                    } while (v12 != v13);
                    v30 = v12 >> 4;
                    v31 = v30;
                    v32 = v12 & 0xf;
                }
                for (;;) {
                L_b35:
                    v35 = (void *)a1->f0x890_64;
                    v36 = v30;
                    v37 = v36 * 144;
                    v38 = v35 + v37;
                    v39 = *(uint128_t *)v38;
                    v40 = movemask8x16(v_select8x16(v39, v_neg8x16(v39), v39) & v_ne8x16(v39, 0));
                    v41 = v40 == 0 ? 16 : ctz32(v40);
                    if (__builtin_expect(!!(v30 != v31), 1)) {
                        if (v41 == 0) break;
                        v42 = a1->f0x880_32;
                        v43 = v42 + 0x1ffffff;
                        v44 = 0;
                        for (;;) {
                            v45 = (uint64_t)v38 + (v44 << 3) + 16;
                            v46 = (*(uint32_u *)v45 >> 7) & v43;
                            if ((v31 < v46 ? v42 : 0) + (v31 - v46) <= (v30 < v46 ? v42 : 0) + (v30 - v46)) break;
                            v44 = v44 + 1;
                            if (v41 == v44) {
                                v47 = v41;
                                goto L_b46;
                            }
                        }
                        v48 = v32;
                        v49 = v35 + (uint64_t)v31 * 144;
                        *(uint8_t *)(v49 + v48) = *(uint8_t *)(v38 + v44);
                        *(uint64_u *)(v49 + (v48 << 3) + 16) = *(uint64_u *)v45;
                        v38 = (void *)(a1->f0x890_64 + v37);
                        v50 = *(uint128_t *)v38;
                        v51 = movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0));
                        v47 = v51 == 0 ? 16 : ctz32(v51);
                    } else {
                        v47 = v41;
                        v44 = v32;
                    }
                    v52 = v47 - 1;
                    if (v52 != (uint32_t)v44) {
                        v53 = (uint32_t)v44;
                        *(uint8_t *)(v38 + v53) = *(uint8_t *)(v38 + v52);
                        *(uint64_u *)(v38 + (v53 << 3) + 16) = *(uint64_u *)(v38 + ((uint64_t)v52 << 3) + 16);
                        v31 = v36;
                        v32 = v52;
                    } else {
                        v31 = v36;
                        v32 = v44;
                    }
                L_b46:
                    if ((uint32_t)v47 != 16) {
                        v35 = (void *)a1->f0x890_64;
                        break;
                    }
                    v30 = (v30 + 1) & (a1->f0x880_32 - 1);
                }
                *(uint8_t *)(v35 + (uint64_t)v31 * 144 + v32) = 128;
                a1->f0x884_32 = a1->f0x884_32 - 1;
                goto continue_b50;
            }
            *(uint8_t *)v28 = v29 - 1;
        } else {
            sub_1406e9ba0();
        }
    continue_b50:
        if (v3 > 0) {
            v4 = v3;
            v3 = v3 - 1;
        } else {
            break;
        }
    }
    a1->f0x13ca_8 = 0;
    return;
}
