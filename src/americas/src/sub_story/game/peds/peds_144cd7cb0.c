#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144cd7cb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008c80.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/network/network_14016be90.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/system/system_1401ef610.h"
#include "americas/src/sub_story/game/script/script_144cb3ad0.h"
#include "americas/src/sub_story/game/scene/scene_145099650.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144cd7cb0(struct s_144cd7cb0_0 *a1, struct s_144cd7cb0_1 *a2, uint32_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    v256_t v1, v2, v3, v4, v5, v10, v11, v12;
    struct s_144cd7cb0_34 *v6;
    void *v7, *v9, *v18, *v25, *v38, *v53;
    struct s_144cd7cb0_35 *v8;
    struct s_144cd7cb0_36 *v13;
    uint32_t v14, v23, v32, v33, v34, v36, v37, v40, v41, v42, v43, v48, v50, v52;
    uint64_t v15, v16, v17, v22, v24, v26, v27, v28, v29, v30, v31, v44;
    float v19, v45, v47;
    bool v20, v49;
    struct s_144cd7cb0_37 *v21;
    uint128_t v35, v39, v46;
    uint16_t v51;
    uint8_t local_138[88];
    uint8_t local_e0[12];
    uint8_t local_d0[108];

    if (*(int32_u *)&g_14abbdf10 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14abbdf10);
        a4 = (uint32_t)a4;
        if (*(uint32_u *)&g_14abbdf10 == -1) {
            v1 = *(v256_t *)&g_146185820;
            v2 = *(v256_t *)&g_146185840;
            *(v256_u *)g_14abbddf0 = *(v256_t *)&g_146185800;
            *(v256_u *)&g_14abbde10 = v1;
            *(v256_u *)&g_14abbde30 = v2;
            v3 = *(v256_t *)&g_146185880;
            *(v256_u *)&g_14abbde50 = *(v256_t *)&g_146185860;
            *(v256_u *)&g_14abbde70 = v3;
            v4 = *(v256_t *)&g_1461858c0;
            *(v256_u *)&g_14abbde90 = *(v256_t *)&g_1461858a0;
            *(v256_u *)&g_14abbdeb0 = v4;
            v5 = *(v256_t *)&g_146185900;
            *(v256_u *)&g_14abbded0 = *(v256_t *)&g_1461858e0;
            *(v256_u *)&g_14abbdef0 = v5;
            sub_1455db934(&g_14abbdf10);
        }
    }
    v6 = (struct s_144cd7cb0_34 *)a1->f0x328_64;
    if (v6 == NULL) {
        return;
    }
    v7 = (void *)v6->f0x8_64;
    if (v7 == NULL) {
        return;
    }
    if (a2 == NULL) {
        v8 = (struct s_144cd7cb0_35 *)VCALL(v7, 1)(v7);
        a4 = (uint32_t)a4;
    } else {
        v8 = (struct s_144cd7cb0_35 *)a2->f0x28_64;
    }
    if (v8 == NULL) {
        return;
    }
    if (v8->f0x18_8 == 1) {
        return;
    }
    v9 = (void *)v8->f0x10_64;
    if (v9 == NULL) {
        return;
    }
    v10 = *(v256_u *)&g_146723a98;
    v11 = *(v256_u *)&g_146723a64;
    v12 = *(v256_u *)&g_146723a84;
    *(ptr_u *)&local_138[80] = a1;
    *(uint32_u *)&local_138[72] = a4;
    *(uint32_u *)&local_138[68] = a3;
    *(v256_u *)&local_d0[76] = v10;
    *(v256_u *)&local_d0[56] = v12;
    *(v256_u *)&local_d0[24] = v11;
    sub_1450998c0(v9, local_e0, 0x687ad00d, a3);
    v13 = *(ptr_u *)local_e0;
    if (v13 == NULL) {
        return;
    }
    v14 = *(uint32_u *)&local_e0[8];
    if (v14 >= v13->f0x10_16) {
        return;
    }
    v15 = v14;
    do {
        v16 = (uint64_t)(uint32_t)v15 << 5;
        v17 = v13->f0x0_64 + v16;
        v18 = (void *)(v17 + 16);
        v19 = *(float_u *)v18;
        v20 = f32_unordered(v19, 0.0f);
        if (f32_lessgreater(v19, 0.0f) || v20) {
            sub_140008c80(*(uint64_u *)(v17 + 24), local_d0);
            v21 = *(ptr_u *)&local_d0[8];
            if (v21 != NULL) {
                v22 = (uint64_t)v21->f0x4_32 & 0x7fffffff;
                if (v22 != 0) {
                    v23 = *(uint32_u *)&g_14abbdde0;
                    *(uint32_u *)&local_138[76] = v23 - 1;
                    if (v23 != 0) {
                        v24 = v21->f0x8_64;
                        v25 = *(ptr_u *)&g_14abbdde8;
                        v26 = v24 == 1 ? 0 : v24 + (uint64_t)v21 + 8;
                        v27 = v22 << 2;
                        v28 = 0;
                        do {
                            v29 = *(uint64_u *)(g_14abbddf0 + v28);
                            v30 = v29 >> 32;
                            v31 = 0;
                            for (;;) {
                                if (*(uint32_u *)(v26 + v31) != (uint32_t)v29) goto continue_144cd7eb1;
                                v32 = (((uint32_t)(v29 >> 32) >> 16) ^ (uint32_t)(v29 >> 32)) * 0x85ebca6b;
                                v33 = ((v32 >> 13) ^ v32) * 0xc2b2ae35;
                                v34 = (v33 >> 16) ^ v33;
                                v35 = (uint8_t)v34 & 0x7f;
                                v36 = v34 >> 7;
                                for (;;) {
                                    v37 = v36 & *(uint32_u *)&local_138[76];
                                    v38 = v25 + (uint64_t)v37 * 144;
                                    v39 = *(uint128_t *)v38;
                                    v40 = movemask8x16(v_eq8x16(v39, v_shuffle8x16(v35, v35, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v40 != 0) {
                                        v41 = (uint16_t)v40;
                                        do {
                                            v42 = ctz32(v41);
                                            if (*(uint32_u *)(v38 + ((uint64_t)v42 << 3) + 16) != (uint32_t)(v29 >> 32)) goto continue_144cd7f2f;
                                            v43 = (v37 << 4) | v42;
                                            if (v43 == -1) goto break_b38;
                                            v44 = (uint64_t)local_138 + ((int64_t)v29 >> 32 << 2) + 128;
                                            v45 = *(float_u *)v44;
                                            if (!(0.0f > v45)) {
                                                v46 = (uint128_t)as_u32(v45);
                                            } else {
                                                v46 = sub_1450999c0(*(uint64_u *)&local_138[80], *(uint32_u *)&local_138[68], v30, *(uint32_u *)&local_138[72], *(uint32_u *)(v25 + (uint64_t)(v43 >> 4) * 144 + ((uint64_t)(v42 & 0xf) << 3) + 20), a5, a6);
                                                *(uint32_u *)v44 = v46;
                                            }
                                            v47 = as_f32((uint32_t)v46) * *(float_u *)v18;
                                            v48 = *(uint32_u *)&local_138[68];
                                            *(float_u *)v18 = v47;
                                            if (v48 != 2) {
                                                v49 = f32_unordered(v47, 0.0f);
                                                if (f32_lessgreater(v47, 0.0f) || v49) goto L_b15;
                                            }
                                            *(uint64_u *)(v13->f0x0_64 + v16 + 24) = 0;
                                            goto L_b15;
                                        continue_144cd7f2f:
                                            v50 = (v41 - 1) & v41;
                                            v41 = v50;
                                        } while (v41 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v39, v_neg8x16(v39), v39) & v_ne8x16(v39, 0)) != 0) goto break_b38;
                                    v36 = v37 + 1;
                                }
                            continue_144cd7eb1:
                                v31 = v31 + 4;
                                if (v27 == v31) break;
                            }
                        break_b38:
                            v28 = v28 + 8;
                        } while (v28 != 288);
                    }
                }
            }
        } else {
            *(uint64_u *)(v17 + 24) = 0;
        }
    L_b15:
        v51 = v13->f0x10_16;
        v52 = (uint32_t)v15 + 1;
        if (v52 >= v51) {
            v15 = v52;
            continue;
        }
        v53 = (void *)(v13->f0x0_64 + ((uint64_t)v52 << 5) + 24);
        v15 = v52;
        while (*(uint64_u *)v53 == 0) {
            v15 = v15 + 1;
            if (v51 == v15) {
                return;
            }
            v53 = v53 + 32;
        }
    } while ((uint32_t)v15 < v51);
    return;
}
