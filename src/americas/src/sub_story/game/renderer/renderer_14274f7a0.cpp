#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14274f7a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/vfx/vfx_140064630.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_140153750.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/script/script_14018aa50.h"
#include "americas/src/sub_story/game/peds/peds_1401bcbd0.h"
#include "americas/src/sub_story/game/scene/scene_1401f73c0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/physics/physics_14033e6a0.h"
#include "americas/src/sub_story/game/network/network_140375780.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/scene/scene_140960800.h"
#include "americas/src/sub_story/game/audio/audio_1414b2d80.h"
#include "americas/src/sub_story/game/renderer/renderer_141701040.h"
#include "americas/src/sub_story/game/renderer/renderer_1419bd170.h"
#include "americas/src/sub_story/game/renderer/renderer_1424e2930.h"
#include "americas/src/sub_story/game/renderer/renderer_1437d4f20.h"
#include "americas/src/sub_story/game/renderer/renderer_1437d5c00.h"
#include "americas/src/sub_story/game/renderer/renderer_143956620.h"
#include "americas/src/sub_story/game/physics/physics_143c9ab60.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ce9e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_1462e6510::vf54()
{
    return sub_142750200(this);
}

int8_t class_1462e6510::vf62()
{
    return (this->f0xb4_32 & 0x3e) != 14;
}

void class_1462e6510::vf101(uint32_t a2, uint128_t a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1;
    uint64_t v2;
    struct s_1437d4f20_0 *v3;

    v1 = a5;
    v2 = a6;
    if ((this->f0x37_8 & 1) != 0) {
        return;
    }
    if ((uint8_t)sub_144ef4040(((struct s_1400016d0_33 *)(this))) != 0) {
        return;
    }
    if ((this->f0xee_8 & 0x40) == 0) {
        v3 = (struct s_1437d4f20_0 *)sub_1424e2930(this->f0x9c_32);
        if (v3 == NULL) {
            sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(this)), this->f0xc0_16, 9, 1, 1, 1, 1, 5);
            v3 = (struct s_1437d4f20_0 *)sub_1424e2930(this->f0x9c_32);
            if (v3 == NULL) {
                return;
            }
        }
        sub_1437d4f20(v3, a2, a3, (uint8_t)a4, v1, v2);
        this->f0xee_8 = this->f0xee_8 | 0x40;
        sub_143956620(((struct class_1461fd800 *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)&g_14a210c48 + 1088))), v3);
        sub_143956620(((struct class_1461fd800 *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)&g_1499a9f80 + 1088))), v3); return;
    }
    return;
}

void class_1462e6510::vf102(uint8_t a2)
{
    uint32_t v1, v3;
    struct s_1437d5c00_0 *v2;
    uint64_t local_40;
    uint8_t local_38[32];

    v1 = this->f0xec_32;
    if ((v1 >> 22) & 1) {
        v2 = (struct s_1437d5c00_0 *)sub_1424e2930(this->f0x9c_32);
        if (v2 == NULL) {
            v3 = v1;
        } else {
            sub_1437d5c00(v2);
            v3 = this->f0xec_32;
        }
        this->f0xec_32 = v3 & 0xffbfffff;
    }
    if (a2 != 0) {
        *(ptr_u *)local_38 = &local_40;
        local_40 = (uint64_t)this;
        *(ptr_u *)&local_38[8] = (void *)sub_1427501e0;
        *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        sub_1402e5b80(6, ((struct s_140007b80_0 *)(local_38)));
    }
    return;
}

int8_t class_1462e6510::vf105()
{
    return (this->f0xec_8 & 0x20) == 0;
}

int8_t sub_14274f990(struct s_14274f990_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;
    bool v3;

    v1 = a2 & 0x3fffff;
    v2 = v1 != 0x3fffff ? v1 : 0xffffffff;
    *(uint8_t *)a1->f0x0_64 = 1;
    v3 = (((uint32_t)1 << ((uint8_t)v2 & 0x1f)) & *(uint32_u *)(*(uint64_u *)&g_14aad4050 + ((uint64_t)(v2 >> 5) << 2))) == 0;
    if (!v3) {
        *(uint8_t *)a1->f0x8_64 = 0;
    }
    return v3;
}

