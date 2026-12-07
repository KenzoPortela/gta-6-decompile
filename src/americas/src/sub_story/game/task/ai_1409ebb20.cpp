#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1409ebb20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/camera/camera_1401a1a90.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/peds/peds_140392ef0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_1404339b0.h"
#include "americas/src/sub_story/game/stats/stats_1404f1710.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/task/ai_14050b920.h"
#include "americas/src/sub_story/game/audio/audio_1405c6480.h"
#include "americas/src/sub_story/game/script/script_14062fb00.h"
#include "americas/src/sub_story/game/audio/audio_14062fb70.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/physics/physics_1408fcdf0.h"
#include "americas/src/sub_story/game/peds/peds_1409c5710.h"
#include "americas/src/sub_story/game/peds/peds_140ba1e50.h"
#include "americas/src/sub_story/game/audio/audio_140da93b0.h"
#include "americas/src/sub_story/game/network/network_1412be990.h"
#include "americas/src/sub_story/game/task/ai_141457d00.h"
#include "americas/src/sub_story/game/network/network_1419178e0.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7f0d0.h"
#include "americas/src/sub_story/game/task/ai_1423692f0.h"
#include "americas/src/sub_story/game/peds/peds_1424b7950.h"
#include "americas/src/sub_story/game/peds/peds_1424d3560.h"
#include "americas/src/sub_story/game/peds/peds_1424d3830.h"
#include "americas/src/sub_story/game/task/ai_1424d3ea0.h"
#include "americas/src/sub_story/game/peds/peds_1424d41d0.h"
#include "americas/src/sub_story/game/task/ai_1424d46d0.h"
#include "americas/src/sub_story/game/task/ai_142d06c40.h"
#include "americas/src/sub_story/game/peds/peds_142d9e1e0.h"
#include "americas/src/sub_story/game/animation/animation_1438a9030.h"
#include "americas/src/sub_story/game/task/ai_1438a91b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edc640.h"
#include "americas/src/sub_story/game/peds/peds_144edc6e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/animation/animation_144f66340.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/text/text_144fb8950.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/animation/animation_144ff8b70.h"
#include "americas/src/sub_story/game/task/ai_145042180.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"
#include "americas/src/sub_story/game/peds/peds_1450af8d0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/scene/scene_1452af620.h"
#include "americas/src/sub_story/game/peds/peds_1452e3a20.h"
#include "americas/src/sub_story/game/task/ai_1453a7680.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_14575e770.h"

int32_t class_146519000::vf28()
{
    struct s_1409ebb20_33 *v1;
    uint32_t v2, v6, v7, v10, v14, v16, v17;
    struct s_1409ebb20_34 *v3;
    struct s_140da93b0_1 *v4;
    uint8_t v5;
    uint64_t v8, v20;
    struct s_1409ebb20_36 *v9;
    struct s_140392f60_0 *v11;
    struct s_1409ebb20_39 *v12;
    struct s_1409ebb20_40 *v13;
    struct s_1409ebb20_45 *v15;
    void *v18;
    v256_t v19;
    struct s_1409ebb20_38 *v21;
    struct s_1409ebb20_41 *v22;
    struct s_1409ebb20_42 *v23;
    uint8_t local_68[52];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_1409ebb20_33 *)this->f0x4e8_64;
    if (__builtin_expect(!!(v1 != NULL && (v1->f0xd0_32 & 0x7ff) == 211), 0)) {
        if ((uint8_t)sub_1438a91b0(v1->f0x180_64, v1->f0x198_32) == 0) {
            v2 = 1;
            sub_144ecf9b0();
            return v2;
        }
    }
    v3 = (struct s_1409ebb20_34 *)this->f0x10_64;
    v4 = (struct s_140da93b0_1 *)sub_1409ebe80(v3->f0x9c_32);
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        if (this->f0x641_8 == 1) {
            if ((uint8_t)sub_14575e770(v3, v4, 0) != 0) {
                v5 = 0;
            } else {
                v5 = (uint8_t)sub_1424ba620(v3, v4, 0);
            }
            this->f0x641_8 = v5;
        }
    }
    v6 = (int32_t)(this->f0xd0_32 << 7) >> 25;
    if (__builtin_expect(!!(v6 > 37 || !(((uint64_t)0x30420020dc >> ((uint64_t)v6 & 0x3f)) & 1)), 1)) {
        if (sub_144fc0880(v3) != 0) {
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
            }
            if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 1) == 0) {
                this->f0xc4_8 = this->f0xc4_8 & 0xdf;
                v2 = 2;
                sub_144ecf9b0();
                return v2;
            }
            sub_1409ed1d0(((struct s_1400016d0_33 *)(this->f0x10_64)));
        }
    }
    v7 = v3->f0x9c_32;
    if ((uint8_t)sub_1409ebea0(v7) != 0) {
        sub_142d06c40(((struct s_142d06c40_0 *)(((char *)(sub_144fab120(v7))) + 24)));
    } else {
        v8 = ((uint64_t)(((char *)(sub_144e371c0(v7))) + 20));
        *(uint8_t *)v8 = *(uint8_t *)v8 & 0xf9;
    }
    if (this->f0x68_32 != 0) {
        v9 = (struct s_1409ebb20_36 *)this->f0x20_64;
        if (v9 != NULL && (v9->f0xd0_32 & 0x7ff) == 116) goto L_b9;
    }
    v10 = v3->f0x9c_32;
    v11 = (struct s_140392f60_0 *)sub_144f664d0(v10);
    if (v11 != NULL) {
        v12 = (struct s_1409ebb20_39 *)sub_1450e1520(v10);
        if (v12 != NULL) {
            v13 = (struct s_1409ebb20_40 *)v12->f0x88_64;
            if (v13 != NULL) {
                v14 = v13->f0x18_32;
                if (v14 != 0x1ffff) {
                    v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                    v16 = v14 & 0x1ffff;
                    v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
                    if ((~v17 & v15->f0x30_32) == 0) {
                        if (__builtin_expect(!!((v17 & 0x7fe0000) == (v14 & 0xfffe0000)), 1)) {
                            v18 = (void *)v15->f0x0_64;
                            if (v18 != NULL) {
                                if ((*(uint8_t *)(((char *)(v18)) + v16 * v15->f0x8_32 + 256) & 0x10) == 0) goto L_b9;
                            }
                        }
                    }
                }
            }
        }
        v19 = *(v256_u *)(((char *)((void *)v11)) + 36);
        *(v256_u *)&local_68[20] = *(v256_u *)(((char *)((void *)v11)) + 56);
        *(v256_u *)local_68 = v19;
        sub_14062fb70(((struct s_1400554e0_0 *)(local_68)), v3);
        sub_14062fb00(v11, 0, 1, local_68);
    }
