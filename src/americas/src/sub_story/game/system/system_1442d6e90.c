#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1442d6e90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000be40.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1401ef860.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"
#include "americas/src/sub_story/game/network/network_140d61170.h"
#include "americas/src/sub_story/game/text/text_140e789a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa1d90.h"
#include "americas/src/sub_story/game/network/network_141b666b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf2340.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf2370.h"
#include "americas/src/sub_story/game/peds/peds_142bf2400.h"
#include "americas/src/sub_story/game/peds/peds_1434ae710.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143720ef0.h"
#include "americas/src/sub_story/game/peds/peds_1442c1e50.h"
#include "americas/src/sub_story/game/peds/peds_1442cdb60.h"
#include "americas/src/sub_story/game/system/system_1442d6d20.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void sub_1442d6e90(struct s_1442d6e90_0 *a1)
{
    struct s_1442d6e90_32 *v1, *v8;
    struct s_1442d6e90_33 *v2, *v10;
    uint32_t v3, v11, v18, v30;
    void *v4, *v12;
    uint64_t v5, v6, v13, v14, v16, v21, v26, v28;
    struct s_1442d6e90_34 *v7;
    struct s_1442d6e90_35 *v9;
    struct s_140d61400_0 *v15;
    struct s_1442d6e90_36 *v17;
    struct s_1401ef860_0 *v19;
    struct s_1442cdb60_1 *v20;
    v256_t v22;
    uint128_t v23, v24, v25;
    uint8_t v27, v29;
    uint8_t local_c8;
    uint8_t local_c0[16];
    uint64_t local_b0;
    uint32_t local_a8;
    uint8_t local_a0;
    uint32_t local_8c;
    uint128_t local_88;
    uint8_t local_78[64];

    v1 = (struct s_1442d6e90_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1442d6e90_33 *)v1->f0x20_64;
    for (;;) {
        v3 = v2->f0xc_32;
        if (v3 == 0) goto continue_b7;
        v4 = (void *)v2->f0x10_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        for (;;) {
            v7 = *(ptr_u *)(v4 + v6);
            if (v7 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 0))(v7, 0x29432610)   != 0) break;
            }
            v6 = v6 + 8;
            if (v5 == v6) goto continue_b7;
        }
    L_b9:
        v8 = (struct s_1442d6e90_32 *)a1->f0x10_64;
        if (v8 == NULL) {
            v9 = NULL;
        } else {
            v10 = (struct s_1442d6e90_33 *)v8->f0x20_64;
            for (;;) {
                v11 = v10->f0xc_32;
                if (v11 != 0) {
                    v12 = (void *)v10->f0x10_64;
                    v13 = (uint64_t)v11 << 3;
                    v14 = 0;
                    do {
                        v9 = *(ptr_u *)(v12 + v14);
                        if (v9 != NULL) {
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 0))(v9, 0x8d3c5cab)   != 0) goto break_b19;
                        }
                        v14 = v14 + 8;
                    } while (v13 != v14);
                }
                v10 = (struct s_1442d6e90_33 *)v10->f0x28_64;
                if (v10 == NULL) {
                    v9 = NULL;
                    break;
                }
            }
        }
    break_b19:
        if (v7 == NULL) {
            return;
        }
        v15 = (struct s_140d61400_0 *)sub_144db7a60(a1->f0x10_64);
        if (v15 == NULL) {
            return;
        }
        v16 = sub_142bf2340(v7->f0x20_32);
        sub_142bf2370((void *)v7 + 32, &local_8c);
        v17 = (struct s_1442d6e90_36 *)a1->f0x8_64;
        if (v17->f0x12_8 == 0) {
            sub_140d61370(local_78, v15);
            v18 = local_8c;
            local_88 = u128(0x3f800000, 0x0);
            v19 = (struct s_1401ef860_0 *)v7->f0xc0_64;
            local_a0 = 0;
            local_a8 = v18;
            local_b0 = v16;
            *(ptr_u *)&local_c0[8] = &local_88;
            *(ptr_u *)local_c0 = local_78;
            local_c8 = 0;
            v20 = (void *)v17 + 20;
            v21 = (uint64_t)v15 + 64;
        } else {
            v22 = *(v256_u *)((void *)v15 + 64);
            *(v256_u *)&local_78[16] = *(v256_u *)((void *)v15 + 80);
            *(v256_u *)local_78 = v22;
            sub_1442d7110(a1, &local_88);
            v23 = local_88;
            v24 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v25 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v24), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v24, v24), v23));
            v26 = v_truncsats32to16x4(v_ftosi_rtz32x4(v25));
            *(uint128_t *)&local_78[48] = v_shuffle32x4(v_shuffle32x4(v23, v_fmuladd32x4(v_fneg32x4(v25), u128(0x4200000042000000, 0x4200000042000000), v23), 4, 5, 2, 3), ((uint128_t)v26 << 64) | v26, 0, 1, 2, 4);
            if (v7->f0xc8_32 != 0xcadd9676) {
                v27 = (uint8_t)sub_1442d7420(a1->f0x10_64);
                v28 = v7->f0xc8_32;
            } else if ((uint8_t)sub_140e789a0(v7->f0x3c_32) == 0) {
                v28 = 0xcadd9676;
                v27 = 1;
            } else {
                v27 = (uint8_t)sub_1442d7420(a1->f0x10_64);
                v28 = v7->f0xc8_32;
            }
            if ((uint8_t)sub_1442c47b0(v28) != 0) {
                v29 = 1;
            } else {
                v29 = v9->f0x34_32 != 0x8451f94f;
            }
            v19 = (struct s_1401ef860_0 *)v7->f0xc0_64;
            v30 = local_8c;
            local_a0 = v29;
            local_b0 = v16;
            local_a8 = v30;
            *(uint128_u *)local_c0 = 0;
            local_c8 = v27;
            v20 = (void *)v17 + 20;
            v21 = (uint64_t)local_78;
        }
        sub_141aa2750(v15, v20, v21, v19, local_c8, *(uint64_u *)local_c0, *(uint64_u *)&local_c0[8], local_b0, local_a8, local_a0);
        return;
    continue_b7:
        v2 = (struct s_1442d6e90_33 *)v2->f0x28_64;
        if (v2 == NULL) {
            v7 = NULL;
            goto L_b9;
        }
    }
}

