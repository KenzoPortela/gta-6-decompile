#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140b971c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/peds/peds_14013d760.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/text/text_140876e50.h"
#include "americas/src/sub_story/game/scene/scene_140982670.h"
#include "americas/src/sub_story/game/scene/scene_140987b30.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa1350.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd3170.h"
#include "americas/src/sub_story/game/task/ai_143c7d720.h"
#include "americas/src/sub_story/game/task/ai_143c7d780.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_144f014e0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47310.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47580.h"
#include "americas/src/sub_story/game/peds/peds_144f65410.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/animation/animation_144ff9ee0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ffa0e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa820.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450021f0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0260.h"
#include "americas/src/sub_story/game/renderer/renderer_145203a10.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"
#include "americas/src/sub_story/game/scene/scene_145309ff0.h"
#include "americas/src/sub_story/game/task/ai_145311e60.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/scene/scene_1453511d0.h"
#include "americas/src/sub_story/game/audio/audio_1453c80d0.h"
#include "americas/src/sub_story/game/physics/physics_145451d80.h"
#include "americas/src/sub_story/game/system/system_1456f42c0.h"

int32_t class_14653d5e0::vf3(uint32_t a2, uint32_t a3)
{
    bool v1;
    uint64_t v2;

    v1 = a3 != 1;
    if (__builtin_expect(!!(!v1), 1)) {
        if (this->f0x650_8 == 0) {
            if ((uint8_t)sub_140b972e0(this) != 0) {
                sub_140b97af0(this);
            }
            this->f0x650_8 = 1;
            v2 = sub_140b973a0(this);
            if ((uint32_t)v2 == a2) goto L_b4;
            sub_145309ff0(((struct s_14012eab0_0 *)(this)), (uint32_t)v2);
            return 0;
        }
    }
    if ((int32_t)a2 <= -1) {
        return 0;
    }
L_b4:
    if (a2 > 5) {
        return 1;
    }
    switch ((uint64_t)a2) {
    case 0: case 3:
        return 0;
    case 1:
        if (v1) {
            return 0;
        }
        sub_140b97380(this);
        return 0;
    case 2:
        if (v1) {
            return 0;
        }
        sub_143c7d720(this);
        return 0;
    case 4:
        if (v1) {
            return 0;
        }
        sub_140b97290(this);
        return 0;
    case 5:
        if (v1) {
            return 0;
        }
        sub_1456f42c0(this);
        return 0;
    default:
        __unreachable();
    }
}

void sub_140b97290(struct class_14653d5e0 *a1)
{
    sub_1453085b0(((struct s_14012eab0_0 *)(((char *)((void *)a1)) + 1152)), a1->f0x18_32);
    if (a1->f0x545_8 == 0) {
        sub_1453085b0(((struct s_14012eab0_0 *)(((char *)((void *)a1)) + 512)), a1->f0x18_32); return;
    }
    return;
}

int8_t sub_140b972e0(struct class_14653d5e0 *a1)
{
    struct s_140b972e0_32 *v1;
    struct s_140b972e0_34 *v2;
    uint64_t v3, v4, v5;

    v1 = (struct s_140b972e0_32 *)sub_144f01ca0(a1);
    if ((uint8_t)sub_144ffa820(v1->f0x10_32, v1->f0x48_32) != 0) {
        return 0;
    }
    if ((uint8_t)sub_140b97820(v1->f0x10_32, v1->f0x48_32) == 0) {
        return 0;
    }
    v2 = (struct s_140b972e0_34 *)sub_145311f50(*(uint32_u *)(a1->f0x28_64 + 156));
    if (v2 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!(v2->f0x110_32 == 1 && v2->f0x124_8 == 1), 0)) {
        if ((uint8_t)sub_145311e60(((char *)((void *)v2)) + 80) != 0) {
            return 0;
        }
    }
    v3 = sub_144fd53c0();
    v4 = sub_140b979e0(v1->f0x10_32, v1->f0x48_32);
    v5 = sub_144dc06d0((uint32_t)v4, (uint32_t)v3);
    return (uint32_t)v5 < 3001;
}

void sub_140b97380(struct class_14653d5e0 *a1)
{
    sub_1453085b0(((struct s_14012eab0_0 *)(((char *)((void *)a1)) + 512)), a1->f0x18_32); return;
}