L_b9:
    v20 = sub_144fa1860(v3->f0x9c_32) + 3686;
    *(uint8_t *)v20 = *(uint8_t *)v20 | 2;
    sub_1409ec020(this);
    sub_1409ec170(this);
    sub_1409ebf00(this);
    v21 = (struct s_1409ebb20_38 *)sub_144f013e0(v3->f0x9c_32);
    if (v21 == NULL) {
        v2 = 0;
        sub_144ecf9b0();
        return v2;
    }
    if ((v21->f0x5a1_8 & 1) == 0) {
        v2 = 0;
        sub_144ecf9b0();
        return v2;
    }
    sub_140133280(local_68, 1, 1);
    v22 = (struct s_1409ebb20_41 *)sub_144f01450(((struct s_1402112f0_0 *)(v21)));
    if (v22 == NULL) {
        sub_140133500(*(uint8_t *)local_68, *(uint8_t *)&local_68[1]);
        v2 = 0;
        sub_144ecf9b0();
        return v2;
    }
    v23 = (struct s_1409ebb20_42 *)sub_144f200a0(v22->f0x68_32);
    if (v23 != NULL) {
        if ((uint8_t)sub_144e238f0(v23->f0x9c_32) != 0) {
            this->f0x7cc_32 = *(uint32_u *)&g_14abbef40;
            sub_140133500(*(uint8_t *)local_68, *(uint8_t *)&local_68[1]);
            v2 = 0;
            sub_144ecf9b0();
            return v2;
        }
        if ((uint8_t)sub_144fe0a80(v3, v23) == 0) {
            this->f0x7cc_32 = *(uint32_u *)&g_14abbef40;
            sub_140133500(*(uint8_t *)local_68, *(uint8_t *)&local_68[1]);
            v2 = 0;
            sub_144ecf9b0();
            return v2;
        }
    }
    if ((uint8_t)sub_144f3add0(v22, 27) != 0) {
        sub_140133500(*(uint8_t *)local_68, *(uint8_t *)&local_68[1]);
        v2 = 0;
        sub_144ecf9b0();
        return v2;
    }
    this->f0x7cc_32 = *(uint32_u *)&g_14abbef40;
    sub_140133500(*(uint8_t *)local_68, *(uint8_t *)&local_68[1]);
    v2 = 0;
    sub_144ecf9b0();
    return v2;
}

void *sub_1409ebe80(uint32_t a1)
{
    struct s_1409ebe80_32 *v1;
    void *v2;

    v1 = (struct s_1409ebe80_32 *)sub_144dd7540(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x8a8_64;
    }
    return v2;
}

int8_t sub_1409ebea0(uint32_t a1)
{
    struct s_1453a7e30_0 *v1;
    struct s_144fb8950_0 *v2;
    struct s_1409ebea0_32 *v3;
    uint8_t v4;

    v1 = (struct s_1453a7e30_0 *)sub_144dd79f0(a1);
    v2 = (struct s_144fb8950_0 *)sub_144fab120(a1);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        if (((v1 == NULL) | ((uint8_t)sub_144eadaa0(v2) ^ 1)) == 0) {
            v3 = (struct s_1409ebea0_32 *)sub_1453a7e30(v1, 0);
            v4 = 1;
            if ((v3->f0x92_8 & 0x40) != 0) {
                return v4;
            }
        }
    }
    return 0;
}

void sub_1409ebf00(struct class_146519000 *a1)
{
    struct s_1409ebf00_33 *v1, *v3;
    struct s_1409ebf00_34 *v2;
    uint64_t v4;

    v1 = (struct s_1409ebf00_33 *)a1->f0x700_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = (struct s_1409ebf00_34 *)a1->f0x7f8_64;
    if (v2 == NULL || v2->f0x6_8 == 0) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        sub_1409ec760(v1, *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768));
        if ((uint8_t)sub_1409ebfc0(a1) != 0) {
            v3 = (struct s_1409ebf00_33 *)a1->f0x700_64;
            if (v3->f0x40_64 == 0) {
                v4 = sub_1409ebfb0(((struct s_1400d0d50_35 *)(v3)));
                if ((uint32_t)v4 != 0) {
                    sub_1409ecff0(((struct s_1404f1710_32 *)(a1->f0x700_64)), (uint32_t)v4); return;
                }
            }
        }
    }
    return;
}