uint64_t sub_1442d7110(struct s_1442d7110_0 *a1, void *a2)
{
    struct s_1442d7110_32 *v1, *v9;
    struct s_140d61400_0 *v2;
    struct s_1442d7110_33 *v3, *v10;
    uint32_t v4, v11;
    void *v5, *v12;
    uint64_t v6, v7, v13, v14;
    struct s_1442d7110_34 *v8;
    struct s_1442d7110_35 *v15;
    uint128_t v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v29, v30, v31, v32, v33, v34,
        v35, v36, v37, v38;
    struct s_140b962f0_16 *v28;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];

    v1 = (struct s_1442d7110_32 *)a1->f0x10_64;
    v2 = (struct s_140d61400_0 *)sub_144db7a60(v1);
    if (v1 == NULL) {
        *(uint128_t *)a2 = 0;
        return (uint64_t)v2;
    }
    v3 = (struct s_1442d7110_33 *)v1->f0x20_64;
    for (;;) {
        v4 = v3->f0xc_32;
        if (v4 == 0) goto continue_b7;
        v5 = (void *)v3->f0x10_64;
        v6 = (uint64_t)v4 << 3;
        v7 = 0;
        for (;;) {
            v8 = *(ptr_u *)(v5 + v7);
            if (v8 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 0x29432610)   != 0) break;
            }
            v7 = v7 + 8;
            if (v6 == v7) goto continue_b7;
        }
    L_b9:
        v9 = (struct s_1442d7110_32 *)a1->f0x10_64;
        if (v9 == NULL) {
            v2 = (struct s_140d61400_0 *)v9;
            *(uint128_t *)a2 = 0;
            return (uint64_t)v2;
        }
        v10 = (struct s_1442d7110_33 *)v9->f0x20_64;
        for (;;) {
            v11 = v10->f0xc_32;
            if (v11 == 0) goto continue_b16;
            v12 = (void *)v10->f0x10_64;
            v13 = (uint64_t)v11 << 3;
            v14 = 0;
            do {
                v15 = *(ptr_u *)(v12 + v14);
                if (v15 == NULL) goto continue_b15;
                v9 = (struct s_1442d7110_32 *)VCALL(v15, 0)(v15, 0x8d3c5cab);
                if ((uint8_t)(uint64_t)v9 == 0) goto continue_b15;
                if (v2 == NULL || v8 == NULL) {
                    v2 = (struct s_140d61400_0 *)v9;
                    *(uint128_t *)a2 = 0;
                    return (uint64_t)v2;
                }
                sub_140d61370(&local_108, v2);
                v16 = *(uint128_t *)((void *)v8 + 144);
                v17 = *(uint128_t *)((void *)v8 + 112);
                v18 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
                v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                v21 = rsqrtps(v20);
                v22 = (uint64_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v16);
                v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
                v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                v26 = rsqrtps(v25);
                v27 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v25) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v22);
                v28 = (struct s_140b962f0_16 *)((struct s_140b962f0_16 * (*)(FD_ANYARGS))sub_140b962f0)(v2,   &v29);
                v30 = (uint32_t)v29;
                v31 = v_fmuladd32x4(v_fneg32x4(v27), v_shuffle32x4(v30, v30, 0, 0, 0, 0), v17);
                local_98 = *(uint128_t *)((void *)v2 + 112);
                sub_144dc3790(&local_98, local_88);
                v32 = *(uint128_t *)((void *)v8 + 160);
                local_b8 = *(uint128_t *)((void *)v8 + 176);
                local_a8 = v32;
                sub_142bf30f0(&local_a8, &local_b8, &local_f8, local_88);
                v33 = local_108;
                if (v15->f0x34_32 != 0x4c5dd09a) {
                    if (v8->f0xc8_32 != 0x4c5dd09a) {
                        *(uint128_t *)a2 = local_108;
                        return (uint64_t)v28;
                    }
                    v34 = v_fsub32x4(local_f8, v33);
                    v35 = v_fmul32x4(v34, v27);
                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7))) > 0.0f)) {
                        *(uint128_t *)a2 = v_shuffle32x4(v_fmin_x86_32x4(v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_shuffle32x4(v17, v17, 2, 2, 6, 6)), v33, 4, 5, 2, 3);
                        return (uint64_t)v28;
                    }
                    v36 = v_fmul32x4(v_fsub32x4(v31, v33), v34);
                    if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7))))) {
                        v37 = v_fmul32x4(v34, v34);
                        if (!(0.48999998f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7))))) {
                            *(uint128_t *)a2 = local_108;
                            return (uint64_t)v28;
                        }
                        local_d8 = v17;
                        local_c8 = v33;
                        local_e8 = v_fmuladd32x4(v27, u128(0x3f3333333f333333, 0x3f3333333f333333), v17);
                        sub_141b666b0(a2, &local_c8, &local_d8, &local_e8);
                        return (uint64_t)v28;
                    }
                } else {
                    v38 = v_fmul32x4(v_fsub32x4(v31, v33), v27);
                    if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7))))) {
                        *(uint128_t *)a2 = local_108;
                        return (uint64_t)v28;
                    }
                }
                *(uint128_t *)a2 = v31;
                return (uint64_t)v28;
            continue_b15:
                v14 = v14 + 8;
            } while (v13 != v14);
        continue_b16:
            v10 = (struct s_1442d7110_33 *)v10->f0x28_64;
            if (v10 == NULL) {
                v2 = (struct s_140d61400_0 *)v9;
                *(uint128_t *)a2 = 0;
                return (uint64_t)v2;
            }
        }
    continue_b7:
        v3 = (struct s_1442d7110_33 *)v3->f0x28_64;
        if (v3 == NULL) {
            v8 = NULL;
            goto L_b9;
        }
    }
}