uint64_t sub_140b973a0(struct class_14653d5e0 *a1)
{
    struct s_140b973a0_32 *v1;
    struct s_140b973a0_33 *v2;
    uint32_t v3, v5, v9, v10, v14;
    struct s_140aa1b70_0 *v4;
    uint64_t v6, v7, v16, v17, v18, v20, v22;
    struct s_140b973a0_34 *v8;
    struct s_140b973a0_35 *v11;
    bool v12;
    struct s_140b973a0_36 *v13;
    uint16_t v15;
    uint8_t v19, v24;
    struct s_140b973a0_37 *v21;
    struct s_140b973a0_38 *v23;
    uint8_t local_41;

    v1 = (struct s_140b973a0_32 *)a1->f0x28_64;
    local_41 = 0;
    if ((uint8_t)sub_140b976b0(a1, v1, &local_41) == 0) {
        v2 = (struct s_140b973a0_33 *)sub_144f01ca0(a1);
        v3 = v1->f0x9c_32;
        v4 = (struct s_140aa1b70_0 *)sub_145311f50(v3);
        v5 = v2->f0x48_32;
        v6 = (uint64_t)v5 & 0x1ffff;
        if (__builtin_expect(!!(v6 == 0x1ffff), 0)) {
            v7 = 0;
        } else {
            v8 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
            if (v8 == NULL) {
                v7 = 0;
            } else {
                v9 = v8->f0x30_32;
                v10 = *(uint32_u *)(v8->f0x28_64 + (v6 << 2));
                v7 = (((v5 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v9) ^ v9)) == 0 ? v8->f0x8_32 * (uint32_t)v6 + v8->f0x0_64 : 0;
            }
        }
        v11 = (struct s_140b973a0_35 *)sub_144edb7b0(v3);
        v12 = v11 == NULL;
        if (__builtin_expect(!!(!v12), 0)) {
            v13 = (struct s_140b973a0_36 *)sub_145451d80(v11);
            if (__builtin_expect(!!(v13 != NULL), 1)) {
                v14 = v13->f0x70_32;
                if (((uint8_t)v14 & 1) != 0) {
                    return 2;
                }
                if (((uint8_t)v14 & 4) != 0) {
                    if (__builtin_expect(!!((uint8_t)sub_141fd3170(v2->f0x10_32, v5) != 0), 1)) {
                        return 2;
                    }
                    v15 = v13->f0x70_32;
                } else {
                    v15 = v14;
                }
                if (((uint8_t)v15 & 2) != 0) {
                    if (v4 == NULL || v7 == 0) {
                        return 2;
                    }
                    v16 = ((uint64_t)(sub_1451d0260(((struct class_146377de0 *)(v4)), ((void *)(v7)))));
                    if (v16 == 0) {
                        return 2;
                    }
                    v17 = (uint32_t)((uint8_t)sub_143c7d780(((struct s_140006c10_32 *)(*(uint64_u *)v16))) ^ 1) << 1;
                    return v17;
                }
                if (((uint8_t)v15 & 0x10) != 0) {
                    return 1;
                }
                if (((uint8_t)v15 & 8) != 0) {
                    return 3;
                }
                if (((uint8_t)v15 & 0x20) != 0) {
                    return 0;
                }
                if (__builtin_expect(!!(((uint8_t)v15 & 0x40) != 0), 0)) {
                    return 4;
                }
                if ((int8_t)v15 < 0) {
                    v18 = (uint8_t)sub_144ffa820(a1->f0x40_32, a1->f0x78_32) ^ 1;
                    return (uint32_t)((v18 << 1) + 3);
                }
                if ((v15 >> 8) & 1) {
                    if ((uint8_t)sub_144ffa820(a1->f0x40_32, a1->f0x78_32) != 0) {
                        return 3;
                    }
                    v17 = ((uint64_t)(uint8_t)sub_140b97930(((struct s_14012eab0_0 *)(((char *)((void *)a1)) + 1360))) << 2) + 1;
                    return v17;
                }
            }
        }
        if (__builtin_expect(!!(v7 == 0), 0)) {
            if ((uint8_t)sub_140b972e0(a1) == 0) {
                v17 = ((uint64_t)(uint8_t)sub_144f47310(v1->f0x9c_32, 1) << 1) + 1;
                return v17;
            }
            v19 = 0;
        } else {
            v20 = sub_1453c80d0(v1, ((void *)(v7)));
            if (v4 != NULL) {
                v21 = (struct s_140b973a0_37 *)sub_1451d0260(((struct class_146377de0 *)(v4)), ((void *)(v7)));
                if (v21 != NULL && (~(uint8_t)v20 & ((v21->f0x8b_8 & 0x40) >> 6)) != 0) {
                    return 0;
                }
                v22 = sub_140aa1b70(v4, 0x7530);
                if (!v12 && (uint8_t)v22 == 0) {
                    v23 = (struct s_140b973a0_38 *)v11->f0x1b80_64;
                    if (v23 != NULL && (v23->f0x18_8 & 1) != 0) {
                        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v23)) + 32))) & 7) != 0), 1)) {
                            if (__builtin_expect(!!((uint8_t)sub_140876e50(v1, v23) != 0), 1)) {
                                return 6;
                            }
                        }
                    }
                }
            }
            if ((uint8_t)sub_140b972e0(a1) == 0) {
                if ((uint8_t)v20 != 0) {
                    return 5;
                }
                v17 = ((uint64_t)(uint8_t)sub_144f47310(v1->f0x9c_32, 1) << 1) + 1;
                return v17;
            }
            v19 = v20;
        }
        v24 = a1->f0x651_8;
        if ((v24 | v19) == 0) {
            v17 = ((uint64_t)(uint8_t)sub_144f47310(v1->f0x9c_32, 1) << 1) + 1;
            return v17;
        }
        v18 = (uint32_t)v24 ^ 1;
        return (uint32_t)((v18 << 1) + 3);
    }
    return ((uint32_t)local_41 ^ 1) * 3;
}

