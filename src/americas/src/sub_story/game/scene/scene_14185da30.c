#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14185da30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c9a70.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/system/system_144e3cd10.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72e10.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/scene/scene_144efcdd0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/scene/scene_145299a50.h"
#include "americas/src/sub_story/game/streaming/streaming_145415810.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14185da30(struct s_14185da30_0 *a1)
{
    uint32_t v1;
    uint8_t local_28[21];

    v1 = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156);
    if ((uint8_t)sub_144efcdd0(v1) == 0) {
        return;
    }
    if ((uint8_t)sub_144e3cd10(v1) != 0) {
        if (sub_144eb7510(*(uint64_u *)(sub_144fe39f0(v1) + 128), 1) != 0 && a1->f0xfa_8 == 0) {
            *(uint128_t *)local_28 = 0;
            *(uint32_u *)&local_28[16] = 0;
            *(uint8_t *)&local_28[20] = 1;
            sub_14185dc80(a1, local_28, 0);
            sub_14185dac0(a1, local_28, 0);
        }
    }
    return;
}

void sub_14185dac0(struct s_14185dac0_0 *a1, struct s_14185dac0_1 *a2, uint32_t a3)
{
    float v1, v4, v5, v7;
    uint32_t v2, v8, v9;
    uint64_t v3, v6;
    uint128_t v10;
    uint8_t local_b0[8];
    uint8_t local_a8[8];
    uint8_t local_a0[8];
    uint8_t local_98[8];
    uint8_t local_90[8];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a2->f0x0_f32;
    v2 = a3 | 1;
    v3 = a1->f0x8_64 & 0xfffffffffffffff0;
    v4 = as_f32((uint32_t)sub_145415810(*(uint32_u *)(v3 + 156), *(uint8_t *)(v3 + 250))) * v1;
    *(uint32_u *)local_90 = 0;
    sub_144ec2e30(local_90, v4);
    local_48 = *(uint64_u *)local_90;
    sub_145299a50(a1, 0x74d5e09100000000, &local_48, v2, 0);
    v5 = a2->f0x8_f32;
    v6 = a1->f0x8_64 & 0xfffffffffffffff0;
    v7 = as_f32((uint32_t)sub_145415810(*(uint32_u *)(v6 + 156), *(uint8_t *)(v6 + 250))) * v5;
    *(uint32_u *)local_98 = 0;
    sub_144ec2e30(local_98, v7);
    local_58 = *(uint64_u *)local_98;
    sub_145299a50(a1, 0xcf46bc1a00000000, &local_58, v2, 0);
    v8 = a2->f0xc_32;
    *(uint32_u *)local_a0 = 0;
    sub_144ec2e30(local_a0, v8);
    local_68 = *(uint64_u *)local_a0;
    sub_145299a50(a1, 0xea0151dc00000000, &local_68, v2, 0);
    v9 = a2->f0x10_32;
    *(uint32_u *)local_a8 = 0;
    sub_144ec2e30(local_a8, v9);
    local_78 = *(uint64_u *)local_a8;
    sub_145299a50(a1, 0xe83633c00000000, &local_78, v2, 0);
    if (a2->f0x14_8 != 0) {
        v10 = 0x3f800000;
    } else {
        v10 = 0;
    }
    *(uint32_u *)local_b0 = 0;
    sub_144ec2e30(local_b0, v10);
    local_88 = *(uint64_u *)local_b0;
    sub_145299a50(a1, 0x281e61a500000000, &local_88, v2, 0);
    return;
}