void sub_14274f9e0(struct s_14274f9e0_0 *a1)
{
    struct s_14274f9e0_33 *v1;
    struct s_14274f9e0_34 *v2;
    struct s_14274f9e0_35 *v3;
    void *v4, *v9, *v21, *v25, *v32;
    uint64_t v5, v6, v8, v10, v22, v24, v28, v30, v31, v33, v37, v39, v41;
    struct s_14274f9e0_39 *v7, *v23;
    struct s_14274f9e0_37 *v11, *v29, *v40;
    struct s_14274f9e0_47 *v12;
    uint8_t v13, v35;
    struct s_14274f9e0_48 *v14;
    struct s_14274f9e0_49 *v15;
    uint16_t v16, v18, v20, v26, v36;
    struct s_14274f9e0_50 *v17;
    struct s_14274f9e0_52 *v19;
    struct s_14274f9e0_42 *v27;
    uint32_t v34, v38;
    uint64_t local_68;
    uint8_t local_60[32];

    if ((a1->f0x36_8 & 6) == 0) {
        if ((a1->f0x31_8 & 0x41) == 0) {
            return;
        }
    }
    v1 = (struct s_14274f9e0_33 *)a1->f0x38_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x10_32 == 0) {
        return;
    }
    v2 = (struct s_14274f9e0_34 *)sub_144e63d10(a1->f0x9c_32);
    if (v1->f0x156_8 != 1 || (v1->f0x1c_8 & 8) != 0) {
        if (v2 == NULL) {
            return;
        }
    } else {
        if (v2 == NULL) {
            *(ptr_u *)local_60 = &local_68;
            local_68 = (uint64_t)a1;
            *(ptr_u *)&local_60[8] = (void *)sub_14274fef0;
            *(ptr_u *)&local_60[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_60[24] = (void *)sub_140004380;
            sub_1402e5b80(6, ((struct s_140007b80_0 *)(local_60)));
            return;
        }
        sub_143c9d9f0(((struct class_14653e240 *)(v2)), 0, 0);
    }
    v3 = (struct s_14274f9e0_35 *)v2->f0x860_64;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
        sub_1455db994();
        v4 = (void *)*(uint64_t __seg_gs *)0x58;
        v5 = *(uint64_u *)v4 + 4840;
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
    }
    if (*(uint16_u *)v5 == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        if (*(uint16_u *)v6 == 0) {
            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint16_u *)v6 = *(uint16_u *)v6 + 1;
        v7 = (struct s_14274f9e0_39 *)v3->f0x38_64;
        if (v7 == NULL) {
            v8 = 0xffffffff;
        } else {
            v9 = (void *)*(uint64_t __seg_gs *)0x58;
            v10 = v7->f0xa8_64;
            v11 = ((struct s_140064630_40 *)(*(ptr_u *)v9));
            v12 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v9)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v13 = v12->f0x8_8;
            v8 = 0;
            v14 = ((struct s_140038110_0 *)(((char *)((void *)v11)) + 4848));
            for (;;) {
                if (v13 == 0) {
                    sub_1455db994();
                    v15 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v13 = v15->f0x8_8;
                }
                v16 = v11->f0x12ea_16;
                if (v8 >= v16) break;
                if (v13 == 0) {
                    sub_1455db994();
                    v17 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v13 = v17->f0x8_8;
                }
                if (v14->f0x0_64 == v10) {
                    v14->f0x8_16 = v14->f0x8_16 + 1;
                    goto L_b14;
                }
                v8 = v8 + 1;
                v14 = ((struct s_140038110_0 *)(((char *)((void *)v14)) + 16));
            }
            if (v13 == 0) {
                sub_1455db994();
                v18 = v11->f0x12ea_16;
                v19 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v11->f0x12ea_16 = (uint32_t)v18 + 1;
                if (v19->f0x8_8 != 0) {
                    v20 = v18;
                } else {
                    sub_1455db994();
                    v20 = v18;
                }
            } else {
                v11->f0x12ea_16 = v16 + 1;
                v20 = v16;
            }
            v21 = (void *)v7->f0xa8_64;
            v22 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v20 << 4);
            *(ptr_u *)(v22 + 4848) = v21;
            *(uint16_u *)(v22 + 4856) = 1;
            sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v21)) + 8)));
            v8 = v20;
        }
    } else {
        v8 = 0xffffffff;
    }