int32_t sub_140b976b0(struct class_14653d5e0 *a1, struct s_140b976b0_1 *a2, void *a3)
{
    uint64_t rsi;
    uint32_t v1, v4, v10;
    struct s_140b976b0_32 *v2;
    struct s_140b976b0_33 *v3;
    struct s_140b976b0_39 *v5;
    struct s_140b976b0_40 *v6;
    struct s_140b976b0_34 *v7;
    float v8;
    struct s_140b976b0_36 *v9;
    struct s_140b976b0_38 *v11;

    *(uint8_t *)a3 = 0;
    v1 = a2->f0x9c_32;
    v2 = (struct s_140b976b0_32 *)sub_144edb7b0(v1);
    if (__builtin_expect(!!(v2 == NULL || (v2->f0x15cc_8 & 8) == 0), 1)) {
        v3 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_14a951410));
        v4 = (rsi & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!(v3->f0xc_32 == v3->f0x10_32), 0)) {
            return v4;
        }
        if (__builtin_expect(!!((uint8_t)sub_144f47580(v1, 0, 0) != 0), 0)) {
            v5 = (struct s_140b976b0_39 *)sub_144da10f0(v1);
            if (v5 == NULL) {
                return v4;
            }
            v6 = (struct s_140b976b0_40 *)sub_144f3ea40(((struct class_146628a10 *)(v5->f0x650_64)), 398);
            if (__builtin_expect(!!(v6 == NULL || (v6->f0x9fb_8 & 2) == 0), 1)) {
                return v4;
            }
        }
        v7 = (struct s_140b976b0_34 *)sub_140b977f0(v1);
        if (__builtin_expect(!!(v7 != NULL), 0)) {
            v8 = *(float_u *)(((char *)(sub_144e2a320(v7->f0x9c_32))) + 420);
            if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v8) ^ u128(0x8000000080000000, 0x8000000080000000))), v8) > 1.0f) {
                *(uint8_t *)a3 = 1;
                return v4;
            }
        }
        v9 = (struct s_140b976b0_36 *)sub_144dd7540(*(uint32_u *)(a1->f0x28_64 + 156));
        if (v9 != NULL && (v9->f0x10_8 & 0x20) != 0 && v9->f0x898_64 != 0) {
            return v4;
        }
        v10 = *(uint32_u *)(((char *)(sub_144f01ca0(a1))) + 72);
        v11 = (struct s_140b976b0_38 *)sub_144f200a0(v10);
        if (__builtin_expect(!!(v11 != NULL), 1)) {
            if (__builtin_expect(!!(sub_144e58980(v11->f0x9c_32) != 0), 0)) {
                if (__builtin_expect(!!(sub_144e58980(v1) != 0), 1)) {
                    return v4;
                }
            }
        }
        v4 = 0;
    } else {
        v4 = (rsi & 0xffffffffffffff00) | 1;
    }
    return v4;
}

