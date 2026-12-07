#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1450f6d40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/vfx/vfx_140064630.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/peds/peds_140237bc0.h"
#include "americas/src/sub_story/game/peds/peds_14023a120.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/task/ai_1402feac0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1450f6d40(struct s_1450f6d40_0 *a1, struct s_1450f6d40_1 *a2, uint32_t a3)
{
    void *v1, *v7, *v18, *v23, *v30, *v55;
    uint64_t v2, v3, v5, v6, v19, v22, v26, v28, v29, v31, v35, v37, v39, v40, v44, v45, v54, v63, v73;
    struct s_1450f6d40_35 *v4, *v20;
    struct s_1450f6d40_34 *v8, *v27, *v38;
    struct s_1450f6d40_43 *v9;
    uint8_t v10, v33;
    struct s_1450f6d40_44 *v11;
    struct s_1450f6d40_45 *v12;
    uint16_t v13, v15, v17, v24, v34;
    struct s_1450f6d40_46 *v14;
    struct s_1450f6d40_51 *v16;
    struct s_1450f6d40_1 *v21;
    struct s_1450f6d40_49 *v25;
    uint32_t v32, v36;
    uint128_t v41, v42, v43, v46, v47, v48, v49, v50, v51, v52, v53, v56, v57, v58, v59, v60, v61, v62,
        v64, v65, v66, v67, v68, v69, v70, v71, v72;
    uint64_t local_110;
    uint8_t local_108[64];
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[64];

    if (!((a3 >> 16) & 1)) {
        if (a2->f0x156_8 == 2) {
            if ((a2->f0x1c_8 & 8) != 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v1 = (void *)*(uint64_t __seg_gs *)0x58;
                    v2 = *(uint64_u *)v1 + 4840;
                    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
                }
                if (*(uint16_u *)v2 == 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                    if (*(uint16_u *)v3 == 0) {
                        sub_1400716e0(&g_14a95deb8);
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    *(uint16_u *)v3 = *(uint16_u *)v3 + 1;
                    v4 = (struct s_1450f6d40_35 *)a2->f0x38_64;
                    if (v4 == NULL) {
                        v5 = 0xffffffff;
                    } else {
                        local_110 = (uint64_t)v4;
                        v6 = v4->f0xa8_64;
                        v7 = (void *)*(uint64_t __seg_gs *)0x58;
                        v8 = *(ptr_u *)v7;
                        v9 = *(ptr_u *)(v7 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v10 = v9->f0x8_8;
                        v5 = 0;
                        v11 = (void *)v8 + 4848;
                        for (;;) {
                            if (v10 == 0) {
                                sub_1455db994();
                                v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                v10 = v12->f0x8_8;
                            }
                            v13 = v8->f0x12ea_16;
                            if (v5 >= v13) break;
                            if (v10 == 0) {
                                sub_1455db994();
                                v14 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                v10 = v14->f0x8_8;
                            }
                            if (v11->f0x0_64 == v6) {
                                v11->f0x8_16 = v11->f0x8_16 + 1;
                                goto L_b15;
                            }
                            v5 = v5 + 1;
                            v11 = (void *)v11 + 16;
                        }
                        if (v10 == 0) {
                            sub_1455db994();
                            v15 = v8->f0x12ea_16;
                            v16 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v8->f0x12ea_16 = (uint32_t)v15 + 1;
                            if (v16->f0x8_8 != 0) {
                                v17 = v15;
                            } else {
                                sub_1455db994();
                                v17 = v15;
                            }
                        } else {
                            v8->f0x12ea_16 = v13 + 1;
                            v17 = v13;
                        }
                        v18 = *(ptr_u *)(local_110 + 168);
                        v19 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v17 << 4);
                        *(ptr_u *)(v19 + 4848) = v18;
                        *(uint16_u *)(v19 + 4856) = 1;
                        sub_1400716e0(v18 + 8);
                        v5 = v17;
                    }
                } else {
                    v5 = 0xffffffff;
                }
            L_b15:
                v20 = (struct s_1450f6d40_35 *)a2->f0x38_64;
                if (v20 == NULL) {
                    v21 = a2;
                } else {
                    v21 = *(ptr_u *)(*(uint64_u *)v20->f0xa8_64 + 128);
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint16_u *)v2 == 0) {
                    if ((int32_t)v5 >= 0) {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v22 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v5 << 4);
                        v23 = (void *)(v22 + 4856);
                        v24 = *(uint16_u *)v23;
                        *(uint16_u *)v23 = v24 - 1;
                        if (v24 == 1) {
                            v25 = *(ptr_u *)(v22 + 4848);
                            v26 = v25->f0x20_64;
                            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                                v27 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                                v27->f0x1440_8 = 1;
                                v28 = sub_1400063f0();
                                v27->f0x1438_64 = v28;
                            } else {
                                v28 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                            }
                            if (v28 != v26) {
                                sub_1402c59f0((void *)v25 + 8);
                            }
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            v29 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                            *(uint16_u *)v29 = *(uint16_u *)v29 - 1;
                        }
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v30 = (void *)*(uint64_t __seg_gs *)0x58;
                        v31 = *(uint64_u *)v30 + 4976;
                        v32 = (uint32_t)*(uint16_u *)v31 - 1;
                        v33 = *(uint8_t *)(*(uint64_u *)(v30 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        *(uint16_u *)v31 = v32;
                        if (v33 != 0) {
                            v34 = v32;
                        } else {
                            sub_1455db994();
                            v34 = *(uint16_u *)v31;
                        }
                    } else {
                        v35 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                        v36 = (uint32_t)*(uint16_u *)v35 - 1;
                        *(uint16_u *)v35 = v36;
                        v34 = v36;
                    }
                    if (v34 == 0) {
                        v37 = *(uint64_u *)&g_14a95ded0;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                            v38 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                            v38->f0x1440_8 = 1;
                            v39 = sub_1400063f0();
                            v38->f0x1438_64 = v39;
                        } else {
                            v39 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                        }
                        if (v39 != v37) {
                            sub_1402c59f0(&g_14a95deb8);
                        }
                    }
                }
            } else {
                v21 = a2;
            }
            v40 = v21->f0x28_64;
            if (v40 == 0) goto L_b1;
            __unknown("unlifted vcvtph2ps",   (uint16_t)a3,   &v41);
            v42 = (uint128_t)as_u32(f32_max_x86(0.0f, as_f32((uint32_t)v41)));
            v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
            if (v21 != a2) {
                local_c8 = v43;
                sub_14023a1b0(v40, a1, a2, &local_c8);
                return;
            }
            *(uint128_t *)local_108 = v43;
            *(uint64_u *)a1 = 0x3f800000;
            *(uint64_u *)((void *)a1 + 8) = 0;
            *(uint64_u *)((void *)a1 + 16) = 0x3f80000000000000;
            *(uint64_u *)((void *)a1 + 24) = 0;
            *(uint64_u *)((void *)a1 + 32) = 0;
            *(uint64_u *)((void *)a1 + 40) = 0x3f800000;
            *(uint128_t *)((void *)a1 + 48) = 0;
            v44 = (uint64_t)local_108;
            v45 = v40 + 64;
        } else {
            if (((uint8_t)(a3 >> 16) & 8) == 0) goto L_b1;
            v46 = *(uint128_t *)((void *)a2 + 128);
            v47 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v48 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v46, v46, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v49 = v_fmuladd32x4(v_shuffle64x2(v48, v48, 1, 3), 0x4200000042000000, v46);
            v50 = v_shuffle32x4(0, *(uint128_u *)((void *)a2 + 96), 4, 5, 6, 3);
            v51 = v_shuffle32x4(0, *(uint128_u *)((void *)a2 + 112), 4, 5, 6, 3);
            *(uint128_t *)local_108 = *(uint128_t *)((void *)a2 + 80);
            v52 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v47), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v47, v47);
            v53 = v_fround_rtz32x4(v_fmul32x4(v49, v52));
            v54 = v_truncsats32to16x4(v_ftosi_rtz32x4(v53));
            *(uint128_t *)&local_108[48] = v_shuffle32x4(v_shuffle32x4(v49, v_fmuladd32x4(v_fneg32x4(v53), u128(0x4200000042000000, 0x4200000042000000), v49), 4, 5, 2, 3), ((uint128_t)v54 << 64) | v54, 0, 1, 2, 4);
            *(uint128_t *)&local_108[16] = v50;
            *(uint128_t *)&local_108[32] = v51;
            v55 = (void *)a2->f0x20_64;
            if (v55 == NULL) {
                v56 = *(uint128_u *)local_108;
                v57 = *(uint128_u *)&local_108[16];
                v58 = *(uint128_u *)&local_108[48];
                *(uint128_u *)((void *)a1 + 32) = *(uint128_u *)&local_108[32];
                *(uint128_u *)((void *)a1 + 48) = v58;
                *(uint128_u *)a1 = v56;
                *(uint128_u *)((void *)a1 + 16) = v57;
                return;
            }
            __unknown("unlifted vcvtph2ps",   (uint16_t)a3,   &v59);
            v60 = (uint128_t)as_u32(f32_max_x86(0.0f, as_f32((uint32_t)v59)));
            *(uint128_t *)local_a8 = *(uint128_t *)(v55 + 480);
            v61 = *(uint128_t *)(v55 + 528);
            v62 = v_fround_rtz32x4(v_fmul32x4(v61, v52));
            v63 = v_truncsats32to16x4(v_ftosi_rtz32x4(v62));
            v64 = v_shuffle32x4(0, *(uint128_u *)(v55 + 512), 4, 5, 6, 3);
            v65 = v_shuffle32x4(0, *(uint128_u *)(v55 + 496), 4, 5, 6, 3);
            *(uint128_t *)&local_a8[48] = v_shuffle32x4(v_shuffle32x4(v61, v_fmuladd32x4(v62, u128(0xc2000000c2000000, 0xc2000000c2000000), v61), 4, 5, 2, 3), ((uint128_t)v63 << 64) | v63, 0, 1, 2, 4);
            local_b8 = v_shuffle32x4(v60, v60, 0, 0, 0, 0);
            *(uint128_t *)&local_a8[16] = v65;
            *(uint128_t *)&local_a8[32] = v64;
            *(uint64_u *)a1 = 0x3f800000;
            *(uint64_u *)((void *)a1 + 8) = 0;
            *(uint64_u *)((void *)a1 + 16) = 0x3f80000000000000;
            *(uint64_u *)((void *)a1 + 24) = 0;
            *(uint64_u *)((void *)a1 + 32) = 0;
            *(uint64_u *)((void *)a1 + 40) = 0x3f800000;
            *(uint128_t *)((void *)a1 + 48) = 0;
            v44 = (uint64_t)&local_b8;
            v45 = (uint64_t)local_a8;
            v40 = (uint64_t)local_108;
        }
        sub_140237bc0(v44, v45, v40, a1);
        a1->f0x1c_32 = 0;
        a1->f0x2c_32 = 0;
        return;
    }
L_b1:
    v66 = *(uint128_t *)((void *)a2 + 128);
    v67 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v66, v66, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v68 = v_fmuladd32x4(v_shuffle64x2(v67, v67, 1, 3), 0x4200000042000000, v66);
    v69 = v_shuffle32x4(0, *(uint128_u *)((void *)a2 + 96), 4, 5, 6, 3);
    v70 = v_shuffle32x4(0, *(uint128_u *)((void *)a2 + 112), 4, 5, 6, 3);
    *(uint128_t *)a1 = *(uint128_t *)((void *)a2 + 80);
    v71 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v72 = v_fround_rtz32x4(v_fmul32x4(v68, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v71), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v71, v71)));
    v73 = v_truncsats32to16x4(v_ftosi_rtz32x4(v72));
    *(uint128_t *)((void *)a1 + 48) = v_shuffle32x4(v_shuffle32x4(v68, v_fmuladd32x4(v_fneg32x4(v72), u128(0x4200000042000000, 0x4200000042000000), v68), 4, 5, 2, 3), ((uint128_t)v73 << 64) | v73, 0, 1, 2, 4);
    *(uint128_t *)((void *)a1 + 16) = v69;
    *(uint128_t *)((void *)a1 + 32) = v70;
    return;
}