L_b14:
    v23 = (struct s_14274f9e0_39 *)v3->f0x38_64;
    if (v23 != NULL) {
        sub_1455ce9e0(v23, 0);
        sub_1419bd170(v23, 0);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint16_u *)v5 != 0) {
        return;
    }
    if ((int32_t)v8 >= 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v24 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v8 << 4);
        v25 = (void *)(v24 + 4856);
        v26 = *(uint16_u *)v25;
        *(uint16_u *)v25 = v26 - 1;
        if (__builtin_expect(!!(v26 == 1), 0)) {
            v27 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v24 + 4848)));
            v28 = v27->f0x20_64;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v29 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v29->f0x1440_8 = 1;
                v30 = sub_1400063f0();
                v29->f0x1438_64 = v30;
            } else {
                v30 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v30 != v28) {
                sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v27)) + 8)));
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v31 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
            *(uint16_u *)v31 = *(uint16_u *)v31 - 1;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v32 = (void *)*(uint64_t __seg_gs *)0x58;
        v33 = *(uint64_u *)v32 + 4976;
        v34 = (uint32_t)*(uint16_u *)v33 - 1;
        v35 = *(uint8_t *)(*(uint64_u *)(((char *)(v32)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint16_u *)v33 = v34;
        if (v35 != 0) {
            v36 = v34;
        } else {
            sub_1455db994();
            v36 = *(uint16_u *)v33;
        }
    } else {
        v37 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v38 = (uint32_t)*(uint16_u *)v37 - 1;
        *(uint16_u *)v37 = v38;
        v36 = v38;
    }
    if (v36 != 0) {
        return;
    }
    v39 = *(uint64_u *)&g_14a95ded0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
        v40 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v40->f0x1440_8 = 1;
        v41 = sub_1400063f0();
        v40->f0x1438_64 = v41;
    } else {
        v41 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (__builtin_expect(!!(v41 == v39), 0)) {
        return;
    }
    sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8))); return;
}

uint64_t sub_14274fef0(void *a1)
{
    struct s_14274fef0_32 *v1;
    uint64_t v2;
    uint32_t v3;
    void *v4;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)a1));
    v2 = sub_144ef4040(v1);
    v3 = (uint8_t)v2 == 0 ? (uint32_t)*(uint8_t *)&g_149fedda8 : 5;
    v4 = (void *)sub_1450bb780(v1->f0x9c_32);
    return VCALL(v4, 48)(v4, v3);
}

void sub_14274ff40(struct s_14274ff40_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    struct s_14274ffc0_1 *v3;

    v1 = a1->f0x8_32;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v2 + 8) == (uint16_t)(v1 >> 16)) {
        v3 = ((struct s_14002cd70_0 *)(*(ptr_u *)v2));
        if (v3 != NULL) {
            sub_14274ffc0(((struct s_14018aa50_32 *)(a1->f0x0_64)), v3); return;
        }
    }
    return;
}

void sub_14274ff80(void *a1)
{
    uint32_t v1;
    uint64_t v2;
    struct s_1414b2d80_0 *v3;

    v1 = *(uint32_u *)a1;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v2 + 8) == (uint16_t)(v1 >> 16)) {
        v3 = ((struct s_14002cd70_0 *)(*(ptr_u *)v2));
        if (v3 != NULL) {
            sub_1414b2d80(v3, &g_149fedda8, 0); return;
        }
    }
    return;
}

