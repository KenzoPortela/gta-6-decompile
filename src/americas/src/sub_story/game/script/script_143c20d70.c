#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c20d70.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/system/system_140324490.h"
#include "americas/src/sub_story/game/system/system_140324570.h"
#include "americas/src/sub_story/game/script/script_142082c70.h"
#include "americas/src/sub_story/game/script/script_142082c80.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"

void sub_143c20d70(uint32_t a1, uint32_t a2)
{
    struct s_143c20d70_32 *v1;
    struct s_143c20d70_33 *v2;
    uint32_t v3, v6, v8, v9, v12, v13, v14, v15, v16, v17, v18, v24, v25, v26, v29, v34, v35, v37, v38,
        v41, v50;
    uint64_t v4, v19, v20, v21, v27, v28, v30, v31, v36, v43, v44, v45, v46, v48;
    void *v5, *v10, *v22, *v32, *v39, *v40, *v42, *v47, *v49;
    uint128_t v7, v11, v23, v33;
    uint64_t local_a0;
    uint8_t local_98[88];

    if (a2 == 0) {
        return;
    }
    v1 = (struct s_143c20d70_32 *)sub_142082c70(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_143c20d70_33 *)sub_144f93d60(v1->f0x24_32, v1->f0x28_64, 156);
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x24_32 == 0) {
        return;
    }
    v3 = v2->f0x20_32;
    if (v3 == 0) {
        v4 = 0;
        sub_142082c80(v1, v4);
        return;
    }
    v5 = (void *)v2->f0x28_64;
    v6 = v3 - 1;
    v7 = (uint8_t)a2 & 0x7f;
    v8 = a2 >> 7;
    for (;;) {
        v9 = v8 & v6;
        v10 = v5 + (uint64_t)v9 * 80;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(v10 + ((uint64_t)v14 << 2) + 16) != a2) goto continue_143c20e21;
                v15 = (v9 << 4) | v14;
                if (v15 == -1) {
                    v4 = 0;
                    sub_142082c80(v1, v4);
                    return;
                }
                v16 = v15 >> 4;
                local_a0 = (uint64_t)v1;
                v17 = v16;
                v18 = v14 & 0xf;
                v19 = v3;
                for (;;) {
                    v20 = v16;
                    v21 = v20 * 80;
                    v22 = v5 + v21;
                    v23 = *(uint128_t *)v22;
                    v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                    v25 = v24 == 0 ? 16 : ctz32(v24);
                    if (v16 != v17) {
                        if (v25 == 0) break;
                        v26 = v19 + 0x1ffffff;
                        v27 = 0;
                        for (;;) {
                            v28 = (uint64_t)v22 + (v27 << 2) + 16;
                            v29 = (*(uint32_u *)v28 >> 7) & v26;
                            if (v17 - v29 + (v17 < v29 ? (uint32_t)v19 : 0) <= v16 - v29 + (v16 < v29 ? (uint32_t)v19 : 0)) break;
                            v27 = v27 + 1;
                            if (v25 == v27) {
                                v30 = v25;
                                v1 = (struct s_143c20d70_32 *)local_a0;
                                goto L_b25;
                            }
                        }
                        v31 = v18;
                        v1 = (struct s_143c20d70_32 *)local_a0;
                        v32 = v5 + (uint64_t)v17 * 80;
                        *(uint8_t *)(v32 + v31) = *(uint8_t *)(v22 + v27);
                        *(uint32_u *)(v32 + (v31 << 2) + 16) = *(uint32_u *)v28;
                        v5 = (void *)v2->f0x28_64;
                        v22 = v5 + v21;
                        v33 = *(uint128_t *)v22;
                        v34 = movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0));
                        v30 = v34 == 0 ? 16 : ctz32(v34);
                    } else {
                        v30 = v25;
                        v27 = v18;
                    }
                    v35 = v30 - 1;
                    if (v35 != (uint32_t)v27) {
                        v36 = (uint32_t)v27;
                        *(uint8_t *)(v22 + v36) = *(uint8_t *)(v22 + v35);
                        *(uint32_u *)(v22 + (v36 << 2) + 16) = *(uint32_u *)(v22 + ((uint64_t)v35 << 2) + 16);
                        v5 = (void *)v2->f0x28_64;
                        v17 = v20;
                        v18 = v35;
                    } else {
                        v17 = v20;
                        v18 = v27;
                    }
                L_b25:
                    if ((uint32_t)v30 != 16) break;
                    v37 = v2->f0x20_32;
                    v16 = (v16 + 1) & (v37 - 1);
                    v19 = v37;
                }
                *(uint8_t *)(v5 + (uint64_t)v17 * 80 + v18) = 128;
                v38 = v2->f0x24_32;
                v2->f0x24_32 = v38 - 1;
                if (((v2->f0x8_32 == 0) & (v38 == 1) & (v2->f0x18_16 == 0)) != 1) {
                    v4 = 0;
                    sub_142082c80(v1, v4);
                    return;
                }
                v39 = (void *)v1->f0xc8_64;
                sub_140324570(local_98, v39, v39 != NULL);
                v40 = (void *)v1->f0x28_64;
                v41 = v1->f0x24_32;
                if (v41 == 0) {
                    v42 = v40;
                } else {
                    v43 = (uint64_t)v41 << 3;
                    v44 = v43 - 8;
                    v45 = 0;
                    for (;;) {
                        v42 = v40 + v45;
                        if (*(uint64_u *)v42 == (uint64_t)v2) break;
                        v45 = v45 + 8;
                        if (v43 == v45) goto L_b43;
                    }
                    if (v44 != v45) {
                        v46 = v45 + 8;
                        do {
                            v47 = *(ptr_u *)(v40 + v46);
                            if (v47 != v2) {
                                *(ptr_u *)v42 = v47;
                                v42 = v42 + 8;
                            }
                            v46 = v46 + 8;
                        } while (v43 != v46);
                    }
                }
                v48 = (uint64_t)v41 << 3;
                v49 = v40 + v48;
                if (v42 != v49) {
                    memmove(v42, v49, v48 + v1->f0x28_64 - (uint64_t)v49);
                    v1->f0x24_32 = v1->f0x24_32 - (uint32_t)(((uint64_t)v49 - (uint64_t)v42) >> 3);
                }
            L_b43:
                VCALL(v2, 0)(v2, 1);
                sub_140324490(local_98);
                v4 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                sub_142082c80(v1, v4);
                return;
            continue_143c20e21:
                v50 = (v13 - 1) & v13;
                v13 = v50;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    v4 = 0;
    sub_142082c80(v1, v4);
    return;
}
