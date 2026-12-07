#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141288380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001c8c0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14025cea0.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/peds/peds_1402f0750.h"
#include "americas/src/sub_story/game/peds/peds_140329f40.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_140392b40.h"
#include "americas/src/sub_story/game/task/ai_1403d5a90.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/peds/peds_1404b24e0.h"
#include "americas/src/sub_story/game/peds/peds_1404e1a20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140754e20.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/scene/scene_1408fea70.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/camera/camera_140b9df60.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f1500.h"
#include "americas/src/sub_story/game/network/network_14121f370.h"
#include "americas/src/sub_story/game/physics/physics_141289110.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/peds/peds_141abd610.h"
#include "americas/src/sub_story/game/peds/peds_142b4db90.h"
#include "americas/src/sub_story/game/camera/camera_142fa9470.h"
#include "americas/src/sub_story/game/physics/physics_14383afe0.h"
#include "americas/src/sub_story/game/animation/animation_1447ac370.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/task/ai_145073ad0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/network/network_145268650.h"
#include "americas/src/sub_story/game/peds/peds_14526ac00.h"
#include "americas/src/sub_story/game/renderer/renderer_1452feab0.h"

int32_t class_146330fe0::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (__builtin_expect(!!((int32_t)a2 >= 0), 0)) {
        if (a2 == 1) {
            if (a3 == 1) {
                sub_141288550(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 == 0), 1)) {
                return sub_141288e90(this);
            }
            if (a3 != 2) {
                return 0;
            }
            sub_141288b40(this);
            return 0;
        }
        if (a2 > 8) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                return sub_141288b60(this);
            }
            break;
        case 1:
            return 1;
        case 2:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_142b52870(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 1)) {
                return 0;
            }
            return sub_142b525e0(this);
        case 3:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                sub_142b52ae0(this);
                return 0;
            }
            if (a3 == 1) {
                sub_142b52a70(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_142b528a0(this);
            return 0;
        case 4:
            if (a3 == 2) {
                sub_142b52fc0(this);
                return 0;
            }
            if (a3 == 1) {
                sub_142b52ee0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_142b52b80(this);
            return 0;
        case 5:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_142b53110(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_142b53010(this);
            return 0;
        case 6:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_142b531d0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_142b53170(this);
            return 0;
        case 7:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                sub_142b53400(this);
                return 0;
            }
            if (a3 == 1) {
                sub_142b53380(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_142b53290(this);
            return 0;
        case 8:
            if (__builtin_expect(!!(a3 == 1), 1)) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

void sub_141288550(struct class_146330fe0 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_141288570(a1);
    sub_144ecf9b0(); return;
}

void sub_141288570(struct class_146330fe0 *a1)
{
    uint64_t v1, v2;

    sub_141288640(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    sub_1412889f0(a1);
    sub_141288930(a1);
    if ((a1->f0x27b_8 & 1) != 0) {
        v1 = 6;
    } else if ((uint8_t)sub_141288740(a1) != 0) {
        v1 = 4;
    } else if ((uint8_t)sub_1412886b0(((struct class_146330fe0 *)(a1->f0x18_64)), ((struct s_1412200e0_1 *)(a1->f0x280_64))) != 0) {
        v1 = 5;
    } else {
        if (__builtin_expect(!!((uint8_t)sub_1412887e0(a1, __noarg, __noarg, __noarg) == 0), 1)) {
            v2 = a1->f0x290_64;
            if (v2 == 0) {
                return;
            }
            if (__builtin_expect(!!(a1->f0x288_64 != v2 || a1->f0x298_64 != 0), 0)) {
                if (__builtin_expect(!!((a1->f0x27a_8 & 1) == 0), 0)) {
                    v1 = 3;
                    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v1); return;
                }
                a1->f0xc4_8 = a1->f0xc4_8 | 1;
                a1->f0x288_64 = v2;
            }
            return;
        }
        v1 = 7;
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v1); return;
}

void sub_141288640(struct s_141288650_0 *a1)
{
    sub_141288650(a1); return;
}

void sub_141288650(struct s_141288650_0 *a1)
{
    uint8_t v1;
    void *v2;
    struct s_141288650_32 *v3;

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x30_8;
    if (__builtin_expect(!!(v1 != 4), 0)) {
        if (v1 == 3) {
            v2 = (void *)sub_144da10f0(a1->f0x9c_32);
            if (v2 != NULL) {
                sub_1404e1ab0(v2, 3, 1); return;
            }
        }
    } else {
        v3 = (struct s_141288650_32 *)sub_1452feab0(a1->f0x9c_32);
        if (v3 != NULL) {
            v3->f0x15c_8 = v3->f0x15c_8 | 2;
        }
    }
    return;
}

int8_t sub_1412886b0(struct s_1412886b0_0 *a1, struct s_1412886b0_1 *a2)
{
    struct s_1412886b0_32 *v1;
    uint64_t v2, v3;

    if (a1 == NULL || (a1->f0xd0_32 & 0x7ff) != 322) {
        return 0;
    }
    v1 = (struct s_1412886b0_32 *)sub_1408fea70(((struct s_1408fea70_0 *)(a1->f0x238_64)));
    if (v1 == NULL) {
        return 0;
    }
    if ((v1->f0x7f3_8 & 2) != 0 && a2 != NULL && (a2->f0xb2_8 & 0x40) != 0) {
        v2 = ((uint64_t)(sub_141289110(0, 0)));
        if (v2 != 0) {
            return 1;
        }
        v3 = v1->f0x7f0_64;
        if ((v3 >> 25) & 1) {
            v1->f0x7f0_64 = v3 & 0xfffffffffdffffff;
        }
    }
    return 0;
}

int8_t sub_141288740(struct class_146330fe0 *a1)
{
    uint16_t v1;
    struct s_141288740_32 *v2;
    uint32_t v3, v4, v7;
    struct s_141288740_33 *v5;
    void *v6;
    uint64_t v8;

    v1 = a1->f0x27a_16;
    if (__builtin_expect(!!(((uint8_t)v1 & 0x10) == 0), 1)) {
        return 0;
    }
    v2 = (struct s_141288740_32 *)a1->f0x288_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x80_32;
    if (v3 == 0) {
        v4 = v1;
    } else {
        v5 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
        v6 = (void *)v5->f0x28_64;
        v7 = (uint32_t)sub_141abd610(v5->f0x20_32, v6, v3);
        if (v7 == -1) {
            v4 = v1;
        } else {
            v8 = ((uint64_t)(sub_1403854c0(((struct s_140018d40_32 *)(((char *)(v6)) + (uint64_t)(v7 >> 4) * 272 + ((v7 & 0xf) << 4) + 20)), ((void *)(&g_146330fd8)))));
            if (v8 != 0) {
                return 1;
            }
            v4 = a1->f0x27a_16;
        }
    }
    a1->f0x27a_16 = (v4 & 0xffffff8f) | 0x40;
    return 0;
}

int32_t sub_1412887e0(struct class_146330fe0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct class_146330fe0 *v1;
    void *v2;
    struct s_1412887e0_32 *v3;
    uint32_t v4, v5;

    if (__builtin_expect(!!((uint8_t)sub_141288890(((struct class_146330fe0 *)(a1->f0x18_64))) == 0), 1)) {
        return 0;
    }
    v1 = a1;
    do {
        v1 = (struct class_146330fe0 *)v1->f0x18_64;
        if (v1 == NULL) {
            return 0;
        }
    } while ((v1->f0xd0_32 & 0x7ff) != 322);
    v2 = (void *)(a1->f0x2b8_32 == 1 ? (uint64_t)a1 + 1432 : (uint64_t)v1 + 1048);
    v3 = (struct s_1412887e0_32 *)a1->f0x280_64;
    if (v3 != NULL) {
        v4 = v3->f0xac_32;
        if (v4 != 0) {
            v5 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
            sub_1402d9100(((struct s_140003c80_0 *)(v2)), v4, 7, (a4 & 0xffffffffffffff00) | 1, 0xffff);
            if ((uint8_t)sub_14526ac00(((struct s_140003c10_0 *)(*(uint64_u *)v2))) == 0) {
                return 0;
            }
            return v5;
        }
    }
    sub_144d9c190(((struct s_140003c80_0 *)(v2)));
    return 0;
}

int8_t sub_141288890(struct class_146330fe0 *a1)
{
    uint64_t v1;
    uint32_t local_c;

    local_c = 0;
    v1 = sub_1412888c0(a1, &local_c);
    return (uint8_t)v1 & (as_f32(local_c) > 0.0f);
}

int8_t sub_1412888c0(struct s_1412888c0_0 *a1, void *a2)
{
    struct s_1412888c0_32 *v1;
    uint64_t v2;

    *(uint32_u *)a2 = 0;
    if (a1 == NULL) {
        return 0;
    }
    if ((a1->f0xd0_32 & 0x7ff) == 322) {
        v1 = (struct s_1412888c0_32 *)sub_1408fea70(((struct s_1408fea70_0 *)(a1->f0x238_64)));
        if (v1 != NULL) {
            v2 = sub_140392ba0((uint32_t)((int32_t)(v1->f0xd0_32 << 7) >> 25));
            if ((uint8_t)v2 != 0) {
                *(uint32_u *)a2 = v1->f0x3b4_32;
                return 1;
            }
        }
    }
    return 0;
}

void sub_141288930(struct class_146330fe0 *a1)
{
    uint32_t v1;
    struct s_141288930_32 *v2;
    uint128_t v3;
    struct s_141288930_33 *v4;

    v1 = a1->f0x2b8_32;
    sub_14025cea0(((struct class_14633aab0 *)(a1->f0x310_64)), 0x19982f91, v1 == 2);
    if (v1 != 2) {
        return;
    }
    v2 = (struct s_141288930_32 *)a1->f0x280_64;
    if (v2 == NULL) {
        v3 = 0;
        sub_14042fa70(((struct class_14633aab0 *)(a1->f0x310_64)), 0xfae773f0, v3); return;
    }
    if ((v2->f0xb4_8 & 2) == 0) {
        v3 = 0;
        sub_14042fa70(((struct class_14633aab0 *)(a1->f0x310_64)), 0xfae773f0, v3); return;
    }
    v4 = (struct s_141288930_33 *)a1->f0x2b0_64;
    if (v4 == NULL || v4->f0x30_8 != 3) {
        v3 = 0;
        sub_14042fa70(((struct class_14633aab0 *)(a1->f0x310_64)), 0xfae773f0, v3); return;
    }
    if ((uint8_t)sub_140329f40(v4, 0xea66c325) != 0) {
        if (__builtin_expect(!!((uint8_t)sub_14383afe0(((struct class_1463e5de0 *)(v4->f0x20_64))) != 0), 0)) {
            v3 = 0;
            sub_14042fa70(((struct class_14633aab0 *)(a1->f0x310_64)), 0xfae773f0, v3); return;
        }
    }
    if (class_1462e6510__vf21((struct class_1462e6510 *)v4) == 0) {
        v3 = 0;
    } else {
        v3 = 0x3f800000;
    }
    sub_14042fa70(((struct class_14633aab0 *)(a1->f0x310_64)), 0xfae773f0, v3); return;
}

void sub_1412889f0(struct class_146330fe0 *a1)
{
    struct s_1412889f0_32 *v1;
    struct s_1412889f0_33 *v2;
    uint64_t v3, v9;
    uint8_t v4, v10;
    struct s_1412889f0_34 *v5;
    uint128_t v6;
    struct s_1412889f0_37 *v7;
    struct s_1412889f0_35 *v8;
    struct s_1412889f0_36 *v11;

    if (__builtin_expect(!!((a1->f0x27a_8 & 8) == 0), 1)) {
        return;
    }
    v1 = (struct s_1412889f0_32 *)a1->f0x10_64;
    v2 = (struct s_1412889f0_33 *)a1->f0x2b0_64;
    if (((v2 == NULL) | (v1 == NULL)) != 0) {
        return;
    }
    v3 = sub_144d9fa40(v1->f0x9c_32);
    if (v3 == 0) {
        return;
    }
    v4 = *(uint8_t *)(v3 + (uint64_t)*(uint8_t *)&g_14abbe908 * 6 + 28);
    if (v4 == 30) {
        return;
    }
    v5 = ((struct s_1412889f0_34 *)(*(ptr_u *)(v3 + ((uint64_t)v4 << 3) + 160)));
    if (v5 == NULL) {
        return;
    }
    if (v2->f0x30_8 != 3) {
        v6 = 0;
        v7 = (struct s_1412889f0_37 *)v5->f0x18_64;
        sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)((void *)v7)) + (uint64_t)v7->f0x10_32 * 48 + 24)), 0x2a16ba0b, v6); return;
    }
    v8 = (struct s_1412889f0_35 *)sub_144da6540(v2->f0x9c_32);
    if (v8 != NULL) {
        if (v8->f0x1330_8 == 1) {
            if (v1->f0x30_8 != 3) {
                v6 = 0x3f800000;
                v7 = (struct s_1412889f0_37 *)v5->f0x18_64;
                sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)((void *)v7)) + (uint64_t)v7->f0x10_32 * 48 + 24)), 0x2a16ba0b, v6); return;
            }
            if (VCALL(v1, 36)(v1)   == 0) {
                v6 = 0x3f800000;
                v7 = (struct s_1412889f0_37 *)v5->f0x18_64;
                sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)((void *)v7)) + (uint64_t)v7->f0x10_32 * 48 + 24)), 0x2a16ba0b, v6); return;
            }
            v9 = ((uint64_t)(class_1462e6510__vf36((struct class_1462e6510 *)v1)));
            v10 = *(uint8_t *)(v9 + *(uint8_t *)&g_149e4eb88 + 192);
            if (v10 == 255) {
                v6 = 0x3f800000;
                v7 = (struct s_1412889f0_37 *)v5->f0x18_64;
                sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)((void *)v7)) + (uint64_t)v7->f0x10_32 * 48 + 24)), 0x2a16ba0b, v6); return;
            }
            v11 = ((struct s_14000bb80_33 *)(*(ptr_u *)(v9 + ((uint64_t)v10 << 3) + 16)));
            if (v11 == NULL) {
                v6 = 0x3f800000;
                v7 = (struct s_1412889f0_37 *)v5->f0x18_64;
                sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)((void *)v7)) + (uint64_t)v7->f0x10_32 * 48 + 24)), 0x2a16ba0b, v6); return;
            }
            sub_1447b0c60(v11->f0x24_32, ((void *)(v11->f0x28_64)));
            v6 = 0x3f800000;
            v7 = (struct s_1412889f0_37 *)v5->f0x18_64;
            sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)((void *)v7)) + (uint64_t)v7->f0x10_32 * 48 + 24)), 0x2a16ba0b, v6); return;
        }
        if (__builtin_expect(!!((uint8_t)sub_145073ad0(1, 1, 0) != 0), 0)) {
            v6 = 0;
            v7 = (struct s_1412889f0_37 *)v5->f0x18_64;
            sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)((void *)v7)) + (uint64_t)v7->f0x10_32 * 48 + 24)), 0x2a16ba0b, v6); return;
        }
    }
    if ((uint8_t)sub_145268800(v2) != 0) {
        v6 = 0x3f800000;
    } else {
        v6 = 0;
    }
    v7 = (struct s_1412889f0_37 *)v5->f0x18_64;
    sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)((void *)v7)) + (uint64_t)v7->f0x10_32 * 48 + 24)), 0x2a16ba0b, v6); return;
}

