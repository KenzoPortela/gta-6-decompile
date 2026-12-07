#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142224f50.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_142224f50(struct s_142224f50_0 *a1, struct s_142224f50_1 *a2, uint64_t a3, uint32_t a4)
{
    void *v1, *v3, *v11, *v12, *v15, *v21, *v25, *v26, *v31, *v36, *v39, *v43, *v47;
    uint32_t v2, v5, v6, v8, v14, v16, v19, v20, v22, v23, v24, v28, v29, v30, v32, v34, v35, v38, v40,
        v41, v46;
    uint64_t v4, v10, v17, v18, v27, v42, v44, v45;
    struct s_142224f50_32 *v7;
    struct s_142224f50_33 *v9;
    struct s_142224f50_34 *v13;
    uint128_t v33, v37;
    uint32_t local_100;
    uint8_t local_fc[12];
    uint8_t local_f0[16];
    uint8_t local_e0[128];
    uint8_t local_60[32];

    if (a2 == NULL) {
        a1 = NULL;
        return (void *)a1;
    }
    v1 = (void *)a2->f0x38_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        a1 = NULL;
        return (void *)a1;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 3))(v1)   != 1) {
        a1 = NULL;
        return (void *)a1;
    }
    *(uint64_u *)&local_fc[4] = a3;
    *(ptr_u *)&local_f0[8] = local_e0;
    *(uint64_u *)local_f0 = 16;
    v2 = a2->f0xc_32;
    if (v2 != 0) {
        v3 = (void *)a2->f0x10_64;
        v4 = ((uint64_t)v2 << 6) + (uint64_t)v3;
        v5 = a4;
        do {
            v6 = *(uint32_u *)(v3 + 4);
            if (v6 != 0) {
                v7 = (struct s_142224f50_32 *)a1->f0x0_64;
                v8 = v7->f0x14_32;
                if (v8 != 0) {
                    v9 = (struct s_142224f50_33 *)v7->f0x18_64;
                    v10 = (uint64_t)v8 << 6;
                    while (v9->f0x0_32 != v6) {
                        if (v10 == 64) goto L_b24;
                        v9 = (void *)v9 + 64;
                        v10 = v10 - 64;
                    }
                    v11 = (void *)v9->f0x38_64;
                    if (v11 != NULL) {
                        if (((uint32_t (*)(FD_ANYARGS))VCALL(v11, 3))(v11, v7)   == 1) {
                            v12 = *(ptr_u *)&local_fc[4];
                            v13 = *(ptr_u *)v12;
                            if (v13 != NULL) {
                                v13->f0x8_32 = *(uint32_u *)v3;
                                *(uint32_u *)(*(uint64_u *)v12 + 12) = *(uint32_u *)(v3 + 28);
                            }
                            v14 = v5 + 1;
                            v15 = (void *)sub_142224f50(a1, v9, v12, v14);
                            if (__builtin_expect(!!(v15 == NULL), 1)) {
                                v5 = v14;
                                goto continue_b35;
                            }
                            v16 = *(uint32_u *)&local_f0[4];
                            if (v16 != *(uint32_u *)local_f0) {
                                v17 = v16;
                                v18 = *(uint64_u *)&local_f0[8];
                                v5 = v14;
                                goto L_b34;
                            }
                            local_100 = v14;
                            v19 = (v16 < 2 ? 1 : v16 >> 1) + v16;
                            if (v19 < 17) {
                                v20 = v16;
                                v18 = (uint64_t)local_e0;
                            } else {
                                v18 = sub_144d9c140(8, (uint64_t)v19 << 3);
                                v20 = *(uint32_u *)&local_f0[4];
                            }
                            if (__builtin_expect(!!(v20 != 0), 0)) {
                                memcpy(v18, *(uint64_u *)&local_f0[8], (uint64_t)v20 << 3);
                            }
                            v21 = *(ptr_u *)&local_f0[8];
                            if (((v21 == NULL) | ((void *)local_e0 == v21)) == 0) {
                                sub_144d9c130(v21);
                            }
                            *(uint64_u *)&local_f0[8] = v18;
                            *(uint32_u *)local_f0 = v19;
                            v17 = *(uint32_u *)&local_f0[4];
                            v5 = local_100;
                            goto L_b34;
                        }
                    }
                }
            }
        L_b24:
            v22 = *(uint32_u *)&local_f0[4];
            if (!(v22 != *(uint32_u *)local_f0)) {
                v23 = (v22 < 2 ? 1 : v22 >> 1) + v22;
                if (v23 < 17) {
                    v24 = v22;
                    v18 = (uint64_t)local_e0;
                } else {
                    v18 = sub_144d9c140(8, (uint64_t)v23 << 3);
                    v24 = *(uint32_u *)&local_f0[4];
                }
                v25 = *(ptr_u *)&local_f0[8];
                if (v24 != 0) {
                    memcpy(v18, v25, (uint64_t)v24 << 3);
                    v25 = *(ptr_u *)&local_f0[8];
                }
                if (((v25 == NULL) | ((void *)local_e0 == v25)) == 0) {
                    sub_144d9c130(v25);
                }
                *(uint64_u *)&local_f0[8] = v18;
                *(uint32_u *)local_f0 = v23;
                v17 = *(uint32_u *)&local_f0[4];
            } else {
                v17 = v22;
                v18 = *(uint64_u *)&local_f0[8];
            }
            v15 = v3;
        L_b34:
            *(uint32_u *)&local_f0[4] = v17 + 1;
            *(ptr_u *)(v18 + ((uint64_t)(uint32_t)v17 << 3)) = v15;
        continue_b35:
            v3 = v3 + 64;
        } while ((uint64_t)v3 != v4);
    }
    v26 = (void *)a2->f0x38_64;
    VCALL(v26, 4)(v26, local_fc,   &v27);
    v28 = a1->f0xf0_32;
    v29 = (v27 & 0xffffffffffffff00) | 1;
    if (v28 != 0) {
        v30 = *(uint32_u *)local_fc;
        v31 = (void *)a1->f0x100_64;
        v32 = v28 - 1;
        v33 = (uint8_t)v30 & 0x7f;
        v34 = v30 >> 7;
        for (;;) {
            v35 = v34 & v32;
            v36 = v31 + (uint64_t)v35 * 656;
            v37 = *(uint128_t *)v36;
            v38 = movemask8x16(v_eq8x16(v37, v_shuffle8x16(v33, v33, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v38 != 0) {
                v39 = v36 + 16;
                a1 = (struct s_142224f50_0 *)(uint64_t)(uint16_t)v38;
                for (;;) {
                    v40 = ctz32((uint32_t)(uint64_t)a1);
                    if (*(uint32_u *)(v39 + (uint64_t)v40 * 40) != v30) goto continue_14222520c;
                    v41 = (v35 << 4) | v40;
                    if (v41 == -1) goto break_b49;
                    v42 = (uint64_t)v31 + (uint64_t)(v41 >> 4) * 656 + (uint64_t)(v40 & 0xf) * 40;
                    v43 = (void *)(v42 + 24);
                    v44 = *(uint64_u *)(v42 + 40) | *(uint64_u *)v43;
                    if (v44 == 0) goto break_b49;
                    *(uint128_u *)&local_60[16] = 0;
                    *(ptr_u *)local_60 = local_f0;
                    *(ptr_u *)&local_60[8] = a2;
                    v45 = ((fn_t)*(uint64_u *)(v42 + 48))(v43, local_60, v44, v30);
                    v29 = (v45 & 0xffffffffffffff00) | ((uint8_t)v45 ^ 1);
                    a1 = *(ptr_u *)&local_60[24];
                    goto break_b49;
                continue_14222520c:
                    v46 = ((uint32_t)(uint64_t)a1 - 1) & (uint32_t)(uint64_t)a1;
                    if (v46 != 0) {
                        a1 = (struct s_142224f50_0 *)(uint64_t)v46;
                    } else {
                        a1 = (struct s_142224f50_0 *)(uint64_t)v46;
                        break;
                    }
                }
            }
            if (movemask8x16(v_select8x16(v37, v_neg8x16(v37), v37) & v_ne8x16(v37, 0)) != 0) break;
            v34 = v35 + 1;
        }
    }
break_b49:
    *(uint32_u *)&local_f0[4] = 0;
    v47 = *(ptr_u *)&local_f0[8];
    if (__builtin_expect(!!((void *)local_e0 != v47 && v47 != NULL), 1)) {
        sub_144d9c130(v47);
        v29 = v29;
    }
    if ((uint8_t)v29 == 0) {
        return (void *)a1;
    }
    a1 = NULL;
    return (void *)a1;
}