uint64_t sub_140b977f0(uint32_t a1)
{
    struct s_140b977f0_32 *v1;

    v1 = (struct s_140b977f0_32 *)sub_144e63d10(a1);
    if (v1 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_1450021f0(v1->f0x234_32, v1->f0xb30_32)));
}

int8_t sub_140b97820(uint32_t a1, uint32_t a2)
{
    struct s_140b97820_32 *v1;
    uint32_t v2, v3, v5, v7, v8;
    void *v4;
    struct s_140b97820_33 *v6;
    uint64_t v9, v10, v13;
    struct s_144ffa120_0 *v11;
    struct s_140b97820_34 *v12;

    if (a1 == 0x1ffff) {
        return 0;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0 || (v3 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        return 0;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 == NULL) {
        return 0;
    }
    v5 = a2 & 0x1ffff;
    if (v5 == 0x1ffff) {
        return 0;
    }
    v6 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a2 >> 17) & 0x1f) << 3))));
    if (v6 == NULL) {
        return 0;
    }
    v7 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v5 << 2));
    if (((v7 >> 17) & 0x3ff) != a2 >> 22) {
        return 0;
    }
    v8 = v6->f0x30_32;
    if ((v7 & v8) != v8) {
        return 0;
    }
    v9 = v6->f0x0_64;
    if (v9 != 0) {
        v10 = v5 * v6->f0x8_32;
        v11 = (struct s_144ffa120_0 *)sub_144f20050(*(uint32_u *)(((char *)(v4)) + v2 * v1->f0x8_32 + 156));
        if (v11 != NULL) {
            v12 = (struct s_140b97820_34 *)sub_144ffa120(v11, ((void *)(v9 + v10)));
            if (v12 != NULL) {
                v13 = sub_144ffa0e0(v12->f0x50_32, v12->f0xb0_32);
                if (__builtin_expect(!!((uint8_t)v13 != 0), 0)) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

int8_t sub_140b97930(struct s_140b97930_0 *a1)
{
    struct s_140b97930_32 *v1;
    uint32_t v2;
    struct s_140b97930_33 *v3;
    struct s_140b97930_34 *v4;
    struct s_140b97930_35 *v5;
    struct s_140b97930_36 *v6;
    uint64_t v7;
    uint8_t local_a0[92];

    v1 = (struct s_140b97930_32 *)a1->f0x28_64;
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_145311e60(((char *)((void *)a1)) + 48) == 0) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_140b97930_33 *)sub_144da10f0(v2);
    if (v3 != NULL) {
        if (sub_145203a10(((void *)(v3->f0x660_64)), 435) != 0) {
            return 0;
        }
    }
    v4 = (struct s_140b97930_34 *)sub_144dd79f0(v2);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_140b97930_35 *)v4->f0x13b0_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = (struct s_140b97930_36 *)v4->f0x11e8_64;
    if (v6 != NULL && (int32_t)v5->f0x14_32 >= 1) {
        ((struct class_1461bf888 *)((struct class_1461bf888 *)local_a0))->ctor_5();
        v7 = sub_145156580(v6->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v6->f0x2760_8, *(uint32_u *)&local_a0[64], *(uint32_u *)&local_a0[88]);
        if (__builtin_expect(!!((uint8_t)v7 != 0), 0)) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_140b979e0(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v6, v8, v9;
    struct s_140b979e0_32 *v2;
    void *v5;
    struct s_140b979e0_33 *v7;
    uint64_t v10, v11;
    struct s_144ffa120_0 *v12;
    struct s_140b979e0_34 *v13;

    if (a1 == 0x1ffff) {
        v1 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
        return v1;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = a1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        v1 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
        return v1;
    }
    if ((v4 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        v1 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
        return v1;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        v1 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
        return v1;
    }
    v6 = a2 & 0x1ffff;
    if (v6 == 0x1ffff) {
        v1 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
        return v1;
    }
    v7 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a2 >> 17) & 0x1f) << 3))));
    if (v7 == NULL) {
        v1 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
        return v1;
    }
    v8 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v6 << 2));
    if (((v8 >> 17) & 0x3ff) != a2 >> 22) {
        v1 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
        return v1;
    }
    v9 = v7->f0x30_32;
    if ((v8 & v9) != v9) {
        v1 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
        return v1;
    }
    v10 = v7->f0x0_64;
    if (v10 != 0) {
        v11 = v6 * v7->f0x8_32;
        v12 = (struct s_144ffa120_0 *)sub_144f20050(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
        if (v12 != NULL) {
            v13 = (struct s_140b979e0_34 *)sub_144ffa120(v12, ((void *)(v10 + v11)));
            if (v13 != NULL) {
                return sub_1453511d0(v13->f0x50_32, v13->f0xb0_32);
            }
        }
    }
    v1 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    return v1;
}