void sub_141288b40(struct class_146330fe0 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    a1->f0x27a_8 = a1->f0x27a_8 & 0xf7;
    sub_144ecf9b0(); return;
}

int32_t sub_141288b60(struct class_146330fe0 *a1)
{
    uint32_t v1, v6, v8;
    struct s_141288b60_32 *v2;
    void *v3;
    uint64_t v4, v7, v9;
    struct s_140a0ae50_0 *v5;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((uint8_t)sub_141288d40(a1) == 0) {
        v1 = 0;
        sub_144ecf9b0();
        return v1;
    }
    v2 = (struct s_141288b60_32 *)a1->f0x288_64;
    if (v2 == NULL) {
        v2 = (struct s_141288b60_32 *)sub_141288c50(a1);
        a1->f0x288_64 = (uint64_t)v2;
        if (v2 == NULL) goto L_b4;
    }
    if (__builtin_expect(!!((v2->f0xc0_8 & 8) != 0), 0)) {
        v3 = (void *)a1->f0x280_64;
        if (v3 != NULL) {
            v4 = sub_141317b30(((struct s_1400016d0_33 *)(a1->f0x10_64)), *(uint32_u *)v3);
            if (v4 != 0) {
                a1->f0x288_64 = v4;
            }
        }
    }
L_b4:
    a1->f0x2b8_32 = 0;
    v5 = (struct s_140a0ae50_0 *)a1->f0x2b0_64;
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        v1 = 1;
        sub_144ecf9b0();
        return v1;
    }
    v6 = (uint32_t)sub_140a0ade0(v5);
    a1->f0x2b8_32 = v6;
    if (v6 == 0) {
        v1 = 1;
        sub_144ecf9b0();
        return v1;
    }
    v7 = a1->f0x290_64;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        if (a1->f0x288_64 != v7 || a1->f0x298_64 != 0) {
            if ((a1->f0x27a_8 & 1) == 0) {
                v8 = 3;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v8);
                v1 = 0;
                sub_144ecf9b0();
                return v1;
            }
            v9 = sub_141288cc0(a1);
        } else {
            v9 = sub_141288cc0(a1);
        }
    } else {
        v9 = sub_141288cc0(a1);
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), (uint32_t)v9);
    v1 = 0;
    sub_144ecf9b0();
    return v1;
}