int32_t sub_1409ebfb0(struct s_1409ebfe0_0 *a1)
{
    return sub_1409ebfe0(a1);
}

int8_t sub_1409ebfc0(struct class_146519000 *a1)
{
    bool v1;

    v1 = (uint32_t)sub_1409ec460(a1) > 19;
    return v1;
}

int32_t sub_1409ebfe0(struct s_1409ebfe0_0 *a1)
{
    struct s_1409ebfe0_32 *v1;

    v1 = (struct s_1409ebfe0_32 *)sub_1409ecdd0();
    if (__builtin_expect(!!(v1->f0x0_8 != 1), 0)) {
        return 0;
    }
    if (__builtin_expect(!!(a1->f0x28_f32 >= v1->f0x40_f32), 0)) {
        return 1;
    }
    if ((uint8_t)sub_1409ec310(((struct s_1409ec310_0 *)(a1))) != 0) {
        return 2;
    }
    return 0;
}

void sub_1409ec020(struct class_146519000 *a1)
{
    uint64_t v1, v5, v6, v8;
    uint32_t v2, v3;
    float v4, v9;
    uint8_t v7;

    v1 = a1->f0x10_64 + 156;
    v2 = *(uint32_u *)v1;
    if (__builtin_expect(!!((uint8_t)sub_144e72530(v2) == 0), 1)) {
        return;
    }
    if ((*(uint8_t *)(*(uint64_u *)(sub_144e63d10(v2) + 2344) + 12) & 0xfe) == 2) {
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = *(uint32_u *)v1;
    } else {
        v3 = v2;
    }
    v4 = *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
    v5 = sub_144f3aef0(v3);
    if (v5 != 0) {
        v6 = sub_1450e52e0(((void *)(v5 + 16)), 143);
        if (__builtin_expect(!!((uint32_t)v6 != 0), 0)) {
            if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v6, 143)   <= 4999) {
                a1->f0x648_8 = 1;
                a1->f0x644_32 = *(uint32_u *)g_14a951bf4;
            }
        }
    }
    v7 = a1->f0x648_8;
    if (v7 == 1) {
        v8 = ((uint64_t)(((char *)(sub_144e371c0(*(uint32_u *)v1))) + 20));
        *(uint8_t *)v8 = *(uint8_t *)v8 | 0x11;
    }
    v9 = a1->f0x644_f32 - v4;
    a1->f0x644_f32 = v9;
    if (0.0f > v9) {
        a1->f0x648_8 = v7 ^ 1;
        a1->f0x644_32 = *(uint32_u *)(g_14a951bf4 + ((uint64_t)v7 << 2));
    }
    return;
}

void sub_1409ec170(struct class_146519000 *a1)
{
    struct s_1409ec170_33 *v1;
    void *v2;
    uint128_t v3, v4;
    uint64_t v5;
    struct s_1409ec170_35 *v6;
    struct s_1409ec170_36 *v7;
    uint128_t local_258;
    uint128_t local_248;
    uint8_t local_238[104];

    v1 = (struct s_1409ec170_33 *)a1->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if ((uint8_t)sub_144e72530(v1->f0x9c_32) != 0) {
        return;
    }
    local_248 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_248, &local_258);
    v2 = ((char *)((void *)a1)) + 2016;
    v3 = *(uint128_t *)v2;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) != 0) {
        v4 = local_258;
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v3, u128(0xc1200000c1200000, 0xc1200000c1200000)), v4) & v_fcmp_ole32x4(v4, v_fadd32x4(v3, u128(0x4120000041200000, 0x4120000041200000)))) & 7) == 0) {
            return;
        }
    }
    *(uint128_t *)v2 = local_258;
    if (__builtin_expect(!!((uint8_t)sub_1409ec370(v1) == 0), 1)) {
        *(v256_u *)local_238 = v256(0, 0, 0, 0);
        *(uint128_t *)&local_238[32] = *(uint128_t *)v2;
        *(uint64_u *)&local_238[48] = 0;
        *(uint8_t *)&local_238[56] = 0;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v5 = *(uint64_u *)&g_14ab77328;
        *(uint32_u *)&local_238[88] = 109;
        *(uint128_u *)&local_238[72] = 0;
        *(uint128_u *)&local_238[60] = 0;
        *(uint32_u *)&local_238[72] = 0x40000000;
        *(uint32_u *)&local_238[92] = 2;
        *(uint64_u *)&local_238[96] = v5;
        v6 = (struct s_1409ec170_35 *)sub_1452afc90(((struct s_140004850_16 *)(local_238)));
        if (v6 != NULL) {
            v7 = (struct s_1409ec170_36 *)sub_144f93d60(v6->f0x24_32, ((void *)(v6->f0x28_64)), 126);
            if (v7 != NULL) {
                a1->f0x7f0_32 = v6->f0x14_32;
                a1->f0x7f8_64 = v7->f0x10_64;
                return;
            }
        }
    }
    a1->f0x7f0_32 = 0;
    a1->f0x7f8_64 = 0;
    return;
}

int8_t sub_1409ec310(struct s_1409ec310_0 *a1)
{
    void *v1;
    struct s_1409ecfb0_1 *v2;
    float v3;
    uint128_t v4;

    if ((uint8_t)sub_1409ec3d0(a1) != 0) {
        v1 = (void *)a1->f0x0_64;
        v2 = (struct s_1409ecfb0_1 *)a1->f0x8_64;
        if ((uint8_t)sub_1409ecd30(v1, v2) != 0) {
            v3 = a1->f0x34_f32;
            v4 = sub_1409eccd0(v1, v2);
            return v3 > as_f32((uint32_t)v4);
        }
    }
    return 0;
}