int32_t sub_1442d7420(struct s_1442d7420_0 *a1)
{
    uint64_t v1, v5, v6;
    struct s_1442d7420_32 *v2;
    uint32_t v3, v9;
    void *v4;
    struct s_1442d7420_33 *v7;
    uint128_t v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    uint128_t local_58;
    uint128_t local_48;

    v1 = sub_144db7a60(a1);
    if (a1 == NULL) {
        return 0;
    }
    v2 = (struct s_1442d7420_32 *)a1->f0x20_64;
    for (;;) {
        v3 = v2->f0xc_32;
        if (v3 != 0) {
            v4 = (void *)v2->f0x10_64;
            v5 = (uint64_t)v3 << 3;
            v6 = 0;
            do {
                v7 = *(ptr_u *)(v4 + v6);
                if (v7 == NULL) goto continue_b6;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 0))(v7, 0x29432610)   == 0) goto continue_b6;
                if (v1 == 0) {
                    return 0;
                }
                if ((uint8_t)sub_140e789a0(v7->f0x3c_32) == 0) {
                    return 0;
                }
                local_58 = *(uint128_t *)(v1 + 112);
                sub_144dc3790(&local_58, &local_48);
                v8 = *(uint128_t *)((void *)v7 + 144);
                v9 = v7->f0xc8_32;
                v10 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
                v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                v13 = rsqrtps(v12);
                v14 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v8);
                v15 = (uint64_t)v14;
                v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                v19 = rsqrtps(v18);
                v20 = *(uint32_u *)(g_14615d3c8 + ((uint64_t)(v9 == 0x4c5dd09a) << 2));
                v21 = v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v18) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v14), v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)((void *)v7 + 112), local_48)));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))) > 0.0f)) {
                    if ((v7->f0x30_8 & 2) != 0) {
                        return 1;
                    }
                    return 0;
                }
                if (v9 != 0xcadd9676) {
                    return 0;
                }
                return 1;
            continue_b6:
                v6 = v6 + 8;
            } while (v5 != v6);
        }
        v2 = (struct s_1442d7420_32 *)v2->f0x28_64;
        if (v2 == NULL) {
            return 0;
        }
    }
}