uint64_t sub_141288c50(struct class_146330fe0 *a1)
{
    struct s_141220200_1 *v1;
    struct s_141316fe0_1 *v2;
    struct s_141288c50_32 *v3;
    struct s_141288c50_33 *v4;
    struct s_141220200_2 *v5;

    v1 = (struct s_141220200_1 *)a1->f0x280_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_141316fe0_1 *)a1->f0x10_64;
    v3 = (struct s_141288c50_32 *)a1->f0x18_64;
    if (v3 != NULL && (v3->f0xd0_32 & 0x7ff) == 322) {
        v4 = (struct s_141288c50_33 *)sub_1408fea70(((struct s_1408fea70_0 *)(v3->f0x238_64)));
        if (v4 != NULL) {
            v5 = (struct s_141220200_2 *)v4->f0x150_64;
            return sub_1412201c0(v1, v5, v2);
        }
    }
    v5 = NULL;
    return sub_1412201c0(v1, v5, v2);
}

int32_t sub_141288cc0(struct class_146330fe0 *a1)
{
    uint64_t v1;
    struct s_140a0ae50_0 *v2;
    struct s_141288cc0_32 *v3;
    struct s_141220200_2 *v4;
    struct s_141288cc0_33 *v5;

    v1 = a1->f0x288_64;
    v2 = (struct s_140a0ae50_0 *)a1->f0x2b0_64;
    v3 = (struct s_141288cc0_32 *)a1->f0x18_64;
    if (v3 == NULL) {
        v4 = NULL;
    } else if ((v3->f0xd0_32 & 0x7ff) != 322) {
        v4 = NULL;
    } else {
        v5 = (struct s_141288cc0_33 *)sub_1408fea70(((struct s_1408fea70_0 *)(v3->f0x238_64)));
        if (v5 == NULL) {
            v4 = NULL;
        } else {
            v4 = (struct s_141220200_2 *)v5->f0x150_64;
        }
    }
    return sub_1412200e0(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_1412200e0_1 *)(a1->f0x280_64)), v4, v2, v1);
}

