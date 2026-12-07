#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebaa30.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/streaming/streaming_140312600.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdf980.h"
#include "americas/src/sub_story/game/task/ai_1416265c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142ebaa30(struct s_142ebaa30_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v3, v5, v6, v7, v8, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v46, v48, v52;
    uint8_t v2;
    void *v4, *v10, *v42, *v44, *v47, *v50;
    uint128_t v11, v51;
    uint64_t v21, v22, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v43, v45, v49, v53;
    struct s_142ebaa30_32 *v54;
    uint32_t local_70;
    uint32_t local_6c;

    local_70 = a3;
    v1 = a2 >> 7;
    v2 = (uint8_t)a2 & 0x7f;
    local_6c = ((uint64_t)a2 & 0xffffffffffffff00) | v2;
    for (;;) {
        v3 = a1->f0x20_32;
        v4 = (void *)a1->f0x28_64;
        if (v3 == 0) {
            v5 = 0;
            v6 = 0;
        } else {
            v7 = v3 - 1;
            v8 = v1;
            for (;;) {
                v9 = v8 & v7;
                v10 = v4 + (uint64_t)v9 * 144;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = (uint16_t)v12;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(v10 + ((uint64_t)v14 << 3) + 16) != a2) goto continue_142ebaad0;
                        v15 = v3 << 4;
                        v16 = v14 | (v9 << 4);
                        if (v16 != v15) {
                            v17 = a3;
                            v18 = v16;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v18 >> 4) * 144 + (v18 & 0xf)))) {
                                    v19 = v18;
                                    goto L_b31;
                                }
                                v20 = v18 + 1;
                                v18 = v20;
                            } while (v15 != v18);
                            v19 = v15;
                        } else {
                            v19 = v15;
                            v17 = a3;
                        }
                    L_b31:
                        v21 = v19 >> 4;
                        v22 = v19 & 0xf;
                        goto break_b32;
                    continue_142ebaad0:
                        v23 = (v13 - 1) & v13;
                        v13 = v23;
                    } while (v13 != 0);
                }
                v24 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v24 != 0) break;
                v8 = v9 + 1;
            }
            v25 = a1->f0x24_32;
            if (v25 != v3 * 1392 / 100) {
                v26 = ctz32(v24);
                *(uint8_t *)(v10 + v26) = v2;
                a1->f0x24_32 = a1->f0x24_32 + 1;
                v4 = (void *)a1->f0x28_64;
                v27 = (v9 << 4) | v26;
                v28 = a1->f0x20_32 << 4;
                if (v27 != v28) {
                    v17 = a3;
                    v29 = v27;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v29 >> 4) * 144 + (v29 & 0xf)))) break;
                        v30 = v29 + 1;
                        if (v28 == v30) {
                            v29 = v28;
                            break;
                        }
                        v29 = v30;
                    }
                } else {
                    v29 = v27;
                    v17 = a3;
                }
                v22 = v29 & 0xf;
                v21 = v29 >> 4;
                *(uint32_u *)(v4 + v21 * 144 + (v22 << 3) + 16) = a2;
                break;
            }
            v5 = v25;
            v6 = v3;
        }
        v31 = v5 << 1;
        v32 = mulhi_u64((uint64_t)(v31 < 17 ? 16 : v31) * 100 + 86, 0x2f149902f149903) - 1;
        v33 = (v32 >> 1) | v32;
        v34 = (v33 >> 2) | v33;
        v35 = (v34 >> 4) | v34;
        v36 = (v35 >> 8) | v35;
        v37 = ((v36 >> 16) | v36) + 1;
        v38 = (v37 & 0xfffffffffffffff0) * 9;
        v39 = sub_144d9c140(16, v38);
        a1->f0x28_64 = v39;
        a1->f0x20_32 = (uint32_t)(v37 >> 4);
        v40 = 0;
        do {
            *(uint64_u *)(v39 + v40) = 0x8080808080808080;
            *(uint64_u *)((void *)(v39 + v40) + 8) = 0x8080808080808080;
            v40 = v40 + 144;
        } while (v38 != v40);
        if (v6 != 0) {
            v41 = (uint64_t)v6 * 144 + (uint64_t)v4;
            v42 = v4;
            do {
                v43 = 0;
                do {
                    v44 = v42 + v43;
                    if (sub_overflow_s8(0, *(uint8_t *)v44)) goto continue_b20;
                    v45 = (uint64_t)v42 + (v43 << 3) + 16;
                    v46 = *(uint32_u *)v45;
                    v47 = (void *)a1->f0x28_64;
                    v48 = a1->f0x20_32 - 1;
                    v49 = (v46 >> 7) & v48;
                    for (;;) {
                        v50 = v47 + v49 * 144;
                        v51 = *(uint128_t *)v50;
                        v52 = movemask8x16(v_select8x16(v51, v_neg8x16(v51), v51) & v_ne8x16(v51, 0));
                        if (v52 != 0) break;
                        v49 = ((uint32_t)v49 + 1) & v48;
                    }
                    v53 = ctz32(v52);
                    *(uint8_t *)(v50 + v53) = (uint8_t)v46 & 0x7f;
                    *(uint64_u *)(v50 + (v53 << 3) + 16) = *(uint64_u *)v45;
                    *(uint8_t *)v44 = 128;
                continue_b20:
                    v43 = v43 + 1;
                } while (v43 != 16);
                v42 = v42 + 144;
            } while ((uint64_t)v42 != v41);
        }
        if (v4 != NULL) {
            sub_144d9c130(v4);
        }
    }
break_b32:
    *(uint32_u *)(v4 + v21 * 144 + (v22 << 3) + 20) = v17;
    v54 = (struct s_142ebaa30_32 *)sub_140312600(*(uint64_u *)&g_14abb81f8, a2);
    if (v54 != NULL) {
        if ((uint32_t)(int16_t)v54->f0xc_16 <= v17) {
            sub_142ebad80(a1, a2); return;
        }
    }
    return;
}

void sub_142ebad80(struct s_142ebad80_0 *a1, uint64_t a2)
{
    uint32_t v1, v6, v7;
    void *v2, *v5;
    uint64_t v3, v4, v8;

    v1 = a1->f0x14_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x18_64;
        v3 = 0;
        do {
            if (*(uint32_u *)(v2 + (v3 << 2)) == (uint32_t)a2) {
                return;
            }
            v3 = v3 + 1;
        } while (v1 != v3);
    }
    if (v1 != a1->f0x10_32) {
        v4 = v1;
        v5 = (void *)a1->f0x18_64;
    } else {
        v6 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v5 = (void *)sub_144d9c140(4, (uint64_t)v6 << 2);
        v7 = a1->f0x14_32;
        if (v7 != 0) {
            memcpy(v5, a1->f0x18_64, (uint64_t)v7 << 2);
        }
        v8 = a1->f0x18_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        a1->f0x18_64 = (uint64_t)v5;
        a1->f0x10_32 = v6;
        v4 = a1->f0x14_32;
        a2 = (uint32_t)a2;
    }
    a1->f0x14_32 = v4 + 1;
    *(uint32_u *)(v5 + ((uint64_t)(uint32_t)v4 << 2)) = a2;
    return;
}