int32_t sub_1409ec370(void *a1)
{
    uint64_t rbx;
    struct s_1409ec370_32 *v1;
    uint8_t v2;
    uint64_t v3;
    uint32_t v4;
    uint8_t local_28[16];

    sub_144f92f10(((struct s_140d885d0_0 *)(local_28)), a1);
    v1 = (struct s_1409ec370_32 *)sub_145042180(((struct s_140d885d0_0 *)(local_28)));
    if (v1 == NULL) {
        v2 = (uint8_t)(uint64_t)v1;
    } else {
        v3 = ((uint64_t)(sub_144f92f40(v1->f0xc_32, ((void *)(v1->f0x10_64)), v1->f0x1c_32)));
        v2 = v3 != (uint64_t)a1;
    }
    v4 = (rbx & 0xffffffffffffff00) | ((v1 != NULL) & v2);
    sub_1450422a0(((struct s_140d885d0_0 *)(local_28)));
    return v4;
}

int32_t sub_1409ec3d0(void *a1)
{
    uint64_t rsi;
    struct s_1409ec3d0_32 *v1, *v4;
    uint32_t v2, v6;
    uint64_t v3;
    struct s_1409ec3d0_34 *v5;
    uint8_t local_38[18];

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)a1));
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612)) == 0) {
        return 0;
    }
    *(uint128_t *)local_38 = 0;
    *(uint16_u *)&local_38[16] = 0;
    v3 = sub_14145a190(v1, ((struct s_14145a190_1 *)(local_38)));
    v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)a1));
    if (__builtin_expect(!!((uint8_t)v3 == 0 || *(uint64_u *)local_38 == (uint64_t)v4), 1)) {
        v5 = (struct s_1409ec3d0_34 *)sub_144ef6110(v4->f0x9c_32);
        if (v5 == NULL) {
            return v2;
        }
        v6 = v5->f0x158_32;
        if (v6 > 11 || !(((uint32_t)2320 >> (v6 & 0x1f)) & 1)) {
            return v2;
        }
    }
    return 0;
}

uint64_t sub_1409ec460(struct class_146519000 *a1)
{
    uint32_t v1, v3, v4, v10, v12;
    struct s_1409ec460_32 *v2;
    uint64_t v5;
    struct s_1450b04f0_0 *v6;
    struct s_1409ec460_33 *v7;
    void *v8;
    uint8_t v9;
    struct s_1409ec460_34 *v11;
    uint8_t local_38[18];

    v1 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (__builtin_expect(!!(v1 - 5 > 1), 0)) {
        if (v1 != 2) {
            return 1;
        }
        if (a1->f0x804_f32 > a1->f0xd4_f32) {
            return 19;
        }
    }
    if (__builtin_expect(!!(a1->f0x18_64 != 0), 0)) {
        return 2;
    }
    v2 = (struct s_1409ec460_32 *)a1->f0x10_64;
    v3 = v2->f0xe8_32;
    v4 = (v3 >> 18) & 0xf;
    if (v4 > 5 && v4 != 9) {
        if ((v3 & 0x380000) != 0x180000) {
            return 3;
        }
        v5 = sub_144ef6280(v2->f0x9c_32);
        if (v5 == 0) {
            return 3;
        }
        if (__builtin_expect(!!((*(uint8_t *)(v5 + 119) & 0x20) == 0 && (*(uint8_t *)(v5 + 259) & 0x20) == 0), 1)) {
            return 3;
        }
    }
    v6 = (struct s_1450b04f0_0 *)sub_144dd7540(v2->f0x9c_32);
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        if ((uint8_t)sub_1450b04f0(v6) != 0) {
            return 15;
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)sub_1409ecdd0() != 1), 0)) {
        return 4;
    }
    *(uint128_t *)local_38 = 0;
    *(uint16_u *)&local_38[16] = 0;
    if (__builtin_expect(!!((uint8_t)sub_14145a190(v2, ((struct s_14145a190_1 *)(local_38))) != 0 && *(uint64_u *)local_38 != (uint64_t)v2), 0)) {
        return 18;
    }
    v7 = (struct s_1409ec460_33 *)sub_1409ec6b0(a1);
    if (v7 != NULL) {
        if ((uint8_t)sub_1405c74a0(v7, (__clobbered_rdx & 0xffffffffffffff00) | 1) == 0) {
            return 13;
        }
        v8 = (void *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)v7))->vf67(0);
        if (v8 != NULL) {
            v9 = (uint8_t)sub_1409ec700(v8);
            if (__builtin_expect(!!(v9 == *(uint8_t *)&g_14a951c58), 0)) {
                return 5;
            }
            if (__builtin_expect(!!((float)(int32_t)(uint32_t)v9 > v7->f0xd8_f32 - v7->f0x508_f32), 0)) {
                return 6;
            }
        }
    }
    v10 = a1->f0x7cc_32;
    if (__builtin_expect(!!(v10 != 0), 0)) {
        if ((uint32_t)sub_144dc06c0(v10) < 5000) {
            return 7;
        }
    }
    v11 = (struct s_1409ec460_34 *)sub_144dd79f0(v2->f0x9c_32);
    if (__builtin_expect(!!(v11 == NULL), 1)) {
        return 20;
    }
    v12 = (uint32_t)sub_1409ec6c0(((struct s_1409ec6c0_0 *)(((char *)((void *)v11)) + 4672)));
    if (__builtin_expect(!!(v12 == 0 || v12 >= *(uint32_u *)&g_14a951c54), 1)) {
        return ((uint64_t)(v11->f0x1278_32 != 3) << 2) + 16;
    }
    return 17;
}