int32_t sub_141288d40(struct class_146330fe0 *a1)
{
    uint64_t v1;
    struct s_141288d40_32 *v2;
    struct s_1404b2810_1 *v3;
    struct s_142fac600_0 *v4;
    struct class_1463d1380 *v5;
    struct class_1463d1380 *v6;
    uint32_t v7, v8;

    v1 = sub_141288e10(((struct class_146657060 *)(((char *)((void *)a1)) + 704)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), 0x565d12e7);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = (struct s_141288d40_32 *)a1->f0x280_64;
    if (v2 == NULL) {
        return v1;
    }
    v3 = (struct s_1404b2810_1 *)a1->f0x10_64;
    if (v3 == NULL) {
        return v1;
    }
    v4 = (struct s_142fac600_0 *)a1->f0x2b0_64;
    if (v4 == NULL) {
        return v1;
    }
    v5 = ((struct class_1463d1380 *)(*(ptr_u *)&g_14ab7ef10));
    if (((uint8_t (*)(FD_ANYARGS))v5->vt->vf20)(v5, v4)   == 0) {
        return v1;
    }
    v6 = ((struct class_1463d1380 *)(*(ptr_u *)&g_14ab7ef10));
    if (((uint8_t (*)(FD_ANYARGS))v6->vt->vf20)(v6, v3)   == 0) {
        return v1;
    }
    v7 = v2->f0x5c_32;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        sub_141317e40(((char *)((void *)a1)) + 800, v4, v7);
    }
    v8 = v2->f0x60_32;
    if (v8 != 0) {
        sub_141317e40(((char *)((void *)a1)) + 800, v3, v8);
    }
    sub_141317e70(((struct s_1401ef860_0 *)(a1->f0x320_64)), ((struct class_14633aab0 *)(a1->f0x310_64)));
    return v1;
}

