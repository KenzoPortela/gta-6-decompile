#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140064630.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/vfx/vfx_140ee8730.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144efd450.h"
#include "americas/src/sub_story/game/task/ai_144faa1e0.h"
#include "americas/src/sub_story/game/task/ai_144fab240.h"
#include "americas/src/sub_story/game/physics/physics_1454357e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454cea70.h"
#include "americas/src/sub_story/game/streaming/streaming_145509320.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ce9e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140064630(struct s_140064630_0 *a1, uint32_t a2, uint8_t a3)
{
    struct s_140064630_33 *v1;
    struct s_140064630_34 *v2;
    bool v3;
    uint32_t v4, v49, v53, v58;
    uint64_t v5, v7, v10, v17, v20, v21, v23, v25, v37, v39, v43, v45, v46, v48, v52, v54, v56;
    struct s_140064630_36 *v6;
    uint16_t v8, v9, v31, v33, v35, v41, v51;
    uint8_t v11, v18, v28, v50;
    uint128_t v12, v13, v14, v15;
    struct s_140064630_38 *v16, *v57;
    void *v19, *v24, *v36, *v40, *v47;
    struct s_140064630_42 *v22, *v38;
    struct s_140064630_40 *v26, *v44, *v55;
    struct s_140064630_50 *v27;
    struct s_140064630_51 *v29;
    struct s_140064630_52 *v30;
    struct s_140064630_53 *v32;
    struct s_140064630_55 *v34;
    struct s_140064630_45 *v42;
    struct s_144e43940_1 *v59;
    uint8_t local_f1;
    uint8_t local_f0[24];
    uint8_t local_d8[106];

    v1 = (struct s_140064630_33 *)sub_144efd450(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140064630_34 *)v1->f0x10_64;
    v3 = v2 == NULL;
    if (!v3 && v2->f0x38_64 != 0) {
        v4 = v1->f0xa0_32;
        v5 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v4 << 4);
        if (*(uint16_u *)(v5 + 8) == (uint16_t)(v4 >> 16)) {
            v6 = *(ptr_u *)v5;
            if (v6 != NULL) {
                v7 = *(uint64_u *)(v6->f0x8_64 + 32);
                if (v7 != 0) {
                    if (*(uint8_t *)(v7 + 16) != 6) goto L_b12;
                    v8 = v1->f0xa4_16;
                    if (v8 == 0xfffe) goto L_b12;
                    v9 = (uint16_t)sub_1403dc2f0(v6, v8);
                    if (v9 != 0xffff && v9 < *(uint16_u *)(v7 + 154)) {
                        if (*(uint64_u *)(*(uint64_u *)(v7 + 112) + ((uint64_t)v9 << 3)) != 0) goto L_b12;
                    }
                }
            }
        }
        sub_144fab240(local_d8, v2, 0xffffffff00000000, (uint32_t)(int16_t)v1->f0x148_16);
        v1->f0xa0_64 = *(uint64_u *)local_d8;
    }