uint64_t sub_1409ec6b0(struct s_1408fd070_0 *a1)
{
    return ((uint64_t)(sub_1408fd070(a1)));
}

int32_t sub_1409ec6c0(struct s_1409ec6c0_0 *a1)
{
    if (__builtin_expect(!!((uint8_t)sub_1409ec6f0((uint8_t)a1->f0x60_32, a1->f0x78_32) != 0), 0)) {
        return sub_144dc06c0(a1->f0x14c_32);
    }
    return 0;
}

int8_t sub_1409ec6f0(uint8_t a1, uint32_t a2)
{
    return (a2 != 0) & a1;
}

int32_t sub_1409ec700(void *a1)
{
    uint32_t v1, v3, v5;
    uint64_t v2;
    struct s_1409ec700_32 *v4;
    void *v6;

    v1 = *(uint32_u *)(((char *)(a1)) + 72);
    if (v1 == 0) {
        return 0;
    }
    v2 = 0;
    for (;;) {
        v3 = *(uint32_u *)(((char *)(a1)) + (v2 << 2) + 40);
        if ((v3 & 0x3f8000) == 0x28000) break;
        v2 = v2 + 1;
        if (v1 == v2) {
            return 0;
        }
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f6b8));
    v5 = v3 & 0x7fff;
    if (__builtin_expect(!!((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & v4->f0x30_32) != 0), 0)) {
        return 0;
    }
    v6 = (void *)v4->f0x0_64;
    if (v6 == NULL) {
        return 0;
    }
    return (uint32_t)*(uint8_t *)(((char *)(v6)) + v5 * v4->f0x8_32 + 18);
}