void sub_14185dc80(struct s_14185dc80_0 *a1, struct s_14185dc80_1 *a2, void *a3)
{
    uint64_t v1, v2;
    void *v3, *v18;
    uint32_t v4, v35, v38, v49;
    struct s_14185dc80_33 *v5;
    struct s_14185dc80_34 *v6;
    struct s_14185dc80_35 *v7;
    float v8, v12, v13, v14, v25, v26, v27, v30, v47, v52, v53, v54, v56, v57, v58, v60, v61, v63, v64,
        v65, v66;
    uint128_t v9, v10, v11, v15, v17, v20, v21, v40, v41, v45, v46, v48, v55, v62;
    struct s_14185dc80_36 *v16;
    uint8_t v19, v22, v23, v29, v50;
    int64_t v24, v44;
    struct s_14185dc80_37 *v28;
    int32_t v31, v32, v33, v34, v37;
    struct s_14185dc80_39 *v36, *v39, *v42, *v43;
    bool v51;
    struct s_14185dc80_43 *v59;
    uint64_t local_160;
    uint64_t local_158;
    uint32_t local_14c;
    uint128_t local_148;
    uint64_t local_130;
    uint128_t local_128;
    uint32_t local_110;

    v1 = a1->f0x8_64;
    local_158 = (uint64_t)a3;
    v2 = v1 & 0xfffffffffffffff0;
    v3 = (void *)(v2 + 156);
    v4 = *(uint32_u *)v3;
    v5 = (struct s_14185dc80_33 *)sub_144db7a10(v4);
    v6 = (struct s_14185dc80_34 *)sub_145056860(v4);
    v7 = (struct s_14185dc80_35 *)sub_1450572a0(v4);
    sub_144e72fd0(&local_110);
    sub_145123910(*(uint64_u *)(v2 + 32), &local_110);
    v8 = as_f32(local_110);
    if (v5 == NULL) {
        local_128 = 0;
        v9 = 0;
    } else {
        sub_144e40a00(v5, &local_128);
        v9 = local_128;
    }
    v10 = v_shuffle32x4(v_fmul32x4(v9, *(uint128_u *)(v2 + 80)), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)) & 0x7fffffff) + -0.001f;
    v13 = f32_max_x86(0.0f, v12);
    v14 = v8 * 0.75f;
    local_14c = as_u32(v13);
    if (!(v14 >= 1e-6f)) {
        v15 = (uint128_t)(uint32_t)-(int32_t)(v14 <= v13) & 0x3f800000;
    } else {
        v15 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v13 / v14)), 0, 32);
    }
    v16 = (struct s_14185dc80_36 *)sub_14515d910(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v16 == NULL) {
        v17 = 0;
        v18 = (void *)local_158;
        v19 = 0;
    } else {
        if ((int32_t)v16->f0x94_32 < 1) {
            v20 = 0;
            v21 = 0;
            v22 = 0;
            v23 = v6 != NULL;
        } else {
            local_130 = (uint64_t)v7;
            local_148 = v15;
            v24 = 0;
            v25 = 0.0f;
            v26 = 0.0f;
            v20 = 0;
            v22 = 0;
            v27 = 0.0f;
            v21 = 0;
            do {
                v28 = *(ptr_u *)(v16->f0x98_64 + (v24 << 3));
                v29 = v28->f0x1198_64;
                if ((v29 & 8) != 0) {
                    v30 = v28->f0x12bc_f32;
                    if ((v29 & 4) != 0) {
                        a2->f0x8_f32 = v30 + a2->f0x8_f32;
                        v26 = v26 + 1.0f;
                    } else {
                        a2->f0x0_f32 = v30 + a2->f0x0_f32;
                        v25 = v25 + 1.0f;
                    }
                }
                v31 = *(uint32_u *)&g_14a01fe48;
                v32 = *(uint32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4);
                if ((v29 & 0x10) == 0) {
                    v33 = v31;
                    v34 = v32;
                } else {
                    if (v31 > v32) {
                        local_160 = (uint64_t)v28;
                        sub_1455db8cc(&g_14a01fe48);
                        v35 = *(uint32_u *)&g_14a01fe48;
                        if (v35 != -1) {
                            v28 = (struct s_14185dc80_37 *)local_160;
                            v33 = v35;
                        } else {
                            sub_140d993b0(&g_14a01fe50);
                            *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                            sub_1455db934(&g_14a01fe48);
                            v28 = (struct s_14185dc80_37 *)local_160;
                            v33 = *(uint32_u *)&g_14a01fe48;
                        }
                    } else {
                        v33 = v31;
                    }
                    v36 = (struct s_14185dc80_39 *)v28->f0x1188_64;
                    if (v36 == NULL) {
                        v36 = *(ptr_u *)&g_14a01fe40;
                    }
                    v37 = *(uint32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4);
                    if (v36->f0x8_f32 > 0.0f) {
                        if (v33 > v37) {
                            local_160 = (uint64_t)v28;
                            sub_1455db8cc(&g_14a01fe48);
                            v38 = *(uint32_u *)&g_14a01fe48;
                            if (v38 != -1) {
                                v28 = (struct s_14185dc80_37 *)local_160;
                                v33 = v38;
                            } else {
                                sub_140d993b0(&g_14a01fe50);
                                *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                                sub_1455db934(&g_14a01fe48);
                                v28 = (struct s_14185dc80_37 *)local_160;
                                v33 = *(uint32_u *)&g_14a01fe48;
                            }
                        }
                        v39 = (struct s_14185dc80_39 *)v28->f0x1188_64;
                        if (v39 == NULL) {
                            v39 = *(ptr_u *)&g_14a01fe40;
                        }
                        v40 = v_shuffle32x4(v20, v20, 1, 1, 3, 3);
                        v41 = insert128(v40, as_u32(as_f32((uint32_t)v40) + v39->f0x14_f32), 0, 32);
                        if (v33 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                            local_160 = (uint64_t)v28;
                            sub_1455db8cc(&g_14a01fe48);
                            if (*(uint32_u *)&g_14a01fe48 != -1) {
                                v28 = (struct s_14185dc80_37 *)local_160;
                            } else {
                                sub_140d993b0(&g_14a01fe50);
                                *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                                sub_1455db934(&g_14a01fe48);
                                v28 = (struct s_14185dc80_37 *)local_160;
                            }
                        }
                        v42 = (struct s_14185dc80_39 *)v28->f0x1188_64;
                        if (v42 == NULL) {
                            v42 = *(ptr_u *)&g_14a01fe40;
                        }
                        v20 = v_shuffle32x4(insert128(v20, as_u32(as_f32((uint32_t)v20) + v42->f0x18_f32), 0, 32), v41, 0, 4, 2, 3);
                        v22 = v22 | (uint8_t)sub_1402c2730(v28, 0);
                        v27 = v27 + 1.0f;
                        goto continue_b22;
                    }
                    v34 = v37;
                }
                if (v33 > v34) {
                    local_160 = (uint64_t)v28;
                    sub_1455db8cc(&g_14a01fe48);
                    if (*(uint32_u *)&g_14a01fe48 != -1) {
                        v28 = (struct s_14185dc80_37 *)local_160;
                    } else {
                        sub_140d993b0(&g_14a01fe50);
                        *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                        sub_1455db934(&g_14a01fe48);
                        v28 = (struct s_14185dc80_37 *)local_160;
                    }
                }
                v43 = (struct s_14185dc80_39 *)v28->f0x1188_64;
                if (v43 == NULL) {
                    v43 = *(ptr_u *)&g_14a01fe40;
                }
                v21 = insert128(v21, as_u32(as_f32((uint32_t)v21) + v43->f0x14_f32), 0, 32);
            continue_b22:
                v44 = (int32_t)v16->f0x94_32;
                v24 = v24 + 1;
            } while (v24 < v44);
            if (v25 > 0.0f) {
                a2->f0x0_f32 = a2->f0x0_f32 / v25;
            }
            v7 = (struct s_14185dc80_35 *)local_130;
            if (v26 > 0.0f) {
                a2->f0x8_f32 = a2->f0x8_f32 / v26;
            }
            v23 = v6 != NULL;
            if (v6 != NULL) {
                if (v27 > 0.0f) {
                    v45 = v6->f0x94_32;
                    v46 = (uint128_t)as_u32(1.0f / v27);
                    v20 = v_fmul32x4(v_fmul32x4(v20, v_shuffle32x4(v45, v45, 0, 0, 0, 0)), v_shuffle32x4(v46, v46, 0, 0, 0, 0));
                    v23 = 1;
                }
            }
            v15 = local_148;
        }
        if (v7 == NULL) {
            v47 = 100.0f;
        } else {
            v47 = *(float_u *)(v7->f0xf0_64 + 112);
        }
        v48 = v_shuffle32x4(v20, v20, 1, 1, 3, 3);
        v49 = v_fcmp_oeq32x4(v48, 0) & v_fcmp_olt32x4(0, v21);
        v50 = (uint8_t)v49 & 1;
        if (v50 != 0) {
            v17 = 0;
        } else {
            if (!(0.0f > v12) && as_f32(as_u32(v12) & 0x7fffffff) > 0.5f) {
                v51 = f32_unordered(as_f32((uint32_t)v48), 0.0f);
                if (!f32_lessgreater(as_f32((uint32_t)v48), 0.0f) && !v51) {
                    if (!f32_lessgreater(as_f32((uint32_t)v21), 0.0f) && !f32_unordered(as_f32((uint32_t)v21), 0.0f)) {
                        v17 = 0x3f800000;
                        goto L_b43;
                    }
                }
            }
            if ((v22 & 1) != 0) {
                v52 = v47 * 0.75f;
                if (v52 >= 1e-6f) {
                    v53 = as_f32((uint32_t)v48) / v52;
                    v54 = as_f32((uint32_t)~(int32_t)-(int32_t)(v53 < 0.0f) & as_u32(f32_min_x86(1.0f, v53)));
                } else {
                    v54 = as_f32((uint32_t)-(int32_t)(v52 <= as_f32((uint32_t)v48)) & 0x3f800000);
                }
                v15 = insert128(v15, as_u32(f32_max_x86(as_f32((uint32_t)v15), v54)), 0, 32);
                v17 = 0;
            } else {
                v17 = 0;
            }
        }
    L_b43:
        if (v23 == 0) {
            v55 = 0;
        } else {
            v55 = (uint128_t)(uint32_t)-(int32_t)(v6->f0x94_f32 < 0.0f) & 0x3f800000;
        }
        if ((v22 & 1) != 0) {
            v56 = as_f32((uint32_t)v55) * (as_f32((uint32_t)v48) - as_f32((uint32_t)v20)) / (v47 * *(float_u *)&g_14abbef4c);
            if (v56 >= 0.0f) {
                v15 = insert128(v15, as_u32(f32_max_x86(as_f32((uint32_t)v15), as_f32((uint32_t)v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f <= as_f32(as_u32(v56) & 0x7fffffff)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0x3f0000003f000000, 0x3f0000003f000000))) * as_f32((uint32_t)~(int32_t)-(int32_t)(0.0f == as_f32(local_14c)) & 0x3f800000))), 0, 32);
            } else {
                v15 = insert128(v15, as_u32(f32_max_x86(as_f32((uint32_t)v15), 0.0f)), 0, 32);
                if (v56 >= -0.3f) {
                    v17 = 0;
                } else {
                    v57 = v56 * 1.4285715f;
                    v58 = v57 + 1.4285715f;
                    v17 = v_select32x4(insert128(v55, (uint32_t)-(int32_t)(v58 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v58), 0, 32) & insert128(0xbedb6db8, as_u32(-0.42857146f - v57), 0, 32));
                }
            }
        }
        v18 = (void *)local_158;
        v19 = v50;
    }
    v59 = (struct s_14185dc80_43 *)sub_1450572a0(*(uint32_u *)v3);
    if (v59 != NULL) {
        if ((v59->f0x10_8 & 4) == 0) {
            v15 = 0;
        }
    }
    v60 = as_f32((uint32_t)v15) - as_f32((uint32_t)sub_144ec2d60(a1));
    v61 = v60;
    if ((v5->f0x229_8 & 2) == 0) {
        v60 = f32_min_x86(*(float_u *)&g_14abbef4c * 0.3f, as_f32(as_u32(v60) & 0x7fffffff)) * as_f32((uint32_t)v_select32x4(insert128(v15, (uint32_t)-(int32_t)(v60 < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v15, (uint32_t)-(int32_t)(v60 == 0.0f), 0, 32) & 0x3f800000));
    }
    v62 = sub_144ec2f00(a1);
    if ((v5->f0x229_8 & 2) == 0) {
        v63 = as_f32((uint32_t)v17) - as_f32((uint32_t)v62);
        v61 = f32_min_x86(*(float_u *)&g_14abbef4c, as_f32(as_u32(v63) & 0x7fffffff)) * as_f32((uint32_t)v_select32x4(insert128(v17, (uint32_t)-(int32_t)(v63 < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v17, (uint32_t)-(int32_t)(v63 == 0.0f), 0, 32) & 0x3f800000));
    }
    v64 = v60 + as_f32((uint32_t)sub_144ec2d60(a1));
    a2->f0xc_f32 = v64;
    if (v18 != NULL) {
        v65 = *(float_u *)v18;
        v66 = as_f32(local_14c) * 0.33333334f;
        a2->f0xc_f32 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v66 < 0.0f) & as_u32(f32_min_x86(1.0f, v66))), f32_min_x86(v64, v65) - v65, v65);
    }
    a2->f0x10_f32 = v61 + as_f32((uint32_t)sub_144ec2f00(a1));
    a2->f0x14_8 = v19;
    return;
}
