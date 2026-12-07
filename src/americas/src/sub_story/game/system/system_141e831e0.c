#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141e831e0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/physics/physics_14092c480.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_145c5bf80.h"

void sub_141e831e0(struct s_141e831e0_0 *a1)
{
    struct s_141e831e0_33 *v1;
    uint64_t v2, v3, v4, v9, v22, v41, v42, v53, v54;
    uint32_t v5, v6, v7, v12, v13, v14, v17, v19, v20, v21, v27, v29, v30, v33, v34, v35, v36, v37, v38,
        v39, v40, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52;
    uint8_t v8;
    uint128_t v10, v16, v32;
    void *v11, *v15, *v18, *v23, *v24, *v25, *v26, *v28, *v31;

    sub_140004b40(&g_14a9582f8);
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v1->f0x1440_8 = 1;
        v2 = sub_1400063f0();
        v1->f0x1438_64 = v2;
    } else {
        v2 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    v3 = ((v2 >> 33) ^ v2) * 0xff51afd7ed558ccd;
    v4 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
    v5 = *(uint32_u *)&g_14a958338;
    v6 = (v4 >> 33) ^ v4;
    v7 = v6 >> 7;
    v8 = (uint8_t)v6 & 0x7f;
    if (v5 == 0) {
        v9 = v5;
        v10 = v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    } else {
        v11 = *(ptr_u *)&g_14a958340;
        v12 = v5 - 1;
        v10 = v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v13 = v7;
        for (;;) {
            v14 = v13 & v12;
            v15 = v11 + (uint64_t)v14 * 912;
            v16 = *(uint128_t *)v15;
            v17 = movemask8x16(v_eq8x16(v16, v10));
            if (v17 != 0) {
                v18 = v15 + 16;
                v19 = (uint16_t)v17;
                do {
                    v20 = ctz32(v19);
                    if (*(uint64_u *)(v18 + (uint64_t)v20 * 56) != v2) goto continue_141e833a3;
                    v21 = (v14 << 4) | v20;
                    if (v21 == -1) {
                        v9 = v5;
                        goto break_b14;
                    }
                    v22 = (uint64_t)(v20 & 0xf) * 56 + ((uint64_t)v11 + (uint64_t)(v21 >> 4) * 912);
                    *(uint128_u *)(v22 + 36) = 0;
                    v23 = (void *)(v22 + 24);
                    *(uint128_u *)v23 = 0;
                    v24 = (void *)(v22 + 60);
                    *(uint32_u *)v24 = 0;
                    v25 = (void *)(v22 + 64);
                    *(uint8_t *)v25 = 0;
                    v26 = (void *)(v22 + 52);
                    *(uint64_u *)v26 = 0x41200000;
                    *(uint128_u *)v23 = *(uint128_u *)a1;
                    *(uint64_u *)(v22 + 40) = a1->f0x10_64;
                    *(uint64_u *)v26 = a1->f0x1c_64;
                    *(uint32_u *)v24 = a1->f0x24_32;
                    *(uint8_t *)v25 = a1->f0x28_8;
                    sub_144d9dab0(&g_14a9582f8); return;
                continue_141e833a3:
                    v27 = (v19 - 1) & v19;
                    v19 = v27;
                } while (v19 != 0);
            }
            if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) {
                v9 = v5;
                break;
            }
            v13 = v14 + 1;
        }
    }
    for (;;) {
    break_b14:
        if ((uint32_t)v9 != 0) {
            v28 = *(ptr_u *)&g_14a958340;
            v29 = v9 - 1;
            v30 = v7 & v29;
            for (;;) {
                v31 = v28 + (uint64_t)v30 * 912;
                v32 = *(uint128_t *)v31;
                v33 = movemask8x16(v_eq8x16(v32, v10));
                if (v33 != 0) {
                    v34 = (uint16_t)v33;
                    for (;;) {
                        v35 = ctz32(v34);
                        if (*(uint64_u *)(v31 + (uint64_t)v35 * 56 + 16) == v2) {
                            v36 = (uint32_t)v9 << 4;
                            v37 = v35 | (v30 << 4);
                            if (v37 == v36) {
                                v38 = v36;
                            } else {
                                v39 = v37;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v28 + (uint64_t)(v39 >> 4) * 912 + (v39 & 0xf)))) {
                                        v38 = v39;
                                        goto L_b40;
                                    }
                                    v40 = v39 + 1;
                                    v39 = v40;
                                } while (v36 != v39);
                                v38 = v36;
                            }
                        L_b40:
                            v41 = v38 >> 4;
                            v42 = v38 & 0xf;
                            goto break_b24;
                        }
                        v43 = (v34 - 1) & v34;
                        if (v43 == 0) break;
                        v34 = v43;
                    }
                }
                v44 = movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0));
                if (v44 != 0) break;
                v30 = (v30 + 1) & v29;
            }
            v45 = *(uint32_u *)&g_14a95833c;
            if (v45 == (uint32_t)v9 * 1392 / 100) {
                v46 = v45;
                goto continue_b26;
            }
            v47 = ctz32(v44);
            v48 = (uint32_t)v9 << 4;
            v49 = (v30 << 4) | v47;
            *(uint8_t *)(v31 + v47) = v8;
            *(uint32_u *)&g_14a95833c = v45 + 1;
            if (v49 == v48) {
                v50 = v48;
            } else {
                v51 = v49;
                do {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v28 + (uint64_t)(v51 >> 4) * 912 + (v51 & 0xf)))) {
                        v50 = v51;
                        goto L_b23;
                    }
                    v52 = v51 + 1;
                    v51 = v52;
                } while (v48 != v51);
                v50 = v48;
            }
        L_b23:
            v42 = v50 & 0xf;
            v41 = v50 >> 4;
            v53 = v42 * 56 + (v41 * 912 + (uint64_t)v28);
            *(uint64_u *)(v53 + 16) = v2;
            *(uint128_u *)(v53 + 24) = 0;
            *(uint128_u *)(v53 + 36) = 0;
            *(uint32_u *)(v53 + 60) = 0;
            *(uint8_t *)(v53 + 64) = 0;
            *(uint64_u *)(v53 + 52) = 0x41200000;
            break;
        }
        v46 = 0;
    continue_b26:
        sub_145c5bf80(v46 << 1);
        v9 = *(uint32_u *)&g_14a958338;
    }
break_b24:
    v54 = v42 * 56 + ((uint64_t)v28 + v41 * 912);
    *(uint128_u *)(v54 + 24) = *(uint128_u *)a1;
    *(uint64_u *)(v54 + 40) = a1->f0x10_64;
    *(uint64_u *)(v54 + 52) = a1->f0x1c_64;
    *(uint32_u *)(v54 + 60) = a1->f0x24_32;
    *(uint8_t *)(v54 + 64) = a1->f0x28_8;
    sub_144d9dab0(&g_14a9582f8); return;
}