void sub_1409ec760(struct s_1409ec760_0 *a1, uint128_t a2)
{
    struct s_1409ec760_32 *v1;
    struct s_1409ec760_33 *v2, *v5, *v6;
    struct s_1409ecde0_0 *v3;
    struct s_1409ec760_34 *v4;
    uint128_t v7, v18, v19, v20, v21;
    float v8, v29, v30, v31, v32;
    uint32_t v9, v10;
    uint16_t v11;
    void *v12, *v13;
    uint64_t v14, v24, v25, v26, v27, v28;
    v256_t v15, v16, v17, v22, v23;
    uint8_t local_170[258];

    v1 = (struct s_1409ec760_32 *)sub_1409ecdd0();
    if (v1->f0x0_8 != 1) {
        return;
    }
    v3 = (struct s_1409ecde0_0 *)a1->f0x8_64;
    v2 = (struct s_1409ec760_33 *)a1->f0x0_64;
    if (((uint64_t)v2 | (uint64_t)v3) == 0) {
        return;
    }
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v4 = (struct s_1409ec760_34 *)sub_1409ecbc0(v2->f0x9c_32);
        if (v4 != NULL) {
            if ((uint8_t)sub_142d9e1e0(v4->f0x10_32, v4->f0x14_8) != 0) {
                a1->f0x28_32 = 0x3f800000;
                return;
            }
        }
    }
    if (__builtin_expect(!!(a1->f0x2c_8 != 0), 0)) {
        if (a1->f0x30_32 == 2) {
            return;
        }
        if ((uint8_t)sub_1424d3560(v2, v3) == 0) {
            return;
        }
        if (v1->f0x10_64 != 0) {
            *(uint16_u *)local_170 = 0;
            *(uint8_t *)&local_170[2] = 1;
            *(v256_u *)&local_170[8] = v256(0, 0, 0, 0);
            *(v256_u *)&local_170[40] = v256(0, 0, 0, 0);
            *(uint16_u *)&local_170[72] = 0;
            *(v256_u *)&local_170[80] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_170[112] = 0;
            *(v256_u *)&local_170[216] = v256(0, 0, 0, 0);
            *(v256_u *)&local_170[120] = v256(0, 0, 0, 0);
            *(v256_u *)&local_170[152] = v256(0, 0, 0, 0);
            *(v256_u *)&local_170[184] = v256(0, 0, 0, 0);
            *(v256_u *)&local_170[226] = v256(0, 0, 0, 0);
            sub_144ed0120(local_170, 0, v2);
            ((struct class_1465b0700 *)((struct class_1465b0700 *)local_170))->vf8(((void *)(a1->f0x8_64)));
            if ((uint8_t)sub_14519fae0(((struct class_146600350 *)(v1->f0x10_64)), ((struct s_1400704c0_1 *)(local_170))) == 0) {
                return;
            }
        }
    } else {
        sub_1409ecc60(a1, a2);
        v5 = (struct s_1409ec760_33 *)a1->f0x0_64;
        if (__builtin_expect(!!((uint8_t)sub_1409ecc10(v5, ((struct s_1400016d0_33 *)(a1->f0x8_64))) == 0), 0)) {
            a1->f0x28_32 = 0;
            return;
        }
        if (__builtin_expect(!!(v1->f0x8_64 != 0), 0)) {
            *(uint16_u *)local_170 = 0;
            *(uint8_t *)&local_170[2] = 1;
            *(v256_u *)&local_170[8] = v256(0, 0, 0, 0);
            *(v256_u *)&local_170[40] = v256(0, 0, 0, 0);
            *(uint16_u *)&local_170[72] = 0;
            *(v256_u *)&local_170[80] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_170[112] = 0;
            *(v256_u *)&local_170[216] = v256(0, 0, 0, 0);
            *(v256_u *)&local_170[120] = v256(0, 0, 0, 0);
            *(v256_u *)&local_170[152] = v256(0, 0, 0, 0);
            *(v256_u *)&local_170[184] = v256(0, 0, 0, 0);
            *(v256_u *)&local_170[226] = v256(0, 0, 0, 0);
            sub_144ed0120(local_170, 0, v5);
            ((struct class_1465b0700 *)((struct class_1465b0700 *)local_170))->vf8(((void *)(a1->f0x8_64)));
            if ((uint8_t)sub_14519fae0(((struct class_146600350 *)(v1->f0x8_64)), ((struct s_1400704c0_1 *)(local_170))) == 0) {
                a1->f0x28_32 = 0;
                return;
            }
        }
    }
    v6 = (struct s_1409ec760_33 *)a1->f0x0_64;
    ((void (*)(FD_ANYARGS))sub_1409ecde0)(v6, a1->f0x8_64,   &v7);
    v8 = f32_fma(as_f32((uint32_t)a2), as_f32((uint32_t)v7), a1->f0x10_f32);
    v9 = ~insert128(v7, (uint32_t)-(int32_t)(v8 < 0.0f), 0, 32) & (uint128_t)as_u32(f32_min_x86(v1->f0x68_f32, v8));
    a1->f0x10_32 = v9;
    a1->f0x28_32 = v9;
    v10 = v1->f0x74_32;
    v11 = a1->f0x20_16;
    if (__builtin_expect(!!(v10 != v11), 0)) {
        v12 = (void *)a1->f0x18_64;
        if (v10 <= a1->f0x22_16) {
            v13 = v12;
            v14 = (uint64_t)v10 << 2;
        } else {
            v14 = (int64_t)(int32_t)v10 << 2;
            v13 = (void *)sub_144d9c140(4, v14);
            if (v11 != 0) {
                if (v11 != 16) {
                    if (v11 != 32) {
                        memcpy(v13, v12, (uint32_t)v11 << 2);
                        goto L_b15;
                    }
                    v15 = *(v256_u *)(((char *)(v12)) + 64);
                    v16 = *(v256_u *)v12;
                    v17 = *(v256_u *)(((char *)(v12)) + 32);
                    *(v256_u *)(((char *)(v13)) + 96) = *(v256_u *)(((char *)(v12)) + 96);
                    *(v256_u *)(((char *)(v13)) + 64) = v15;
                    v18 = trunc128_256(v17);
                    v19 = extract128_256(v17, 128);
                    v20 = trunc128_256(v16);
                    v21 = extract128_256(v16, 128);
                } else {
                    v22 = *(v256_u *)v12;
                    v23 = *(v256_u *)(((char *)(v12)) + 32);
                    v18 = trunc128_256(v23);
                    v19 = extract128_256(v23, 128);
                    v20 = trunc128_256(v22);
                    v21 = extract128_256(v22, 128);
                }
                *(v256_u *)(((char *)(v13)) + 32) = concat256_128(v19, v18);
                *(v256_u *)v13 = concat256_128(v21, v20);
                goto L_b21;
            }
        L_b15:
            if (v12 != NULL) {
            L_b21:
                sub_144d9c130(((uint64_t)(v12)));
            }
            a1->f0x22_16 = v10;
            a1->f0x18_64 = (uint64_t)v13;
        }
        a1->f0x20_16 = v10;
        memset(v13, 0, v14);
        v6 = (struct s_1409ec760_33 *)a1->f0x0_64;
    }
    *(uint16_u *)local_170 = 0;
    *(uint8_t *)&local_170[2] = 1;
    *(v256_u *)&local_170[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_170[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_170[72] = 0;
    *(v256_u *)&local_170[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_170[112] = 0;
    *(v256_u *)&local_170[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_170[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_170[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_170[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_170[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_170, 0, v6);
    ((struct class_1465b0700 *)((struct class_1465b0700 *)local_170))->vf8(((void *)(a1->f0x8_64)));
    if ((int32_t)v10 >= 1) {
        v24 = (uint64_t)v10 << 2;
        v25 = 0;
        for (;;) {
            v26 = v1->f0x78_64 + (v25 << 3);
            v27 = sub_14519fae0(((struct class_146600350 *)(*(uint64_u *)(v26 + 8))), ((struct s_1400704c0_1 *)(local_170)));
            v28 = a1->f0x18_64 + v25;
            v29 = f32_fma(as_f32((uint32_t)a2), *(float_u *)(v26 + ((uint64_t)((uint8_t)v27 ^ 1) << 2) + 16), *(float_u *)v28);
            v30 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v29 < 0.0f) & (uint128_t)as_u32(f32_min_x86(*(float_u *)(v26 + 24), v29))));
            *(float_u *)v28 = v30;
            v25 = v25 + 4;
            v31 = v30 + a1->f0x28_f32;
            a1->f0x28_f32 = v31;
            if (v24 == v25) {
                v32 = v31;
                a1->f0x28_f32 = f32_min_x86(v32, v1->f0x48_f32);
                return;
            }
        }
    }
    v32 = a1->f0x28_f32;
    a1->f0x28_f32 = f32_min_x86(v32, v1->f0x48_f32);
    return;
}

void *sub_1409ecbc0(uint32_t a1)
{
    uint16_t v1;
    struct s_1409ecbc0_32 *v2;

    if ((a1 & 0x3e0000) == 0x60000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 62) << 1));
        if (__builtin_expect(!!(v1 != 0xffff), 0)) {
            v2 = ((struct s_1409ecbc0_32 *)(*(ptr_u *)&g_14abbeee8));
            return (void *)(v1 * v2->f0x3e8_64 + v2->f0x3e0_64);
        }
    }
    return NULL;
}

