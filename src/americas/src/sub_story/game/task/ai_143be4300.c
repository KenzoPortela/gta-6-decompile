#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143be4300.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/peds/peds_140234c80.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/stats/stats_1413cf5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141bbac40.h"
#include "americas/src/sub_story/game/physics/physics_1420f2120.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/task/ai_144faa1d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1454355a0.h"
#include "americas/src/sub_story/game/physics/physics_1455b8fc0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_143be4300(uint64_t a1, struct s_143be4300_1 *a2)
{
    struct s_143be4300_33 *v1;
    uint8_t v2, v5, v17, v41, v48, v50;
    void *v3, *v7, *v14, *v25, *v31, *v38, *v55;
    struct s_143be4300_34 *v4, *v54;
    uint64_t v6, v8, v9, v12, v13, v26, v30, v34, v36, v37, v39, v43, v45, v47, v52, v63;
    struct s_143be4300_40 *v10, *v27;
    struct s_143be4300_39 *v11;
    struct s_143be4300_36 *v15, *v35, *v46;
    struct s_143be4300_49 *v16;
    struct s_143be4300_50 *v18;
    struct s_143be4300_51 *v19;
    uint16_t v20, v22, v24, v32, v42;
    struct s_143be4300_52 *v21;
    struct s_143be4300_55 *v23;
    struct s_143be4300_1 *v28;
    struct s_143be4300_41 *v29;
    struct s_143be4300_44 *v33;
    uint32_t v40, v44, v49, v51, v53;
    uint128_t v56, v57, v58, v59, v60, v61, v62;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[64];

    v1 = (struct s_143be4300_33 *)a2->f0x10_64;
    v2 = a2->f0x14c_8;
    v3 = (void *)(a1 & 0xfffffffffffffff0);
    if (v2 == 2) {
        v4 = *(ptr_u *)(v3 + 56);
        sub_1455b8fc0(v3);
        if ((v4->f0x1a_8 & 0x20) == 0) {
            return;
        }
        if ((a2->f0x154_8 & 2) != 0) {
            if ((v4->f0x1b_8 & 2) != 0) {
                sub_1420f2120(v4);
                VCALL(v3, 103)(v3, v4);
                v5 = 1;
            } else {
                *(uint64_u *)local_88 = 0x3f800000;
                *(uint64_u *)&local_88[8] = 0;
                *(uint64_u *)&local_88[16] = 0x3f80000000000000;
                *(uint64_u *)&local_88[24] = 0;
                *(uint64_u *)&local_88[32] = 0;
                *(uint64_u *)&local_88[40] = 0x3f800000;
                *(uint128_t *)&local_88[48] = 0;
                v6 = sub_144faa1d0(v3, local_88, 1);
                v5 = v6;
                if ((uint8_t)v6 != 0) {
                    sub_141bbac40(v4, local_88, ((uint64_t)(v4->f0x156_8 != 1) << 1) + 1, 0.0);
                    VCALL(v3, 103)(v3, v4);
                }
            }
            a2->f0x154_8 = a2->f0x154_8 & 0xfd;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v7 = (void *)*(uint64_t __seg_gs *)0x58;
                v8 = *(uint64_u *)v7 + 4840;
                if (*(uint8_t *)(*(uint64_u *)(v7 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
            }
            if (*(uint16_u *)v8 == 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                if (*(uint16_u *)v9 == 0) {
                    sub_1400716e0(&g_14a95deb8);
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                *(uint16_u *)v9 = *(uint16_u *)v9 + 1;
                v10 = (struct s_143be4300_40 *)v4->f0x38_64;
                if (v10 == NULL) {
                    v11 = (struct s_143be4300_39 *)__clobbered_rdx;
                    v12 = 0xffffffff;
                } else {
                    local_98 = v8;
                    local_90 = (uint64_t)v10;
                    v13 = v10->f0xa8_64;
                    v14 = (void *)*(uint64_t __seg_gs *)0x58;
                    v11 = (struct s_143be4300_39 *)(uint64_t)*(uint32_u *)&g_146e08b2c;
                    v15 = *(ptr_u *)v14;
                    v16 = *(ptr_u *)(v14 + ((uint64_t)v11 << 3));
                    v17 = v16->f0x8_8;
                    v12 = 0;
                    v18 = (void *)v15 + 4848;
                    for (;;) {
                        if (v17 == 0) {
                            sub_1455db994();
                            v19 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v17 = v19->f0x8_8;
                            v11 = (struct s_143be4300_39 *)__clobbered_rdx;
                        }
                        v20 = v15->f0x12ea_16;
                        if (v12 >= v20) break;
                        if (v17 == 0) {
                            sub_1455db994();
                            v21 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v17 = v21->f0x8_8;
                            v11 = (struct s_143be4300_39 *)__clobbered_rdx;
                        }
                        if (v18->f0x0_64 == v13) {
                            v18->f0x8_16 = v18->f0x8_16 + 1;
                            v8 = local_98;
                            goto L_b26;
                        }
                        v12 = v12 + 1;
                        v18 = (void *)v18 + 16;
                    }
                    if (v17 == 0) {
                        sub_1455db994();
                        v22 = v15->f0x12ea_16;
                        v23 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v15->f0x12ea_16 = (uint32_t)v22 + 1;
                        if (v23->f0x8_8 != 0) {
                            v24 = v22;
                        } else {
                            sub_1455db994();
                            v24 = v22;
                        }
                    } else {
                        v15->f0x12ea_16 = v20 + 1;
                        v24 = v20;
                    }
                    v8 = local_98;
                    v25 = *(ptr_u *)(local_90 + 168);
                    v26 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v24 << 4);
                    *(ptr_u *)(v26 + 4848) = v25;
                    *(uint16_u *)(v26 + 4856) = 1;
                    sub_1400716e0(v25 + 8);
                    v11 = (struct s_143be4300_39 *)__clobbered_rdx;
                    v12 = v24;
                }
            } else {
                v11 = (struct s_143be4300_39 *)__clobbered_rdx;
                v12 = 0xffffffff;
            }
        L_b26:
            v27 = (struct s_143be4300_40 *)v4->f0x38_64;
            if (v27 == NULL) {
                v28 = NULL;
            } else {
                v29 = (struct s_143be4300_41 *)v27->f0x88_64;
                if (v29 == NULL) {
                    v28 = NULL;
                } else if ((v29->f0xcf_8 & 1) == 0) {
                    v28 = NULL;
                } else {
                    v28 = (struct s_143be4300_1 *)v29->f0x80_64;
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v11 = (struct s_143be4300_39 *)__clobbered_rdx;
            }
            if (*(uint16_u *)v8 == 0) {
                if ((int32_t)v12 >= 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v11 = (struct s_143be4300_39 *)__clobbered_rdx;
                    }
                    v30 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v12 << 4);
                    v31 = (void *)(v30 + 4856);
                    v32 = *(uint16_u *)v31;
                    *(uint16_u *)v31 = v32 - 1;
                    if (v32 == 1) {
                        v33 = *(ptr_u *)(v30 + 4848);
                        v34 = v33->f0x20_64;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                            v35 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                            v35->f0x1440_8 = 1;
                            v36 = sub_1400063f0();
                            v35->f0x1438_64 = v36;
                            v11 = (struct s_143be4300_39 *)__clobbered_rdx;
                        } else {
                            v36 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                        }
                        if (v36 != v34) {
                            sub_1402c59f0((void *)v33 + 8);
                            v11 = (struct s_143be4300_39 *)__clobbered_rdx;
                        }
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v11 = (struct s_143be4300_39 *)__clobbered_rdx;
                        }
                        v37 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                        *(uint16_u *)v37 = *(uint16_u *)v37 - 1;
                    }
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v38 = (void *)*(uint64_t __seg_gs *)0x58;
                    v11 = *(ptr_u *)(v38 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v39 = *(uint64_u *)v38 + 4976;
                    v40 = (uint32_t)*(uint16_u *)v39 - 1;
                    v41 = v11->f0x8_8;
                    *(uint16_u *)v39 = v40;
                    if (v41 != 0) {
                        v42 = v40;
                    } else {
                        sub_1455db994();
                        v42 = *(uint16_u *)v39;
                        v11 = (struct s_143be4300_39 *)__clobbered_rdx;
                    }
                } else {
                    v43 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                    v44 = (uint32_t)*(uint16_u *)v43 - 1;
                    *(uint16_u *)v43 = v44;
                    v42 = v44;
                }
                if (v42 == 0) {
                    v45 = *(uint64_u *)&g_14a95ded0;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        v46 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                        v46->f0x1440_8 = 1;
                        v47 = sub_1400063f0();
                        v46->f0x1438_64 = v47;
                        v11 = (struct s_143be4300_39 *)__clobbered_rdx;
                    } else {
                        v47 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v47 != v45) {
                        sub_1402c59f0(&g_14a95deb8);
                        v11 = (struct s_143be4300_39 *)__clobbered_rdx;
                    }
                }
            }
            if (v28 != NULL) {
                if ((uint8_t)sub_140234c80(v28, ((uint64_t)v11 & 0xffffffffffffff00) | 1, (__clobbered_r8 & 0xffffffffffffff00) | 1, (__clobbered_r9 & 0xffffffffffffff00) | 1) != 0) {
                    VCALL(v3, 103)(v3, v4); return;
                }
            }
            v5 = 0;
        }
        if (v1 == NULL || v5 != 0) {
            return;
        }
        v48 = v1->f0x30_8;
        if ((uint8_t)sub_144dd12a0(v48, v1->f0x9c_32, local_88) != 0) {
            v49 = *(uint32_u *)local_88;
            if ((*(uint32_u *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v48 << 3)) + 16) + ((uint64_t)(v49 >> 5) << 2)) >> (v49 & 0x1f)) & 1) {
                v50 = *(uint8_t *)(v3 + 48);
                if ((uint8_t)sub_144dd12a0(v50, *(uint32_u *)(v3 + 156), local_88) != 0) {
                    v51 = *(uint32_u *)local_88;
                    v52 = *(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v50 << 3)) + 16) + ((uint64_t)(v51 >> 5) << 2);
                    v53 = atomic_or32(v52, (uint32_t)1 << ((uint8_t)v51 & 0x1f));
                }
            }
        }
    } else {
        if (v2 != 1) {
            return;
        }
        if (v1 == NULL) {
            return;
        }
        v54 = *(ptr_u *)(v3 + 56);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (v54 == NULL) {
            return;
        }
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2853) == 0 || v54->f0x10_32 == 0) {
            return;
        }
        if ((uint8_t)sub_144dd11b0(*(uint32_u *)(v3 + 156)) == 0 || v1->f0x30_8 == 3) {
            return;
        }
        v55 = (void *)v1->f0x38_64;
        if (v55 == NULL) {
            sub_1454355a0(v54, 0);
        } else {
            sub_1454355a0(v54, *(uint8_t *)(v55 + 24) & 1);
            if ((*(uint8_t *)(v55 + 25) & 1) != 0 && (v54->f0x19_8 & 1) == 0) {
                sub_1401e3f50(v54);
            }
        }
        if ((v54->f0x19_8 & 1) != 0) {
            v56 = *(uint128_t *)((void *)v54 + 128);
            v57 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v56, v56, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v58 = v_fmuladd32x4(v_shuffle64x2(v57, v57, 1, 3), 0x4200000042000000, v56);
            v59 = v_shuffle32x4(0, *(uint128_u *)((void *)v54 + 96), 4, 5, 6, 3);
            v60 = v_shuffle32x4(0, *(uint128_u *)((void *)v54 + 112), 4, 5, 6, 3);
            *(uint128_t *)local_88 = *(uint128_t *)((void *)v54 + 80);
            v61 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v62 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v61), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v61, v61), v58));
            v63 = v_truncsats32to16x4(v_ftosi_rtz32x4(v62));
            *(uint128_t *)&local_88[48] = v_shuffle32x4(v_shuffle32x4(v58, v_fmuladd32x4(v_fneg32x4(v62), u128(0x4200000042000000, 0x4200000042000000), v58), 4, 5, 2, 3), ((uint128_t)v63 << 64) | v63, 0, 1, 2, 4);
            *(uint128_t *)&local_88[16] = v59;
            *(uint128_t *)&local_88[32] = v60;
            sub_1413cf5a0(v54, local_88);
        }
    }
    return;
}
