#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1432bab40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/streaming/streaming_140006660.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/physics/physics_140051bc0.h"
#include "americas/src/sub_story/game/scene/scene_1400715f0.h"
#include "americas/src/sub_story/game/physics/physics_1400c4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/renderer/renderer_140137420.h"
#include "americas/src/sub_story/game/renderer/renderer_1401399d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140369a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140369a80.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2d3a0.h"
#include "americas/src/sub_story/game/renderer/trailmapPropGrassFlatten.h"
#include "americas/src/sub_story/game/stats/stats_1412bce40.h"
#include "americas/src/sub_story/game/renderer/renderer_1415d5ff0.h"
#include "americas/src/sub_story/game/audio/audio_1417a7eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_141818dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141eb9c20.h"
#include "americas/src/sub_story/game/renderer/ImposterExtents.h"
#include "americas/src/sub_story/game/renderer/renderer_1435b8e30.h"
#include "americas/src/sub_story/game/renderer/renderer_1435c3200.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8830.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/audio/audio_144e585e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ed7e40.h"
#include "americas/src/sub_story/game/camera/camera_144f8c2e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff4760.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff4a70.h"
#include "americas/src/sub_story/game/renderer/renderer_145003ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/renderer/renderer_1450599f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145059a00.h"
#include "americas/src/sub_story/game/renderer/renderer_1450a5da0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451faa30.h"
#include "americas/src/sub_story/game/renderer/renderer_1451fab80.h"
#include "americas/src/sub_story/game/renderer/renderer_1452151f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14522c000.h"
#include "americas/src/sub_story/game/renderer/renderer_1452d22e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453872b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145387c70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_1432bab40(struct s_1432bab40_0 *a1)
{
    void *v1, *v11, *v35, *v55, *v60;
    uint64_t v2, v4, v6, v7, v8, v12, v14, v16, v18, v37, v38, v43, v44, v46, v47, v49, v50, v54, v69,
        v70, v71;
    struct s_1432bab40_36 *v3;
    uint32_t v5, v19, v27, v28, v48;
    uint16_t v9, v13, v31, v45, v51, v63, v65, v78, v80;
    struct s_1432bab40_35 *v10, *v24, *v32, *v39, *v53, *v58, *v59, *v62, *v64, *v67, *v73, *v75, *v77,
        *v79;
    struct s_145003f30_0 *v15;
    struct s_1432bab40_47 *v17;
    struct s_1432bab40_49 *v20;
    uint8_t v21, v22, v25, v33, v41, v42, v52, v68, v81;
    struct s_1432bab40_50 *v23;
    struct s_1432bab40_51 *v26;
    bool v29;
    struct s_1432bab40_53 *v30;
    uint128_t v34;
    struct s_144da8830_0 *v36;
    struct s_1432bab40_61 *v40;
    struct s_1432bab40_66 *v56;
    struct s_1432bab40_68 *v57;
    struct s_1432bab40_72 *v61;
    struct s_1450a5da0_3 *v66;
    struct s_1432bab40_81 *v72;
    struct s_1432bab40_84 *v74;
    struct s_1432bab40_87 *v76;
    uint8_t local_118[4];
    uint8_t local_110[4];
    uint8_t local_108[8];
    uint8_t local_100[4];
    uint32_t local_ec;
    uint8_t local_e8[16];
    uint8_t local_d0[40];
    uint64_t local_a8;

    sub_140369a80(a1, 44, 1);
    sub_145215a80();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4776;
    sub_140369a50(*(uint64_u *)v2, 14);
    v3 = *(ptr_u *)&g_149589048;
    local_a8 = v_sitof32x4(v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)*(uint32_u *)(v3->f0x8_64 + 56), (uint64_t)(((uint32_t)v3->f0x12_8 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001))));
    ((uint64_t (*)(FD_ANYARGS))sub_145004770)(&local_a8, 1);
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1452d22e0(*(uint64_u *)v2, 42);
    v4 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    sub_1415d5ff0(a1->f0x1d40_8, 1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144fa7ab0(*(uint64_u *)v2);
    if (a1->f0x1d40_8 != 1) {
        if ((uint8_t)sub_1417a8730() != 0) {
            sub_1417a8a40();
        }
    } else {
        sub_145059a00(3, 3, 2);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_1452d22e0(*(uint64_u *)v2, 42);
        if (*(int32_u *)&g_14855f4d8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_14855f4d8);
            if (*(uint32_u *)&g_14855f4d8 == -1) {
                *(uint64_u *)&g_14855f4d0 = *(uint64_u *)&g_149589118;
                sub_1455db934(&g_14855f4d8);
            }
        }
        sub_144e585e0(*(uint64_u *)&g_14855f4d0);
        v5 = *(uint32_u *)&g_149589124;
        v6 = a1->f0xc_32;
        v7 = *(int32_u *)&g_14a210d14;
        v8 = sub_1450e52e0(*(uint64_u *)(*(uint64_u *)&g_149c3b740 + 1312), 44);
        ((struct s_144ff4a70_0 * (*)(FD_ANYARGS))sub_144ff4a70)(&local_a8, 44);
        ((int32_t (*)(FD_ANYARGS))sub_1400c4de0)(0, 44);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v9 = *(uint16_u *)&g_149c3d7e8;
        v10 = *(ptr_u *)v2;
        if (v10->f0x12378_16 != v9) {
            v10->f0x12378_16 = v9;
            v10->f0x12522_8 = v10->f0x12522_8 | 0x20;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v10 = *(ptr_u *)v2;
        }
        v11 = (void *)v10 + 0x12310;
        if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v11) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            *(uint64_u *)v11 = 0x3f8000003f800000;
            *(uint64_u *)(v11 + 8) = 0x3f8000003f800000;
            v10->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v10 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v10->f0x12520_64 & 0xfffffffffbffffff);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v10 = *(ptr_u *)v2;
        }
        if (v10->f0x12360_64 != -1) {
            v10->f0x12360_64 = 0xffffffffffffffff;
            v10->f0x12522_8 = v10->f0x12522_8 | 0x20;
        }
        v12 = v7 * 1352;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v10 = *(ptr_u *)v2;
        }
        v13 = *(uint16_u *)&g_149dd6f40;
        v14 = v12 + (uint64_t)g_1497dfe58;
        if (v10->f0x1236e_16 != v13) {
            v10->f0x1236e_16 = v13;
            v10->f0x12520_64 = ((uint32_t)(v10->f0x123ee_16 != v13) << 20) | (v10->f0x12520_64 & 0xffffffffffefffff);
        }
        v15 = (void *)a1 + 1968;
        v16 = v14 + v6 * 24;
        sub_1451fab80(0.0);
        v17 = *(ptr_u *)&g_149589048;
        *(uint64_u *)local_e8 = v_sitof32x4(v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)*(uint32_u *)(v17->f0x8_64 + 56), (uint64_t)(((uint32_t)v17->f0x12_8 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001))));
        ((uint64_t (*)(FD_ANYARGS))sub_145004770)(local_e8, 1);
        if ((uint8_t)sub_1435bb0e0() == 0) {
            if ((uint8_t)sub_1417a8730() == 0) {
                v18 = __clobbered_rdx;
                v19 = v5;
            } else {
                sub_1417a8a40();
                v18 = __clobbered_rdx;
                v19 = v5;
            }
        } else {
            v20 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v21 = v20->f0x8_8;
            if (v21 != 0) {
                v22 = v21;
            } else {
                sub_1455db994();
                v23 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v22 = v23->f0x8_8;
            }
            v24 = *(ptr_u *)v2;
            v25 = *(uint8_t *)&g_1497df6b0;
            *(uint128_t *)&local_d0[8] = *(uint128_u *)((void *)v24 + 0x12350);
            if (v25 != 1) {
                v19 = v5;
            } else {
                local_ec = *(uint32_u *)&g_149589120;
                v26 = *(ptr_u *)&g_149589050;
                *(ptr_u *)local_d0 = v26;
                v27 = (uint32_t)*(uint16_u *)(v26->f0x8_64 + 56) >> ((v26->f0x12_8 >> 1) & 0xf);
                v28 = v27 + (v27 == 0);
                v29 = (int32_t)(*(uint32_u *)&g_1497df704 * *(uint32_u *)&g_1497df700) / 16 >= (int32_t)((v28 * v28 * 3) >> 2);
                if (v29) {
                    if (v22 == 0) {
                        sub_1455db994();
                        v24 = *(ptr_u *)v2;
                    }
                    *(uint8_t *)local_118 = 1;
                    *(uint8_t *)local_100 = 0;
                    *(uint8_t *)local_108 = 0;
                    *(uint8_t *)local_110 = 0;
                } else {
                    if (v22 == 0) {
                        sub_1455db994();
                        v24 = *(ptr_u *)v2;
                    }
                    *(uint8_t *)local_100 = 0;
                    *(uint8_t *)local_108 = 0;
                    *(uint8_t *)local_110 = 0;
                    *(uint8_t *)local_118 = 0;
                }
                sub_1450a5da0(v24, 1, local_d0, 0, *(uint32_u *)local_118, *(uint32_u *)local_110, *(uint64_u *)local_108, *(uint32_u *)local_100);
                sub_145003ee0((void *)a1 + 5648, __noarg);
                v30 = *(ptr_u *)&g_149589050;
                *(uint64_u *)local_e8 = v_sitof32x4(v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)*(uint32_u *)(v30->f0x8_64 + 56), (uint64_t)(((uint32_t)v30->f0x12_8 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001))));
                ((uint64_t (*)(FD_ANYARGS))sub_145004770)(local_e8, 1);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v31 = *(uint16_u *)&g_149dd6f40;
                v32 = *(ptr_u *)v2;
                if (v32->f0x1236e_16 != v31) {
                    v32->f0x1236e_16 = v31;
                    v32->f0x12520_64 = ((uint32_t)(v32->f0x123ee_16 != v31) << 20) | (v32->f0x12520_64 & 0xffffffffffefffff);
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v32 = *(ptr_u *)v2;
                }
                v33 = *(uint8_t *)&g_149c3d7e4;
                if (v32->f0x1236c_8 != v33) {
                    v32->f0x1236c_8 = v33;
                    v32->f0x12520_64 = ((uint32_t)(v32->f0x123ec_8 != v33) << 19) | (v32->f0x12520_64 & 0xfffffffffff7ffff);
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v32 = *(ptr_u *)v2;
                }
                v34 = v_shuffle64x2(*(uint128_u *)&g_1497df6f8, v_add32x4((uint128_t)*(uint64_u *)&g_1497df700, u128(0x300000003, 0x300000003)), 0, 2);
                *(uint128_t *)local_e8 = v_ashr32x4(v_add32x4(v34, v_lshr32x4(v_ashr32x4(v34, 31), 30)), 2);
                v35 = (void *)v32 + 0x12350;
                if (*(uint128_t *)local_e8 != *(uint128_u *)v35) {
                    *(uint128_t *)v35 = *(uint128_t *)local_e8;
                    v32->f0x12520_64 = ((uint32_t)(*(uint128_u *)v35 != *(uint128_u *)((void *)v32 + 0x123d0)) << 28) | (v32->f0x12520_64 & 0xffffffffefffffff);
                }
                if (!v29) {
                    sub_1417a8740(1);
                }
                sub_1451faa30(local_ec);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v36 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4760);
                if (v36 == NULL) {
                    v19 = v5;
                } else if ((uint32_t)sub_145387c70(v36, 8, 0) == 0) {
                    v19 = v5;
                } else {
                    *(ptr_u *)&local_d0[32] = v15;
                    local_ec = v5;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    sub_144da8830(v36, *(uint64_u *)v2, 0);
                    sub_144ed7e40(4);
                    v37 = v16 + 528;
                    v38 = (uint32_t)v8;
                    sub_144ff4760(*(uint64_u *)v37 + 48, 0, 1, v38, 32, 0xffffffff, &local_a8, 0);
                    sub_144ed7e40(5);
                    sub_144ff4760(*(uint64_u *)v37, 0, 1, v38, 32, 0xffffffff, &local_a8, 0);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v39 = *(ptr_u *)v2;
                    v19 = local_ec;
                    v15 = *(ptr_u *)&local_d0[32];
                    v40 = (struct s_1432bab40_61 *)v39->f0x12748_64;
                    if (v40 != NULL) {
                        v41 = v40->f0xa_8;
                        if ((v41 & 0xf) != 0) {
                            if ((v41 & 1) != 0) {
                                v42 = v39->f0x12750_8;
                                if (v39->f0x1236c_8 != v42) {
                                    v39->f0x1236c_8 = v42;
                                    v43 = v39->f0x12520_64;
                                    if (v39->f0x123ec_8 == v42) {
                                        v44 = v43 & 0xfffffffffff7ffff;
                                    } else {
                                        v44 = v43 | 0x80000;
                                    }
                                    v39->f0x12520_64 = v44;
                                }
                            }
                            if ((v41 & 2) != 0) {
                                v45 = v39->f0x12752_16;
                                if (v39->f0x1236e_16 != v45) {
                                    v39->f0x1236e_16 = v45;
                                    v46 = v39->f0x12520_64;
                                    if (v39->f0x123ee_16 == v45) {
                                        v47 = v46 & 0xffffffffffefffff;
                                    } else {
                                        v47 = v46 | 0x100000;
                                    }
                                    v39->f0x12520_64 = v47;
                                }
                            }
                            if ((v41 & 8) != 0) {
                                v48 = v39->f0x12758_32;
                                if (v39->f0x12368_32 != v48) {
                                    v39->f0x12368_32 = v48;
                                    v49 = v39->f0x12520_64;
                                    if (v39->f0x123e8_32 == v48) {
                                        v50 = v49 & 0xfffffffffdffffff;
                                    } else {
                                        v50 = v49 | 0x2000000;
                                    }
                                    v39->f0x12520_64 = v50;
                                }
                            }
                            if ((v41 & 4) != 0) {
                                v51 = v39->f0x12754_16;
                                if (v39->f0x12378_16 != v51) {
                                    v39->f0x12378_16 = v51;
                                    v39->f0x12522_8 = v39->f0x12522_8 | 0x20;
                                }
                            }
                        }
                    }
                    v39->f0x12748_64 = 0;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v52 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        *(uint8_t *)(*(uint64_u *)v2 + 0x12743) = 0;
                        if (v52 == 0) {
                            sub_1455db994();
                        }
                    } else {
                        v39->f0x12743_8 = 0;
                    }
                    *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4640) = 0;
                }
                sub_144f8c2e0();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v53 = *(ptr_u *)v2;
                if (v53->f0x1237c_8 == 1) {
                    v53->f0x1237c_8 = 0;
                }
                v54 = *(uint64_t __seg_gs *)0x58;
                if (*(uint8_t *)(*(uint64_u *)(v54 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v53 = *(ptr_u *)v2;
                    v54 = __clobbered_rdx;
                }
                v55 = (void *)v53 + 0x12350;
                if (*(uint128_t *)&local_d0[8] != *(uint128_u *)v55) {
                    *(uint128_u *)v55 = *(uint128_t *)&local_d0[8];
                    v54 = v53->f0x12520_64 & 0xffffffffefffffff;
                    v53->f0x12520_64 = ((uint32_t)(*(uint128_u *)v55 != *(uint128_u *)((void *)v53 + 0x123d0)) << 28) | v54;
                }
                sub_145003ee0(0, v54);
                v56 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v22 = v56->f0x8_8;
            }
            if (v22 == 0) {
                sub_1455db994();
            }
            v57 = *(ptr_u *)(*(uint64_u *)&g_149589050 + 8);
            if ((uint16_t)(v57->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v58 = *(ptr_u *)v2;
                v58->f0x121a4_8 = 1;
                *(uint32_u *)local_e8 = 0xffffffff;
                *(uint16_u *)&local_e8[4] = 0xffff;
                sub_144dbce00(v58, 0, v57, local_e8, 259);
            }
            sub_1417a7eb0((void *)a1 + 3808);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v59 = *(ptr_u *)v2;
            v60 = (void *)v59 + 0x12350;
            if (*(uint128_t *)&local_d0[8] != *(uint128_u *)v60) {
                *(uint128_u *)v60 = *(uint128_t *)&local_d0[8];
                v18 = v59->f0x12520_64 & 0xffffffffefffffff;
                v59->f0x12520_64 = ((uint32_t)(*(uint128_u *)v60 != *(uint128_u *)((void *)v59 + 0x123d0)) << 28) | v18;
            } else {
                v18 = __clobbered_rdx;
            }
        }
        sub_145003ee0(v15, v18);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v61 = *(ptr_u *)(*(uint64_u *)&g_149589078 + 8);
        if ((uint16_t)(v61->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v62 = *(ptr_u *)v2;
            v62->f0x121a4_8 = 1;
            *(uint32_u *)local_e8 = 0xffffffff;
            *(uint16_u *)&local_e8[4] = 0xffff;
            sub_144dbce00(v62, 0, v61, local_e8, 259);
        }
        sub_1435c3200(1);
        sub_144ed7e40(4);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v63 = *(uint16_u *)&g_149c3d7e8;
        v64 = *(ptr_u *)v2;
        if (v64->f0x12378_16 != v63) {
            v64->f0x12378_16 = v63;
            v64->f0x12522_8 = v64->f0x12522_8 | 0x20;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v64 = *(ptr_u *)v2;
        }
        v65 = *(uint16_u *)&g_149188c68;
        if (v64->f0x1236e_16 != v65) {
            v64->f0x1236e_16 = v65;
            v64->f0x12520_64 = ((uint32_t)(v64->f0x123ee_16 != v65) << 20) | (v64->f0x12520_64 & 0xffffffffffefffff);
        }
        v66 = *(ptr_u *)&g_149589048;
        *(uint128_t *)local_e8 = *(uint128_t *)&g_149589060;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v64 = *(ptr_u *)v2;
        }
        sub_1450a5da0(v64, 2, local_e8, v66, 0, 1, 0, 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v67 = *(ptr_u *)v2;
        v68 = *(uint8_t *)&g_14855f4c8;
        if (v67->f0x1236c_8 != v68) {
            v67->f0x1236c_8 = v68;
            v67->f0x12520_64 = ((uint32_t)(v67->f0x123ec_8 != v68) << 19) | (v67->f0x12520_64 & 0xfffffffffff7ffff);
        }
        sub_1451faa30(v19);
        sub_1453872b0(0, 0, 0);
        v69 = v16 + 528;
        v70 = (uint32_t)v8;
        sub_144ff4760(*(uint64_u *)v69 + 96, 0, 1, v70, 32, 0xffffffff, &local_a8, 0);
        sub_1453872b0(0, 0xffffffff, 0);
        sub_144f8c2e0();
        sub_1451faa30(v19);
        sub_1453872b0(1, 0, 0);
        sub_144ff4760(*(uint64_u *)v69 + 144, 0, 1, v70, 64, 0xffffffff, &local_a8, 0);
        sub_1453872b0(1, 0xffffffff, 0);
        sub_144f8c2e0();
        sub_14522c000();
        sub_1451faa30(v19);
        sub_144ff4760(*(uint64_u *)v69 + 192, 0, 1, v70, 1, 0xffffffff, &local_a8, 0);
        sub_144f8c2e0();
        sub_1400c4de0(1);
        sub_144ed7e40(3);
        sub_145003f30(0, v4);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_144fa7ab0(*(uint64_u *)v2);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v71 = *(uint64_u *)v2 + 0x1237c;
        if (*(uint8_t *)v71 == 1) {
            *(uint8_t *)v71 = 0;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v72 = *(ptr_u *)(*(uint64_u *)&g_149589048 + 8);
        if ((uint16_t)(v72->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v73 = *(ptr_u *)v2;
            v73->f0x121a4_8 = 1;
            *(uint32_u *)local_e8 = 0xffffffff;
            *(uint16_u *)&local_e8[4] = 0xffff;
            sub_144dbce00(v73, 0, v72, local_e8, 259);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v74 = *(ptr_u *)(*(uint64_u *)&g_149589060 + 8);
        if ((uint16_t)(v74->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v75 = *(ptr_u *)v2;
            v75->f0x121a4_8 = 1;
            *(uint32_u *)local_e8 = 0xffffffff;
            *(uint16_u *)&local_e8[4] = 0xffff;
            sub_144dbce00(v75, 0, v74, local_e8, 259);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v76 = *(ptr_u *)(*(uint64_u *)&g_149589068 + 8);
        if ((uint16_t)(v76->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v77 = *(ptr_u *)v2;
            v77->f0x121a4_8 = 1;
            *(uint32_u *)local_e8 = 0xffffffff;
            *(uint16_u *)&local_e8[4] = 0xffff;
            sub_144dbce00(v77, 0, v76, local_e8, 259);
        }
        sub_14522c000();
        sub_1435c3200(0);
        sub_1426038c0(1);
        sub_1450599f0();
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v78 = *(uint16_u *)&g_149c3d7e8;
    v79 = *(ptr_u *)v2;
    if (v79->f0x12378_16 != v78) {
        v79->f0x12378_16 = v78;
        v79->f0x12522_8 = v79->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v79 = *(ptr_u *)v2;
    }
    v80 = *(uint16_u *)&g_149c3d7e6;
    if (v79->f0x1236e_16 != v80) {
        v79->f0x1236e_16 = v80;
        v79->f0x12520_64 = ((uint32_t)(v79->f0x123ee_16 != v80) << 20) | (v79->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v79 = *(ptr_u *)v2;
    }
    v81 = *(uint8_t *)&g_149c3d7e4;
    if (v79->f0x1236c_8 != v81) {
        v79->f0x1236c_8 = v81;
        v79->f0x12520_64 = ((uint32_t)(v79->f0x123ec_8 != v81) << 19) | (v79->f0x12520_64 & 0xfffffffffff7ffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v79 = *(ptr_u *)v2;
    }
    sub_1452d22e0(v79, 42);
    sub_1415d5ff0(a1->f0x1d40_8, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144fa7ab0(*(uint64_u *)v2);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_140369a50(*(uint64_u *)v2, 17);
    return sub_145004160();
}