int8_t sub_1409ecc10(void *a1, struct s_1409ecfb0_1 *a2)
{
    struct s_1409ecc10_32 *v1;
    uint32_t v2, v3;
    uint128_t local_28;

    v1 = (struct s_1409ecc10_32 *)sub_1409ecdd0();
    v2 = v1->f0x18_32;
    v3 = v1->f0x20_32;
    local_28 = *(uint128_t *)&g_14926e810;
    return sub_1409ece50(a1, a2, 1, &local_28, v2, v3);
}

void sub_1409ecc60(struct s_1409ecc60_0 *a1, float a2)
{
    struct s_1409ecfb0_1 *v1;
    void *v2;
    uint64_t v3;
    float v4, v5, v6;

    v2 = (void *)a1->f0x0_64;
    v1 = (struct s_1409ecfb0_1 *)a1->f0x8_64;
    v3 = sub_1409ecd30(v2, v1);
    v4 = a1->f0x34_f32;
    if (__builtin_expect(!!((uint8_t)v3 == 0), 0)) {
        v5 = f32_max_x86(v4 - a2, 0.0f);
    } else {
        v6 = v4 + a2;
        a1->f0x34_f32 = v6;
        v5 = f32_min_x86(v6, as_f32((uint32_t)sub_1409eccd0(v2, v1)));
    }
    a1->f0x34_f32 = v5;
    return;
}

float sub_1409eccd0(void *a1, struct s_1409ecfb0_1 *a2)
{
    struct s_1409eccd0_32 *v1;
    float v2;

    v1 = (struct s_1409eccd0_32 *)sub_1409ecdd0();
    v2 = v1->f0x3c_f32;
    if (v2 > 0.0f) {
        if ((uint8_t)sub_1409ecfb0(a1, a2) != 0) {
            return v2;
        }
    }
    return f32_max_x86(v1->f0x38_f32, 0.0f);
}

int32_t sub_1409ecd30(void *a1, struct s_1409ecfb0_1 *a2)
{
    void *v1;
    uint64_t v2;
    struct s_1409ecd30_32 *v3;
    uint32_t v4, v5;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = (struct s_1409ecd30_32 *)sub_1409ecdd0();
        v4 = v3->f0x28_32;
        v5 = v3->f0x30_32;
        local_58 = *(uint128_t *)(((char *)(v1)) + 112);
        sub_144dc3790(&local_58, &local_48);
        local_68 = local_48;
        v2 = sub_1409ece50(a1, a2, 1, &local_68, v4, v5);
    }
    return v2;
}

void *sub_1409ecdd0(void)
{
    return (void *)(*(uint64_u *)&g_14763b048 + 72);
}

void sub_1409ecde0(struct s_1409ecde0_0 *a1, struct s_1409ecde0_0 *a2)
{
    struct s_1409ecde0_0 *v1;
    struct s_1409ecde0_32 *v2;

    sub_1409ecdd0();
    v1 = (uint8_t)sub_1409ecfb0(a1, a2) != 0 ? a2 : a1;
    if (v1 != NULL) {
        v2 = (struct s_1409ecde0_32 *)sub_144edc640(v1->f0x9c_32);
        if (v2 != NULL) {
            if ((uint8_t)sub_144edc6e0(v2->f0x1c_32, 1) != 0) {
                return;
            }
        }
    }
    return;
}

int8_t sub_1409ece50(void *a1, struct s_1409ecfb0_1 *a2, uint8_t a3, void *a4, uint32_t a5, uint32_t a6)
{
    uint64_t rax;
    float v1, v10;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = as_f32(a6);
    v2 = *(uint128_t *)a4;
    if (__builtin_expect(!!(v1 > 0.0f), 0)) {
        rax = sub_1409ecfb0(a1, a2);
        if ((uint8_t)rax != 0) {
            local_78 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_78, &local_58);
            v3 = v_fsub32x4(v2, local_58);
            v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            v6 = (uint128_t)as_u32(v1 * v1);
            v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
            v8 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            if (a3 != 0) {
                v9 = v_fcmp_uge32x4(v8, v7);
            } else {
                v9 = v_fcmp_uge32x4(v7, v8);
            }
            if ((v9 & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return 1;
            }
        }
    }
    v10 = as_f32(a5);
    if (!(v10 > 0.0f) || a1 == NULL) {
        return 0;
    }
    local_88 = *(uint128_t *)(((char *)(a1)) + 112);
    sub_144dc3790(&local_88, &local_68);
    v11 = v_fsub32x4(v2, local_68);
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = (uint128_t)as_u32(v10 * v10);
    v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    v16 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    if (a3 == 0) {
        v17 = v_fcmp_uge32x4(v15, v16);
    } else {
        v17 = v_fcmp_uge32x4(v16, v15);
    }
    if ((v17 & u128(0x100000001, 0x100000001)) == 0) {
        return 1;
    }
    return 0;
}