L_b12:
    v10 = sub_140ae2100(a1->f0x38_64, v2, v1->f0xa0_64, v1->f0x150_8 & 1);
    v11 = v1->f0x14c_8;
    v1->f0x14c_8 = v10;
    if ((uint8_t)v10 != 1) {
        if (v11 != 2) {
            if ((uint8_t)a2 != 0) {
                *(uint64_u *)local_d8 = 0x3f800000;
                *(uint64_u *)&local_d8[8] = 0;
                *(uint64_u *)&local_d8[16] = 0x3f80000000000000;
                *(uint64_u *)&local_d8[24] = 0;
                *(uint64_u *)&local_d8[32] = 0;
                *(uint64_u *)&local_d8[40] = 0x3f800000;
                *(uint128_t *)&local_d8[48] = 0;
                sub_144faa1e0(local_d8, a1, 1);
                v12 = *(uint128_t *)((void *)a1 + 112);
                v13 = *(uint128_t *)&local_d8[48];
                *(uint128_t *)&local_f0[8] = v_sub16x8(v13, v12);
                v14 = v_shuffle32x4(v_fsub32x4(v13, v12), *(uint128_u *)&local_f0[8], 0, 1, 2, 7);
                v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                VCALL(a1, 46)(a1, local_d8, 1, 1, (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v14) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd))) & 7) != 0);
            }
            if (((a1->f0x30_8 != 3) & a3) == 0) {
                sub_140ee8730(a1);
            } else {
                v1->f0x151_8 = v1->f0x151_8 | 0x10;
            }
        }
        v16 = (struct s_140064630_38 *)a1->f0x38_64;
        if (v16 == NULL) {
            return;
        }
        v17 = sub_1454cea70(a1->f0x9c_32);
        v18 = v17;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v19 = (void *)*(uint64_t __seg_gs *)0x58;
            v20 = *(uint64_u *)v19 + 4840;
            if (*(uint8_t *)(*(uint64_u *)(v19 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v20 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
        }
        if (*(uint16_u *)v20 == 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v21 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            if (*(uint16_u *)v21 == 0) {
                sub_1400716e0(&g_14a95deb8);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint16_u *)v21 = *(uint16_u *)v21 + 1;
            v22 = (struct s_140064630_42 *)v16->f0x38_64;
            if (v22 == NULL) {
                v23 = 0xffffffff;
            } else {
                local_f1 = v17;
                v24 = (void *)*(uint64_t __seg_gs *)0x58;
                v25 = v22->f0xa8_64;
                v26 = *(ptr_u *)v24;
                v27 = *(ptr_u *)(v24 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v28 = v27->f0x8_8;
                v23 = 0;
                v29 = (void *)v26 + 4848;
                for (;;) {
                    if (v28 == 0) {
                        sub_1455db994();
                        v30 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v28 = v30->f0x8_8;
                    }
                    v31 = v26->f0x12ea_16;
                    if (v23 >= v31) break;
                    if (v28 == 0) {
                        sub_1455db994();
                        v32 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v28 = v32->f0x8_8;
                    }
                    if (v29->f0x0_64 == v25) {
                        v29->f0x8_16 = v29->f0x8_16 + 1;
                        v18 = local_f1;
                        goto L_b29;
                    }
                    v23 = v23 + 1;
                    v29 = (void *)v29 + 16;
                }
                if (v28 == 0) {
                    sub_1455db994();
                    v33 = v26->f0x12ea_16;
                    v18 = local_f1;
                    v34 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v26->f0x12ea_16 = (uint32_t)v33 + 1;
                    if (v34->f0x8_8 != 0) {
                        v35 = v33;
                    } else {
                        sub_1455db994();
                        v35 = v33;
                    }
                } else {
                    v18 = local_f1;
                    v26->f0x12ea_16 = v31 + 1;
                    v35 = v31;
                }
                v36 = (void *)v22->f0xa8_64;
                v37 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v35 << 4);
                *(ptr_u *)(v37 + 4848) = v36;
                *(uint16_u *)(v37 + 4856) = 1;
                sub_1400716e0(v36 + 8);
                v23 = v35;
            }
        } else {
            v23 = 0xffffffff;
        }
    L_b29:
        v38 = (struct s_140064630_42 *)v16->f0x38_64;
        if (v38 != NULL) {
            sub_1455ce9e0(v38, v18);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint16_u *)v20 != 0) {
            return;
        }
        if ((int32_t)v23 >= 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v39 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v23 << 4);
            v40 = (void *)(v39 + 4856);
            v41 = *(uint16_u *)v40;
            *(uint16_u *)v40 = v41 - 1;
            if (v41 == 1) {
                v42 = *(ptr_u *)(v39 + 4848);
                v43 = v42->f0x20_64;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v44 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v44->f0x1440_8 = 1;
                    v45 = sub_1400063f0();
                    v44->f0x1438_64 = v45;
                } else {
                    v45 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v45 != v43) {
                    sub_1402c59f0((void *)v42 + 8);
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v46 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                *(uint16_u *)v46 = *(uint16_u *)v46 - 1;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v47 = (void *)*(uint64_t __seg_gs *)0x58;
            v48 = *(uint64_u *)v47 + 4976;
            v49 = (uint32_t)*(uint16_u *)v48 - 1;
            v50 = *(uint8_t *)(*(uint64_u *)(v47 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint16_u *)v48 = v49;
            if (v50 != 0) {
                v51 = v49;
            } else {
                sub_1455db994();
                v51 = *(uint16_u *)v48;
            }
        } else {
            v52 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            v53 = (uint32_t)*(uint16_u *)v52 - 1;
            *(uint16_u *)v52 = v53;
            v51 = v53;
        }
        if (v51 != 0) {
            return;
        }
        v54 = *(uint64_u *)&g_14a95ded0;
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            v55 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v55->f0x1440_8 = 1;
            v56 = sub_1400063f0();
            v55->f0x1438_64 = v56;
        } else {
            v56 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        }
        if (v56 != v54) {
            sub_1402c59f0(&g_14a95deb8);
        }
    } else {
        sub_145509320(a1);
        if (v11 != 2) {
            return;
        }
        v57 = (struct s_140064630_38 *)a1->f0x38_64;
        if (v57 == NULL) {
            if (v3 || v1->f0x144_32 != 0x79c846e1) {
                return;
            }
            if (v2->f0x30_8 == 2) {
                return;
            }
            do {
                v58 = v2->f0x9c_32;
                if ((uint8_t)sub_144dd11b0(v58) == 0) {
                    return;
                }
                v2 = (struct s_140064630_34 *)sub_144de6230(v58);
            } while (v2->f0x30_8 != 2);
            memcpy(local_d8, (void *)v1 + 176, 144);
            *(ptr_u *)local_d8 = v2;
            v59 = (struct s_144e43940_1 *)v2->f0x38_64;
            if (v59 == NULL) {
                *(uint64_u *)local_f0 = 0xffffffff00000000;
            } else {
                sub_144e43930(v59, local_f0);
            }
            *(uint64_u *)&local_d8[8] = *(uint64_u *)local_f0;
            *(uint32_u *)&local_d8[16] = 0xffffffff;
            *(uint16_u *)&local_d8[104] = 257;
            sub_140adf130(a1, local_d8);
        } else if ((v57->f0x1a_8 & 0x20) != 0) {
            *(uint8_t *)local_d8 = 2;
            *(uint64_u *)&local_d8[4] = 0x100000000;
            sub_1454357e0(v57, 0, local_d8);
        }
    }
    return;
}
