#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142ac4ab0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/script/script_142abf290.h"
#include "americas/src/sub_story/game/script/script_142ac4910.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t class_1463278c0__vf2(uint64_t a1, struct s_142ac4ab0_1 *a2, struct s_142ac4ab0_2 *a3, uint8_t a4)
{
    uint32_t v1, v2, v5, v6, v8, v10, v11, v15, v17, v18, v19, v20, v21, v22, v23, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v39, v41, v42, v45, v47, v48, v49, v50, v51, v52, v53;
    uint8_t v3, v9;
    struct s_142ac4ab0_32 *v4;
    uint64_t v7, v12, v13, v16, v24, v25, v36, v37, v38, v43, v46, v54;
    uint128_t v14, v40, v44;
    void *v55;

    sub_140004b40(&g_147bdb938);
    v1 = *(uint32_u *)&g_147bd8800;
    v2 = v1 * 1392 / 100;
    if (*(uint32_u *)&g_147bd8804 >= v2 - 1) {
        return sub_144d9dab0(&g_147bdb938);
    }
    if (a4 == 0) {
        if (a2 == NULL) {
            return sub_144d9dab0(&g_147bdb938);
        }
        v3 = a2->f0x30_8;
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3));
        v5 = (uint32_t)(((uint64_t)a2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v6 = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
        if (v1 == 0) {
            __trap("bp");
        }
        v7 = a3->f0x10_64;
        v8 = v1 - 1;
        v9 = (uint8_t)v7 & 0x7f;
        v10 = (uint32_t)v7 >> 7;
        for (;;) {
            v11 = v10 & v8;
            v12 = (uint64_t)v11 * 784;
            v13 = v12 + (uint64_t)g_147bd8810;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v15 != 0) {
                v16 = v12 + (uint64_t)&g_147bd8820;
                v17 = (uint16_t)v15;
                do {
                    v18 = ctz32(v17);
                    if (*(uint64_u *)(v16 + v18 * 48 + 16) != v7) goto continue_142ac4c54;
                    v19 = v1 << 4;
                    v20 = v18 | (v11 << 4);
                    if (v20 == v19) {
                        v21 = v19;
                    } else {
                        v22 = v20;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(g_147bd87e0 + (uint64_t)(v22 >> 4) * 784 + (v22 & 0xf) + 48))) {
                                v21 = v22;
                                goto L_b36;
                            }
                            v23 = v22 + 1;
                            v22 = v23;
                        } while (v19 != v22);
                        v21 = v19;
                    }
                L_b36:
                    v24 = v21 >> 4;
                    v25 = v21 & 0xf;
                    goto break_b37;
                continue_142ac4c54:
                    v26 = (v17 - 1) & v17;
                    v17 = v26;
                } while (v17 != 0);
            }
            v27 = movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0));
            if (v27 == 0) goto continue_142ac4c68;
            v28 = *(uint32_u *)&g_147bd8804;
            if (v28 == v2) {
                __trap("bp");
            }
            v29 = ctz32(v27);
            v30 = v1 << 4;
            v31 = (v11 << 4) | v29;
            *(uint8_t *)(v13 + v29) = v9;
            *(uint32_u *)&g_147bd8804 = v28 + 1;
            if (v31 == v30) {
                v32 = v30;
            } else {
                v33 = v31;
                do {
                    if (!sub_overflow_s8(0, *(uint8_t *)(g_147bd87e0 + (uint64_t)(v33 >> 4) * 784 + (v33 & 0xf) + 48))) {
                        v32 = v33;
                        goto L_b45;
                    }
                    v34 = v33 + 1;
                    v33 = v34;
                } while (v30 != v33);
                v32 = v30;
            }
        L_b45:
            v35 = v32 & 0xf;
            v24 = v32 >> 4;
            v36 = v35 * 48 + (v24 * 784 + (uint64_t)g_147bd87e0);
            *(uint64_u *)(v36 + 96) = a3->f0x20_64;
            *(v256_u *)(v36 + 64) = *(v256_u *)a3;
            *(uint8_t *)(v36 + 104) = 0;
            *(uint32_u *)(v36 + 108) = 0x1ffff;
            v25 = v35;
            break;
        continue_142ac4c68:
            v10 = v11 + 1;
        }
    break_b37:
        v37 = ((uint32_t)(v25 * 3) << 4) + (v24 * 784 + (uint64_t)g_147bd87e0);
        *(uint8_t *)(v37 + 104) = 1;
        *(uint32_u *)(v37 + 108) = v6;
        return sub_144d9dab0(&g_147bdb938);
    }
    if (v1 != 0) {
        v38 = a3->f0x10_64;
        v39 = v1 - 1;
        v40 = (uint8_t)v38 & 0x7f;
        v41 = (uint32_t)v38 >> 7;
        for (;;) {
            v42 = v41 & v39;
            v43 = (uint64_t)v42 * 784;
            v44 = *(uint128_t *)(g_147bd8810 + v43);
            v45 = movemask8x16(v_eq8x16(v44, v_shuffle8x16(v40, v40, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v45 != 0) {
                v46 = v43 + (uint64_t)&g_147bd8820;
                v47 = (uint16_t)v45;
                do {
                    v48 = ctz32(v47);
                    if (*(uint64_u *)(v46 + v48 * 48 + 16) != v38) goto continue_142ac4b6e;
                    v49 = v48 | (v42 << 4);
                    if (v49 == -1) goto break_b32;
                    v50 = v1 << 4;
                    if (v49 == v50) {
                        v51 = v49;
                        goto L_b33;
                    }
                    v51 = v49;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(g_147bd87e0 + (uint64_t)(v51 >> 4) * 784 + (v51 & 0xf) + 48))) goto L_b33;
                        v52 = v51 + 1;
                        if (v50 == v52) {
                            v51 = v50;
                            goto L_b33;
                        }
                        v51 = v52;
                    }
                continue_142ac4b6e:
                    v53 = (v47 - 1) & v47;
                    v47 = v53;
                } while (v47 != 0);
            }
            if (movemask8x16(v_select8x16(v44, v_neg8x16(v44), v44) & v_ne8x16(v44, 0)) != 0) break;
            v41 = v42 + 1;
        }
    }
break_b32:
    v51 = v1 << 4;
L_b33:
    v54 = (uint64_t)(v51 >> 4) * 784 + (v51 & 0xf) * 48;
    if (v54 != (uint64_t)(v1 & 0xfffffff) * 784) {
        v55 = (void *)g_147bd8848 + v54;
        *(uint8_t *)v55 = *(uint8_t *)v55 - 1;
    }
    return sub_144d9dab0(&g_147bdb938);
}