int8_t sub_1409ecfb0(void *a1, struct s_1409ecfb0_1 *a2)
{
    uint8_t v1;
    uint64_t v2;

    if (__builtin_expect(!!(a2 != NULL), 0)) {
        if (a1 == NULL) {
            v1 = 1;
        } else {
            v2 = sub_144eb3750(a2->f0x9c_32);
            v1 = v2 == (uint64_t)a1;
        }
    } else {
        v1 = 0;
    }
    return v1;
}

void sub_1409ecff0(struct s_1409ecff0_0 *a1, uint32_t a2)
{
    struct s_1409ecff0_33 *v1, *v5;
    struct s_1409ecff0_32 *v2;
    uint32_t v3, v10;
    uint64_t v4, v8, v9, v11, v12, v14;
    struct s_1424d48a0_0 *v6;
    bool v7;
    struct s_1409ecff0_34 *v13;
    struct s_1424d40f0_0 *v15;
    uint128_t local_68;
    uint8_t local_58[32];
    uint8_t local_38[16];

    if (a1->f0x40_64 != 0) {
        return;
    }
    a1->f0x30_32 = a2;
    a1->f0x38_32 = *(uint32_u *)&g_14abbef40;
    v1 = (struct s_1409ecff0_33 *)a1->f0x0_64;
    if (((a2 != 1) | (v1 == NULL)) == 0) {
        v2 = (struct s_1409ecff0_32 *)sub_1409ecbc0(v1->f0x9c_32);
        if (v2 != NULL) {
            if ((uint8_t)sub_142d9e1e0(v2->f0x10_32, v2->f0x14_8) != 0) {
                v3 = v2->f0x18_32;
                if (v3 != 0) {
                    v4 = ((uint64_t)(sub_1412c2690(v3)));
                    if (v4 != 0) {
                        a1->f0x40_64 = v4;
                        a1->f0x48_8 = 0;
                        return;
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_141f7f0d0(a1->f0xa8_32) != 0) {
        sub_1419178e0(a1);
        v1 = (struct s_1409ecff0_33 *)a1->f0x0_64;
    }
    if (v1 != NULL) {
        if (a1->f0xb0_64 != 0) {
            if (sub_1424d41d0(v1, ((void *)(a1->f0x8_64))) == 0) {
                v5 = (struct s_1409ecff0_33 *)a1->f0x0_64;
                v6 = (struct s_1424d48a0_0 *)a1->f0xb0_64;
                v7 = (v5->f0xe8_32 & 0x380000) == 0x180000;
                local_68 = *(uint128_t *)(((char *)((void *)v5)) + 112);
                sub_144dc3790(&local_68, local_58);
                v8 = sub_1424d48a0(v6, local_58, v7);
                if (v8 != 0) {
                    v9 = a1->f0x0_64;
                    *(ptr_u *)local_58 = local_38;
                    *(uint64_u *)local_38 = v9;
                    *(uint64_u *)&local_38[8] = v8;
                    *(ptr_u *)&local_58[8] = (void *)sub_1424d4c00;
                    *(ptr_u *)&local_58[16] = (void *)sub_1408d04c0;
                    *(ptr_u *)&local_58[24] = (void *)sub_140004380;
                    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_58)));
                    return;
                }
            }
            a1->f0xb0_64 = 0;
        }
    }
    v10 = a1->f0x64_32;
    if (v10 == 0) {
        a1->f0x30_32 = 0;
        return;
    }
    v11 = (uint64_t)v10 << 3;
    v12 = 0;
    do {
        v13 = ((struct s_14000bb80_33 *)(*(ptr_u *)(((char *)((void *)a1)) + v12 + 104)));
        if (v13 == NULL) goto continue_b18;
        v14 = ((uint64_t)(sub_144f93d60(v13->f0x24_32, ((void *)(v13->f0x28_64)), 123)));
        if (v14 == 0) goto continue_b18;
        v15 = (struct s_1424d40f0_0 *)sub_1424d4030(a1, ((struct s_1400095e0_32 *)(v14 + 24)));
        if (v15 == NULL) goto continue_b18;
        if ((uint8_t)sub_1424d40f0(v15, a2 == 2) == 0) {
            a1->f0x30_32 = 0;
            return;
        }
        a1->f0x40_64 = (uint64_t)v15;
        a1->f0x48_8 = 0;
        return;
    continue_b18:
        v12 = v12 + 8;
    } while (v11 != v12);
    a1->f0x30_32 = 0;
    return;
}

void sub_1409ed1d0(struct s_144fc0880_0 *a1)
{
    struct s_144ff8f50_0 *v1;
    struct s_1409ed1d0_32 *v2;
    struct s_1409ed1d0_33 *v3;
    uint32_t v4, v5, v6;
    uint8_t local_38[8];
    uint8_t local_30[32];

    if (a1 != NULL) {
        v1 = (struct s_144ff8f50_0 *)sub_144fc0880(a1);
        if (v1 != NULL) {
            if ((uint8_t)sub_144ff8f50(v1) == 0) {
                v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
                v4 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
                v5 = (uint32_t)(((uint64_t)v1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
                v6 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000;
                *(uint32_u *)local_38 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
                *(ptr_u *)local_30 = local_38;
                *(uint32_u *)&local_38[4] = v6 | v5;
                *(ptr_u *)&local_30[8] = (void *)sub_1438a9030;
                *(ptr_u *)&local_30[16] = (void *)sub_14236c450;
                *(ptr_u *)&local_30[24] = (void *)sub_140004380;
                sub_1402e5b80(5, ((struct s_140007b80_0 *)(local_30)));
            }
        }
    }
    return;
}