int32_t sub_141288e10(struct s_141288e10_0 *a1, struct s_1404b2810_1 *a2, uint32_t a3)
{
    uint64_t rdi;
    struct s_141288e10_32 *v1;
    uint32_t v2;
    uint32_t local_1c;

    local_1c = a3;
    if (a1 == NULL) {
        return 0;
    }
    sub_1408e2260(a1, &local_1c);
    if ((uint8_t)sub_1402130b0(a1) == 0) {
        return 0;
    }
    v1 = (struct s_141288e10_32 *)a1->f0x50_64;
    if (v1 == NULL) {
        sub_1402104d0(a1, a2, &local_1c, 0);
        v1 = (struct s_141288e10_32 *)a1->f0x50_64;
        if (v1 == NULL) {
            return 0;
        }
        rdi = 0;
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if ((v1->f0x22c_8 & 2) != 0) {
        return v2;
    }
    sub_140210500(a1);
    return v2;
}

int32_t sub_141288e90(struct class_146330fe0 *a1)
{
    struct s_141220470_1 *v1;
    uint32_t v2, v7, v9;
    struct s_141288e90_32 *v3;
    struct s_144e4e3b0_3 *v4;
    struct s_144e4e3b0_3 *v5;
    uint16_t v6;
    uint128_t v8, v10;
    uint32_t local_24;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_141220470_1 *)a1->f0x280_64;
    if (v1 == NULL) {
        v2 = 0;
        sub_144ecf9b0();
        return v2;
    }
    v3 = (struct s_141288e90_32 *)a1->f0x288_64;
    if (v3 == NULL) {
        v2 = 0;
        sub_144ecf9b0();
        return v2;
    }
    sub_141289060(a1);
    v4 = (struct s_144e4e3b0_3 *)sub_141289110(v3->f0x80_32, v3->f0x84_32);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        if ((uint8_t)sub_1412203e0(v1, a1->f0x2b8_32, ((struct s_1412203e0_2 *)(a1->f0x288_64))) == 0) {
            v2 = 1;
            sub_144ecf9b0();
            return v2;
        }
        local_24 = 0;
        if ((uint8_t)sub_141220470(&local_24, v1, a1->f0x2b8_32, ((void *)(a1->f0x288_64))) == 0) {
            v2 = 1;
            sub_144ecf9b0();
            return v2;
        }
        v5 = (struct s_144e4e3b0_3 *)sub_141289110(v3->f0x80_32, local_24);
        if (v5 == NULL) {
            v2 = 1;
            sub_144ecf9b0();
            return v2;
        }
        sub_140b9df60(((struct class_14633aab0 *)(a1->f0x310_64)), 0x4a99ff88, v5);
        if (a1->f0x2b8_32 == 1) {
            a1->f0x27a_8 = a1->f0x27a_8 | 8;
        }
    } else {
        sub_140b9df60(((struct class_14633aab0 *)(a1->f0x310_64)), 0x4a99ff88, v4);
    }
    sub_14025cea0(((struct class_14633aab0 *)(a1->f0x310_64)), 0xcdd89b58, 0);
    sub_14025cea0(((struct class_14633aab0 *)(a1->f0x310_64)), 0xe3b6c714, 0);
    sub_1402f0750(((struct class_14633aab0 *)(a1->f0x310_64)), 0xed998289);
    v6 = a1->f0x27a_16;
    if (__builtin_expect(!!(!((v6 >> 9) & 1)), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_141289050((uint32_t)((int32_t)a1->f0xd0_32 >> 25)) == 0), 1)) {
            v7 = v6;
            a1->f0x27a_16 = v7 & 0xf9fe;
            v2 = 0;
            sub_144ecf9b0();
            return v2;
        }
    }
    sub_1402f0750(((struct class_14633aab0 *)(a1->f0x310_64)), 0x98517997);
    if (__builtin_expect(!!((a1->f0x27a_16 >> 10) & 1), 0)) {
        v8 = 0;
        sub_14042fa70(((struct class_14633aab0 *)(a1->f0x310_64)), 0x5516c4e3, v8);
        v9 = a1->f0x27a_16;
    } else {
        v10 = v3->f0x88_32;
        sub_14042fa70(((struct class_14633aab0 *)(a1->f0x310_64)), 0x5516c4e3, v10);
        v9 = a1->f0x27a_16;
    }
    a1->f0x27a_16 = v9 & 0xf9fe;
    v2 = 0;
    sub_144ecf9b0();
    return v2;
}