void sub_140b97af0(struct class_14653d5e0 *a1)
{
    struct s_140b97af0_32 *v1;
    struct s_140b97af0_33 *v2;
    uint32_t v3, v6, v7;
    uint64_t v4, v20;
    struct s_140b97af0_34 *v5;
    void *v8, *v15, *v16, *v19;
    uint128_t v9, v10, v11, v12, v13, v14, v17, v18;
    uint128_t local_908;
    uint128_t local_8f8;
    uint128_t local_8e8;
    uint128_t local_8d8;
    uint8_t local_8c8[1584];
    uint8_t local_298[572];

    v1 = (struct s_140b97af0_32 *)a1->f0x28_64;
    v2 = (struct s_140b97af0_33 *)sub_144f01ca0(a1);
    v3 = v2->f0x48_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        return;
    }
    v5 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
    if (v5 == NULL) {
        return;
    }
    v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
    if (((v6 >> 17) & 0x3ff) != v3 >> 22) {
        return;
    }
    v7 = v5->f0x30_32;
    if ((v6 & v7) != v7 || v5->f0x0_64 == 0) {
        return;
    }
    if (a1->f0x620_32 == 3) {
        return;
    }
    sub_145225c10(v1->f0x9c_32, &local_8f8);
    sub_144ff9ee0(v2, &local_908, 0);
    v8 = ((char *)((void *)a1)) + 1584;
    v9 = v_fsub32x4(local_8f8, *(uint128_u *)v8);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > 4.0f)) {
        v12 = v_fsub32x4(local_908, *(uint128_u *)(((char *)((void *)a1)) + 1600));
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) > 4.0f)) {
            if (a1->f0x620_32 != 4) {
                return;
            }
            a1->f0x651_8 = a1->f0x61e_16 == 0;
            return;
        }
    }
    v15 = ((char *)((void *)a1)) + 1536;
    *(uint128_t *)v8 = local_8f8;
    v16 = ((char *)((void *)a1)) + 1600;
    *(uint128_t *)v16 = local_908;
    sub_144e710b0(((struct s_1400cb5a0_34 *)(v15)));
    *(uint32_u *)&local_8c8[1552] = 0;
    *(uint128_u *)&local_8c8[1560] = 0;
    *(ptr_u *)&local_8c8[1576] = local_298;
    *(uint32_u *)&local_8c8[1568] = 6;
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_298[568] = 0;
    sub_1409893b0(((struct s_140095710_0 *)(local_8c8)));
    *(uint64_u *)&local_8c8[1136] = 0x20020c4;
    v17 = *(uint128_t *)v8;
    v18 = *(uint128_t *)v16;
    v19 = (void *)sub_144febb80(local_8c8);
    local_8e8 = v18;
    local_8d8 = v17;
    sub_1451ae4b0(v19, &local_8d8, &local_8e8);
    sub_144f65410(((struct s_140095710_0 *)(local_8c8)), ((struct s_1400cb5a0_34 *)(v15)));
    sub_1400d0610(((struct s_140095710_0 *)(local_8c8)), 1);
    a1->f0x651_8 = 0;
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_8c8[1572] = 0;
    v20 = *(uint64_u *)&local_8c8[1576];
    if (__builtin_expect(!!((uint64_t)local_298 != v20 && v20 != 0), 0)) {
        sub_144d9c130(v20);
    }
    *(uint32_u *)&local_8c8[1568] = 6;
    *(uint64_u *)&local_8c8[1576] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8c8)));
    return;
}