void sub_14274ffc0(struct s_14274ffc0_0 *a1, struct s_14274ffc0_1 *a2)
{
    uint128_t v1, v2, v3, v8, v9, v10, v11;
    uint64_t v4, v12;
    uint32_t v5;
    void *v6;
    v256_t v7;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[64];

    if ((a2->f0x1c_8 & 8) != 0) {
        return;
    }
    if ((uint8_t)sub_144dd11b0(a1->f0x9c_32) != 0) {
        return;
    }
    local_88 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_88, &local_78);
    v1 = local_78;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        v1 = u128(0x42c80000, 0x0);
    }
    if ((a2->f0x1a_8 & 0x20) == 0) {
        *(uint64_u *)local_68 = 0x3f800000;
        *(uint64_u *)&local_68[8] = 0;
        v2 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v3 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v2), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v2, v2), v1));
        v4 = v_truncsats32to16x4(v_ftosi_rtz32x4(v3));
        *(uint128_t *)&local_68[48] = v_shuffle32x4(v_shuffle32x4(v1, v_fmuladd32x4(v_fneg32x4(v3), u128(0x4200000042000000, 0x4200000042000000), v1), 4, 5, 2, 3), ((uint128_t)v4 << 64) | v4, 0, 1, 2, 4);
        *(uint64_u *)&local_68[24] = 0;
        *(uint64_u *)&local_68[16] = 0x3f80000000000000;
        *(uint64_u *)&local_68[32] = 0;
        *(uint64_u *)&local_68[40] = 0x3f800000;
        sub_140375780(a2, ((struct s_140066da0_32 *)(local_68)));
    }
    v5 = a1->f0x9c_32;
    if (a1->f0x30_8 != 3) {
        v6 = (void *)sub_1450bb780(v5);
        VCALL(v6, 48)(v6, *(uint8_t *)&g_149fedda8);
    } else {
        sub_143c9d9f0(((struct class_14653e240 *)(sub_144e63d10(v5))), 0, 0);
    }
    if ((a2->f0x1a_8 & 0x20) == 0) {
        v7 = *(v256_u *)(((char *)((void *)a1)) + 64);
        *(v256_u *)&local_68[32] = *(v256_u *)(((char *)((void *)a1)) + 96);
        *(v256_u *)local_68 = v7;
        v8 = *(uint128_t *)&local_68[16];
        *(uint64_u *)local_68 = 0x3f800000;
        v9 = *(uint128_t *)&local_68[32];
        *(uint64_u *)&local_68[8] = 0;
        v10 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v11 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v10, v10), v1));
        v12 = v_truncsats32to16x4(v_ftosi_rtz32x4(v11));
        *(uint128_t *)&local_68[48] = v_shuffle32x4(v_shuffle32x4(v1, v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), v1), 4, 5, 2, 3), ((uint128_t)v12 << 64) | v12, 0, 1, 2, 4);
        *(uint128_t *)&local_68[16] = v_shuffle32x4(v8, 0x3f800000, -1, 4, -1, 3);
        *(uint128_t *)&local_68[32] = v_shuffle32x4(v9, 0x3f800000, -1, -1, 4, 3);
        VCALL(a1, 46)(a1, local_68, 1, 0, 1);
        VCALL(a2, 89)(a2);
    }
    return;
}

struct s_1427501e0_16 *sub_1427501e0(void *a1)
{
    struct s_1427501e0_16 *v1;

    v1 = ((struct s_1427501e0_16 *)(*(ptr_u *)a1));
    if ((v1->f0xee_8 & 0x40) != 0) {
        return v1;
    }
    return ((struct s_1427501e0_16 *)(sub_140156b60(v1->f0x9c_32)));
}

uint64_t sub_142750200(struct class_1462e6510 *a1)
{
    int32_t v1, v3;
    uint64_t v2, v6, v7;
    uint8_t v4;
    int16_t v5;
    void *v8;

    v1 = a1->f0x9c_32;
    v2 = (uint64_t)((v1 >> 17) & 0x1f) * 568;
    v3 = *(uint32_u *)(g_14abbf3c4 + v2);
    if (v3 == 0) {
        return 0;
    }
    v4 = *(uint8_t *)(g_14abbf3f0 + v2);
    if (v4 == 255) {
        return 0;
    }
    v5 = *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v2) + ((uint64_t)(v3 * (v1 & 0x1ffff) + v4) << 1));
    if (v5 != 0xffff) {
        v6 = *(uint64_u *)(g_14abbf3e0 + v2) + ((uint32_t)v4 << 4);
        v7 = *(uint64_u *)v6;
        if (v7 != 0) {
            return v7 + v5 * *(uint64_u *)(v6 + 8);
        }
    }
    v8 = *(ptr_u *)(*(uint64_u *)(g_14abbf3b8 + v2) + ((uint64_t)v4 << 3));
    return VCALL(v8, 1)(v8, a1, v1, 0);
}