int8_t sub_141289050(uint32_t a1)
{
    return lshr8(134, (uint8_t)a1 & 0x1f) & (a1 < 8);
}

void sub_141289060(struct class_146330fe0 *a1)
{
    struct s_141289060_32 *v1;
    struct s_141289060_33 *v2;

    if (__builtin_expect(!!((a1->f0x278_8 & 1) != 0), 1)) {
        sub_1412890e0(a1); return;
    }
    v1 = (struct s_141289060_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141289060_33 *)sub_1450ed6c0(v1->f0x9c_32);
    if (v2 == NULL || v2->f0x10_64 != a1->f0x2b0_64) {
        sub_1412890e0(a1); return;
    }
    if (!(0.0f >= a1->f0x350_f32)) {
        *(uint128_t *)(((char *)((void *)a1)) + 816) = *(uint128_t *)(((char *)((void *)v2)) + 80);
        *(uint128_t *)(((char *)((void *)a1)) + 832) = *(uint128_t *)(((char *)((void *)v2)) + 96);
        a1->f0x27a_8 = a1->f0x27a_8 | 0x80;
    }
    return;
}

void sub_1412890e0(struct class_146330fe0 *a1)
{
    a1->f0x27a_8 = a1->f0x27a_8 & 0x7f;
    *(uint128_t *)(((char *)((void *)a1)) + 816) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 832) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 840) = 0x3f80000000000000;
    a1->f0x350_32 = 0xbf800000;
    return;
}
