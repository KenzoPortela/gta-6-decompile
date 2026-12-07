#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14309bfb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/camera/camera_1401ff510.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/peds/peds_14025ce20.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/peds/peds_1402f0750.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c8dd0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e590.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/peds/peds_14044d3a0.h"
#include "americas/src/sub_story/game/task/ai_14045f640.h"
#include "americas/src/sub_story/game/audio/audio_1404b52b0.h"
#include "americas/src/sub_story/game/camera/camera_1404c8fd0.h"
#include "americas/src/sub_story/game/peds/peds_1404e1a20.h"
#include "americas/src/sub_story/game/system/system_1405184c0.h"
#include "americas/src/sub_story/game/peds/peds_140542890.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/physics/physics_1409e4c70.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/camera/camera_140a0d650.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14150e050.h"
#include "americas/src/sub_story/game/animation/animation_141d5ecd0.h"
#include "americas/src/sub_story/game/task/ai_141fc1630.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff4170.h"
#include "americas/src/sub_story/game/peds/peds_141ff41a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424cb850.h"
#include "americas/src/sub_story/game/animation/animation_1431d2ad0.h"
#include "americas/src/sub_story/game/peds/peds_143493660.h"
#include "americas/src/sub_story/game/camera/camera_144d96bb0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d420.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/renderer/renderer_144f632d0.h"
#include "americas/src/sub_story/game/audio/audio_144f87000.h"
#include "americas/src/sub_story/game/task/ai_144f94120.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8930.h"
#include "americas/src/sub_story/game/text/text_144fb8950.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc5ef0.h"
#include "americas/src/sub_story/game/audio/audio_144fc5f20.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/camera/camera_1451d3090.h"
#include "americas/src/sub_story/game/renderer/renderer_145203940.h"
#include "americas/src/sub_story/game/physics/physics_14525f330.h"
#include "americas/src/sub_story/game/renderer/renderer_1452f7480.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145388a70.h"
#include "americas/src/sub_story/game/camera/camera_1453de320.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14309bfb0(uint32_t a1, uint32_t a2, struct s_14309bfb0_2 *a3)
{
    uint32_t v1;

    if ((uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(sub_144e6ea40(a1)))))), 0x7d80d01c) != 0) {
        return;
    }
    v1 = a2 - 1;
    if (v1 > 3) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        break;
    case 1:
        break;
    case 2:
        break;
    case 3:
        break;
    default:
        __unreachable();
    }
    return;
}

float sub_14309c020(struct s_14309c020_0 *a1, void *a2, struct s_14309c020_2 *a3)
{
    uint128_t v1, v2, v4, v7;
    uint16_t v3;
    struct s_14309c020_32 *v5;
    struct s_14309c020_33 *v6;
    struct s_14309c020_34 *v8;

    v1 = sub_1401ff510(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(sub_144e6ea40(a1->f0x9c_32)))))), 0x8020353e);
    if (0.0f >= as_f32((uint32_t)v1)) {
        return as_f32((uint32_t)0);
    }
    v2 = sub_14070aa50(((struct s_140303700_1 *)(a3->f0xe8_64)), a3->f0xf0_16, v1);
    v3 = a3->f0x100_16;
    if (v3 != 0) {
        v4 = sub_14070aa50(((struct s_140303700_1 *)(a3->f0xf8_64)), v3, *(uint32_u *)a2);
        v2 = insert128(v4, as_u32(as_f32((uint32_t)v4) * as_f32((uint32_t)v2)), 0, 32);
    }
    v5 = (struct s_14309c020_32 *)sub_14525f330(a1->f0x9c_32);
    if (v5 == NULL) {
        return as_f32((uint32_t)v2);
    }
    v6 = (struct s_14309c020_33 *)v5->f0x5a0_64;
    if (v6 == NULL) {
        v7 = 0x3f800000;
    } else {
        v8 = (struct s_14309c020_34 *)v6->f0x18_64;
        if (v8 == NULL || v8->f0x8_32 != 0) {
            v7 = 0x3f800000;
        } else {
            v7 = sub_14041e590(v6, v5);
        }
    }
    return as_f32((uint32_t)insert128(v7, as_u32(as_f32((uint32_t)v7) * as_f32((uint32_t)v2)), 0, 32));
}

int8_t class_1463c1d50__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0x1cf66632 && a2 != 0x342fb499) {
        v1 = (a2 == 0xd2633c0a) | (a2 == 0xdffc5283);
    }
    return v1;
}

void *class_1463c1d50__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x342fb499;
    return a2;
}

struct class_1463c1d50 *class_1463c1d50__vf4(void)
{
    struct s_14309c130_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1463c1d50 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1463c1d50 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463c1d50 *)(v10))->ctor();
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int8_t class_1463c1d50::vf19()
{
    uint128_t v1;
    float v2;
    struct s_140210930_0 *v3;
    uint32_t v4;
    struct s_14309c1c0_33 *v5;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    if (this->f0x280_64 == 0) {
        this->f0x2b4_32 = 0x3f800000;
    } else {
        sub_14025ce20(this);
        if ((uint8_t)sub_1404c8fd0(((struct class_14633aab0 *)(*(uint64_u *)(((char *)(sub_141d5ecd0(((struct s_1409e51b0_35 *)(this->f0x18_64))))) + 80))), 0xf06b897e, ((char *)((void *)this)) + 692, 0) == 0) {
            this->f0x2b4_32 = 0x3f800000;
            v1 = 0x3f800000;
        } else {
            v1 = this->f0x2b4_32;
        }
        v2 = as_f32((uint32_t)v1) + -1.0f;
        v3 = (struct s_140210930_0 *)this->f0x280_64;
        if (0.001f >= f32_max_x86(as_f32((uint32_t)(insert128(v1, as_u32(v2), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v2)) {
            sub_140210930(v3, 0xc83916d2, 0);
        } else {
            sub_14042fa70(v3, 0xadd561c0, v1);
        }
    }
    v4 = this->f0x290_32;
    if (v4 == -1 || this->f0x68_32 <= v4) {
        ((struct s_144ecf9b0_16 * (*)(FD_ANYARGS))sub_144ecf9b0)(255);
        return 1;
    }
    v5 = ((struct s_14309c1c0_33 *)(*(ptr_u *)(((char *)((void *)this)) + ((uint64_t)v4 << 3) + 32)));
    if (v5 != NULL && v5->f0x437_8 == 1) {
        if (!(1.0f > v5->f0xd4_f32)) {
            if (!(this->f0x2b4_f32 > 0.01f)) {
                this->f0x2b4_32 = 0x3f800000;
            }
        }
    }
    ((struct s_144ecf9b0_16 * (*)(FD_ANYARGS))sub_144ecf9b0)(255);
    return 1;
}

int32_t sub_14309c2e0(struct s_14309c2e0_0 *a1, uint8_t a2)
{
    uint64_t rsi;
    uint32_t v1;
    uint64_t v2;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((a2 & 2) == 0) {
        v2 = sub_144e6ea40(a1->f0x9c_32);
        if (v2 != 0) {
            if (__builtin_expect(!!((uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v2))))), 0x633f579) != 0), 1)) {
                return v1;
            }
        }
        v1 = 0;
    }
    return v1;
}

uint64_t sub_14309c320(struct s_14309c320_0 *a1)
{
    return sub_1404e1ac0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
}

void sub_14309c330(struct s_14309c330_0 *a1, int32_t a2)
{
    uint32_t v1;
    uint64_t v2, v3, v5, v6;
    struct s_1402191e0_0 *v4;
    uint8_t local_19;

    v1 = a1->f0x9c_32;
    v2 = ((uint64_t)(sub_144d9f7c0(v1)));
    v3 = sub_144e6ea40(v1);
    if (v3 == 0) {
        return;
    }
    v4 = (struct s_1402191e0_0 *)sub_144e6e9f0(((void *)(v3)));
    if (__builtin_expect(!!(a2 > 1163719310), 1)) {
        if (a2 == 1163719311) {
            v5 = 0x12f4e3119;
        } else {
            if (a2 != 2030361211) {
                if (a2 != 2067374892) {
                    return;
                }
                sub_140a00d80(((struct s_140030170_0 *)(v2 + 8144)), 0); return;
            }
            v5 = 0x8907318a;
        }
        sub_1402191e0(v4, v5); return;
    }
    if (a2 == -1767518525) {
        v6 = 1;
    } else {
        if (a2 == -1053300545) {
            local_19 = 1;
            sub_140264ac0(v4, 0x8907318a, &local_19, 0x8000);
            return;
        }
        if (a2 != 946270493) {
            return;
        }
        v6 = 0;
    }
    sub_143496680(v1, v6); return;
}

void sub_14309c410(struct s_14309c410_0 *a1, int32_t a2)
{
    struct s_14309c410_32 *v1;
    uint64_t v2;
    uint8_t v3, v4, v5;
    uint32_t local_c;

    if (a1 == NULL) {
        return;
    }
    if (!(a2 > -604132809)) {
        if (a2 != -1249104332) {
            if (__builtin_expect(!!(a2 != 2128472473), 0)) {
                return;
            }
            a1->f0x320_8 = a1->f0x320_8 | 4;
            return;
        }
        v5 = a1->f0x320_8;
        if ((v5 & 4) != 0) {
            return;
        }
        v4 = v5 | 1;
    } else {
        if (a2 != -604132808) {
            if (a2 != 2128472473) {
                return;
            }
            local_c = 0x3f800000;
            if ((a1->f0x320_8 & 1) != 0) {
                v1 = (struct s_14309c410_32 *)a1->f0x10_64;
                if (v1 != NULL) {
                    v2 = sub_144e6ea40(v1->f0x9c_32);
                    if (v2 != 0) {
                        sub_14017c310(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v2))))), 0x1194cfbd, &local_c, 60);
                    }
                }
            }
            a1->f0x320_8 = 0;
            return;
        }
        v3 = a1->f0x320_8;
        if ((v3 & 4) != 0) {
            return;
        }
        v4 = v3 | 4;
    }
    a1->f0x320_8 = v4;
    return;
}

void sub_14309c4e0(struct s_14309c4e0_0 *a1)
{
    if (a1 != NULL) {
        a1->f0x2b1_8 = 1;
    }
    return;
}

uint64_t sub_14309c4f0(struct s_14309c4f0_0 *a1)
{
    struct s_140264ac0_0 *v1;
    uint8_t local_1;

    v1 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(sub_144e6ea40(a1->f0x9c_32))));
    local_1 = 1;
    return sub_140264ac0(v1, 0x48c3c0ea, &local_1, 2);
}

uint64_t sub_14309c530(struct s_14309c530_0 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_14309c530_32 *v2;
    struct s_1403b5b40_0 *v3;
    struct s_1400b25e0_0 *v4;
    uint64_t v5;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;

    v1 = a1->f0x9c_32;
    v2 = (struct s_14309c530_32 *)sub_144d9f7c0(v1);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = (struct s_1403b5b40_0 *)sub_144e6ea40(v1);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    v4 = (struct s_1400b25e0_0 *)sub_144e6e9f0(v3);
    if (__builtin_expect(!!(a2 == 0x7e05492b), 1)) {
        local_2c = 0x7e05492b;
        sub_1403b5b40(v3, &local_2c, 1, 0);
        sub_1402191e0(v4, 0x11fcd7457);
        sub_1402191e0(v4, 0x128064589);
        sub_1402191e0(v4, 0xa062c3e9);
        sub_1402191e0(v4, 0x2e43e7a8);
        return sub_1400b25e0(v4, 0xcb4b6a55);
    }
    if (a2 == 0x2a6d5c48) {
        v2 = (struct s_14309c530_32 *)sub_144f87190(((uint64_t)v3 & 0xffffffffffffff00) | v2->f0xf45_8, 0);
        if ((uint8_t)(uint64_t)v2 == 0) {
            return (uint64_t)v2;
        }
        local_28 = 0x28064589;
        v5 = (uint64_t)&local_28;
    } else {
        if (a2 != 0x1fcd7457 || v2->f0x6340_32 == 1) {
            return (uint64_t)v4;
        }
        v2 = (struct s_14309c530_32 *)sub_14044d3a0(v4, 0x7e05492b);
        if ((uint8_t)(uint64_t)v2 != 0) {
            return (uint64_t)v2;
        }
        local_24 = 0x1fcd7457;
        v5 = (uint64_t)&local_24;
    }
    v2 = (struct s_14309c530_32 *)sub_1403b5b40(v3, ((void *)(v5)), 1, 0);
    return (uint64_t)v2;
}

void sub_14309c660(struct s_14309c660_0 *a1)
{
    uint32_t v1;
    struct s_14309c660_32 *v2;
    uint64_t v3;
    struct s_140264ac0_0 *v4;
    struct s_141ff41a0_0 *v5;
    uint8_t local_19;

    if (a1 != NULL) {
        v1 = a1->f0x9c_32;
        v2 = (struct s_14309c660_32 *)sub_144d9f7c0(v1);
        v3 = sub_144e6ea40(v1);
        if (((v3 == 0) | (v2 == NULL)) == 0) {
            v4 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v3)));
            local_19 = 1;
            sub_140264ac0(v4, 0x1815f125c, &local_19, 0x8000);
            v5 = (struct s_141ff41a0_0 *)sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(a1->f0x9c_32) + 1640))), 269);
            if (v5 != NULL) {
                sub_141ff41a0(v5, v2->f0x29c0_32); return;
            }
        }
    }
    return;
}

void sub_14309c710(struct s_14309c710_0 *a1)
{
    uint32_t v1;
    struct s_14309c710_32 *v2;
    uint64_t v3;
    struct s_140264ac0_0 *v4;
    struct s_141ff41a0_0 *v5;
    uint8_t local_19;

    if (a1 != NULL) {
        v1 = a1->f0x9c_32;
        v2 = (struct s_14309c710_32 *)sub_144d9f7c0(v1);
        v3 = sub_144e6ea40(v1);
        if (((v3 == 0) | (v2 == NULL)) == 0) {
            v4 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v3)));
            local_19 = 0;
            sub_140264ac0(v4, 0x1815f125c, &local_19, 0x8000);
            v5 = (struct s_141ff41a0_0 *)sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(a1->f0x9c_32) + 1640))), 269);
            if (v5 != NULL) {
                sub_141ff41a0(v5, v2->f0x29c0_32); return;
            }
        }
    }
    return;
}

void sub_14309c7c0(struct s_14309c7c0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;

    if (a1 != NULL) {
        v1 = a1->f0x9c_32;
        v2 = sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v1) + 1640))), 269);
        if (v2 != 0) {
            v3 = (void *)(v2 + 560);
            sub_141ff4170(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(sub_144e6ea40(v1)))))), ((struct s_1402018a0_1 *)(v3))); return;
        }
    }
    return;
}

int32_t sub_14309c820(void *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1, v3, v4, v5;
    bool v2;

    v1 = a2 - 2;
    if (v1 > 3) {
        v2 = a3 == 0;
        v3 = 0xc51610d7;
        v4 = 0xd4c40235;
    } else {
        switch ((uint64_t)v1) {
        case 0:
            v2 = a3 == 0;
            v3 = 0x43ae4ae4;
            v4 = 0xd22e5709;
            break;
        case 1:
            v2 = a3 == 0;
            v3 = 0x8977aa69;
            v4 = 0x6f65e4d5;
            break;
        case 2:
            v2 = a3 == 0;
            v3 = 0xb800a8f1;
            v4 = 0xbbe6f7e1;
            break;
        case 3:
            v2 = a3 == 0;
            v3 = 0x4e155c99;
            v4 = 0x1195f192;
            break;
        default:
            __unreachable();
        }
    }
    v5 = v2 ? v3 : v4;
    *(uint32_u *)a1 = v5;
    return v5;
}

void sub_14309c890(struct class_1463c1d50 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint32_t a6, uint8_t a7)
{
    uint128_t v1;
    uint8_t v2;
    struct s_1453de340_3 *v3;
    struct s_14309c890_32 *v4;
    uint64_t v5, v7;
    struct s_140210930_0 *v6;
    struct s_140210740_0 *v8;
    void *v9, *v10;
    struct class_14633aab0 *v11;
    uint8_t local_50[4];
    uint8_t local_4c[4];

    v1 = a6;
    v2 = a7;
    v3 = (struct s_1453de340_3 *)a5;
    v4 = (struct s_14309c890_32 *)sub_141d5ecd0(((struct s_1409e51b0_35 *)(a1->f0x18_64)));
    v5 = sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(a1->f0x10_64 + 32) + 612));
    v6 = (struct s_140210930_0 *)v4->f0x50_64;
    if ((uint8_t)v5 == 0) {
        sub_1402f0750(v6, 0x25047fa2);
        v7 = (uint64_t)local_50;
        v8 = ((struct class_146657060 *)(((char *)((void *)a1)) + 560));
        v9 = (void *)&g_1463c121c;
    } else {
        sub_1402f0750(v6, 0xf2241dc7);
        sub_140210930(((struct class_14633aab0 *)(v4->f0x50_64)), 0x82d4be85, v2);
        v7 = (uint64_t)local_4c;
        v8 = ((struct class_146657060 *)(((char *)((void *)a1)) + 560));
        v9 = (void *)&g_1463c2278;
    }
    *(uint32_u *)v7 = 0;
    sub_140210740(v8, v4, ((void *)(v7)), v9);
    if (a3 != 0) {
        sub_140210950(((struct class_14633aab0 *)(v4->f0x50_64)), 0xbee6683, a3);
    }
    sub_14042f450(v4, ((void *)(&g_1463c227c)), a2);
    sub_140210930(((struct class_14633aab0 *)(v4->f0x50_64)), 0xc126fb04, (uint8_t)a4);
    sub_140210930(((struct class_14633aab0 *)(v4->f0x50_64)), 0xab0c1ff6, 1);
    sub_140a0d870(((struct class_14633aab0 *)(v4->f0x50_64)), 0x285f4683, v3);
    sub_14042fa70(((struct class_14633aab0 *)(v4->f0x50_64)), 0x77dd9779, v1);
    v10 = ((char *)((void *)a1)) + 560;
    sub_1402104d0(((struct class_146657060 *)(v10)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), ((void *)(&g_1463c2280)), 0);
    v11 = (struct class_14633aab0 *)a1->f0x280_64;
    if (v11 == NULL || (v11->f0x22c_8 & 2) == 0) {
        sub_140210500(((struct class_146657060 *)(v10))); return;
    }
    return;
}

int8_t class_1463c7f80__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xc64f7ec3 && a2 != 0x1cf66632) {
        v1 = (a2 == 0xd2633c0a) | (a2 == 0xdffc5283);
    }
    return v1;
}

void *class_1463c7f80__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xc64f7ec3;
    return a2;
}

struct class_1463c7f80 *class_1463c7f80__vf4(void)
{
    struct s_14309ca60_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1463c7f80 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1463c7f80 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463c7f80 *)(v10))->ctor();
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

uint64_t class_1463c7f80::vf12()
{
    uint32_t v1, v5, v7;
    struct s_144fb8950_0 *v2;
    uint64_t v3;
    uint8_t v4;
    void *v6;
    uint32_t local_1c;

    v1 = *(uint32_u *)(this->f0x10_64 + 156);
    v2 = (struct s_144fb8950_0 *)sub_144fab120(v1);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v2 = (struct s_144fb8950_0 *)sub_144fb8930(v2);
    if ((uint8_t)(uint64_t)v2 == 0) {
        return (uint64_t)v2;
    }
    v2 = (struct s_144fb8950_0 *)sub_144e63d10(v1);
    if (v2 != NULL) {
        *(uint128_t *)(((char *)((void *)v2)) + 1568) = *(uint128_t *)(((char *)((void *)this)) + 672);
        if (*(int8_t *)(((char *)((void *)v2)) + 564) <= -1) {
            v3 = *(uint64_u *)(((char *)((void *)v2)) + 8) & 0xfffffffffffffff0;
            v4 = *(uint8_t *)(v3 + 48);
            v2 = (struct s_144fb8950_0 *)sub_144dd12a0(v4, *(uint32_u *)(v3 + 156), &local_1c);
            if ((uint8_t)(uint64_t)v2 != 0) {
                v5 = local_1c;
                v2 = ((struct s_140833560_38 *)(*(ptr_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v4 << 3)) + 16)));
                v6 = ((char *)((void *)v2)) + ((uint64_t)(v5 >> 5) << 2);
                v7 = atomic_or32((uint64_t)v6, (uint32_t)1 << ((uint8_t)v5 & 0x1f));
            }
        }
    }
    return (uint64_t)v2;
}

void sub_14309cba0(struct s_14309cba0_0 *a1)
{
    uint32_t v1, v6;
    struct s_140315fb0_0 *v2;
    uint64_t v3;
    struct s_140140130_0 *v4;
    v256_t v5;
    uint32_t local_7c;
    uint8_t local_78[93];

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_140315fb0_0 *)sub_14531ddb0(v1);
    if (v2 == NULL) {
        return;
    }
    if ((*(uint8_t *)(sub_144fa1860(v1) + 3659) & 0x10) == 0) {
        v3 = sub_144e6ea40(v1);
        sub_1431d45d0(local_78, 0x175b408e);
        if (*(uint32_u *)local_78 == 0) {
            v4 = (struct s_140140130_0 *)sub_144e6e9f0(((void *)(v3)));
            local_7c = 0;
            if ((uint8_t)sub_140140130(v4, 0x1a103129d, &local_7c) != 0) {
                v5 = *(v256_t *)&g_1461697a0;
                v6 = local_7c;
                *(uint32_u *)local_78 = 14;
                *(uint128_u *)&local_78[8] = 0;
                *(uint32_u *)&local_78[24] = 0;
                *(v256_u *)&local_78[28] = v5;
                *(uint64_u *)&local_78[60] = 0x4248000042480000;
                *(uint64_u *)&local_78[68] = 0x41f0000041f00000;
                *(uint64_u *)&local_78[76] = 0x41f0000041f00000;
                *(uint64_u *)&local_78[84] = 0x241f00000;
                *(uint8_t *)&local_78[92] = 0;
                *(uint32_u *)&local_78[4] = v6;
                sub_1451d3090(v2, ((struct s_140315ed0_1 *)(local_78)));
            }
        }
    }
    return;
}

void sub_14309ccb0(struct class_1463c1d50 *a1, uint32_t a2, void *a3, struct s_14309ccb0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    struct s_14309ccb0_32 *v1;
    struct s_14309ccb0_33 *v2;
    struct s_14309ccb0_36 *v3;
    void *v4, *v7, *v14, *v28, *v34, *v39;
    uint32_t v5;
    uint16_t v6, v17, v26, v30, v35;
    struct s_14309ccb0_35 *v8, *v19;
    uint64_t v9, v12, v21, v22, v32, v33, v37, v38;
    struct class_146600350 *v10, *v27, *v31, *v36;
    struct s_14309ccb0_34 *v11;
    struct class_146600350 *v13;
    uint32_t v15, v16, v20, v23;
    float v18, v24, v25, v29, v40;
    uint8_t local_141[1];
    uint8_t local_140[258];

    if (a2 == 0) {
        return;
    }
    v1 = (struct s_14309ccb0_32 *)a4->f0x908_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14309ccb0_33 *)sub_1400ff260(((struct s_1400262f0_0 *)(v1->f0xba8_64)), v1->f0xbb0_16, a2);
    if (v2 == NULL) {
        v3 = (struct s_14309ccb0_36 *)sub_144d96bb0(((struct s_1404f86f0_34 *)(a4->f0x158_64)));
        if (v3 == NULL) {
            return;
        }
        v2 = (struct s_14309ccb0_33 *)sub_1400ff260(((struct s_1400262f0_0 *)(v3->f0xba8_64)), v3->f0xbb0_16, a2);
        if (v2 == NULL) {
            return;
        }
    }
    v4 = (void *)a6;
    v5 = ((uint32_t (*)(FD_ANYARGS))VCALL(v2, 2))(v2, __noarg, a2);
    if (!(v5 > -484860795)) {
        v11 = (struct s_14309ccb0_34 *)a5;
        if (!(v5 == -1568179810)) {
            if (v5 != -1326798688) {
                return;
            }
            v15 = a4->f0x910_32;
            v16 = a4->f0x914_32;
            if (v15 == v16) {
                return;
            }
            v17 = v2->f0x10_16;
            if (v17 == 0) {
                return;
            }
            v18 = a4->f0x427c_f32;
            v19 = (struct s_14309ccb0_35 *)v2->f0x8_64;
            v20 = v11->f0x6f8_32;
            v21 = (v20 >> 5) & 7;
            v22 = ((uint32_t)((uint64_t)v17 * 5) << 4) + (uint64_t)v19;
            v23 = (uint32_t)1 << ((uint8_t)v20 & 0x1f);
            v24 = f32_min_x86(3.1415927f, v18) * 0.31830987f;
            if (!(v18 > 0.0f)) {
                v25 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v18 < -3.1415927f) & insert128(0x3ea2f983, as_u32(f32_fma(v18, 0.31830987f, 1.0f)), 0, 32)));
                if (!(0.0f > v18)) {
                    for (;;) {
                        if ((v19->f0x0_32 & v15) == 0) goto continue_14309d0c8;
                        if ((v19->f0x4_32 & v16) == 0 || (*(uint32_u *)(((char *)((void *)v19)) + (v21 << 2) + 8) & v23) == 0) goto continue_14309d0c8;
                        v26 = v19->f0x18_16;
                        if (v26 == 0) goto continue_14309d0c8;
                        v27 = (struct class_146600350 *)v19->f0x10_64;
                        v28 = ((char *)((void *)v27)) + (uint64_t)v26 * 12;
                        do {
                            if (*(uint8_t *)v27 != 0) {
                                v29 = v24;
                            } else {
                                v29 = v25;
                            }
                            if (v29 >= *(float_u *)(((char *)((void *)v27)) + 4) && v27->f0x8_f32 >= v29) goto break_b63;
                            v27 = ((struct class_146600350 *)(((char *)((void *)v27)) + 12));
                        } while (v27 != v28);
                    continue_14309d0c8:
                        v19 = ((struct s_14309ccb0_35 *)(((char *)((void *)v19)) + 80));
                        if ((uint64_t)v19 == v22) {
                            return;
                        }
                    }
                } else {
                    for (;;) {
                        if ((v19->f0x0_32 & v15) == 0) goto continue_b49;
                        if ((v19->f0x4_32 & v16) == 0) goto continue_b49;
                        if ((*(uint32_u *)(((char *)((void *)v19)) + (v21 << 2) + 8) & v23) == 0) goto continue_b49;
                        v30 = v19->f0x18_16;
                        if (v30 == 0) goto continue_b49;
                        v31 = (struct class_146600350 *)v19->f0x10_64;
                        v32 = (uint64_t)((uint32_t)v30 << 2) * 3;
                        v33 = 0;
                        do {
                            v34 = ((char *)((void *)v31)) + v33;
                            if (*(uint8_t *)v34 != 0) goto continue_b48;
                            if (v25 >= *(float_u *)(((char *)(v34)) + 4)) {
                                if (*(float_u *)(((char *)(v34)) + 8) >= v25) goto break_b63;
                            }
                        continue_b48:
                            v33 = v33 + 12;
                        } while (v32 != v33);
                    continue_b49:
                        v19 = ((struct s_14309ccb0_35 *)(((char *)((void *)v19)) + 80));
                        if ((uint64_t)v19 == v22) {
                            return;
                        }
                    }
                }
            } else {
                if (0.0f > v18) {
                    return;
                }
                for (;;) {
                    if ((v19->f0x0_32 & v15) == 0) goto continue_14309ce17;
                    if ((v19->f0x4_32 & v16) == 0) goto continue_14309ce17;
                    if ((*(uint32_u *)(((char *)((void *)v19)) + (v21 << 2) + 8) & v23) == 0) goto continue_14309ce17;
                    v35 = v19->f0x18_16;
                    if (v35 == 0) goto continue_14309ce17;
                    v36 = (struct class_146600350 *)v19->f0x10_64;
                    v37 = (uint64_t)((uint32_t)v35 << 2) * 3;
                    v38 = 0;
                    do {
                        v39 = ((char *)((void *)v36)) + v38;
                        if (*(uint8_t *)v39 == 1 && v24 >= *(float_u *)(((char *)(v39)) + 4) && *(float_u *)(((char *)(v39)) + 8) >= v24) goto break_b63;
                        v38 = v38 + 12;
                    } while (v37 != v38);
                continue_14309ce17:
                    v19 = ((struct s_14309ccb0_35 *)(((char *)((void *)v19)) + 80));
                    if ((uint64_t)v19 == v22) {
                        return;
                    }
                }
            }
        break_b63:
            if (v19->f0x20_8 == 1) {
                *(uint32_u *)a3 = 0xadd23fff;
            }
            if (v19->f0x21_8 == 1) {
                *(ptr_u *)v4 = ((char *)((void *)v19)) + 40;
            }
            if (v19->f0x48_8 == 1) {
                v40 = v19->f0x4c_f32;
                v11->f0x444_32 = 1;
                v11->f0x448_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v40 < -1.0f), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v40) * 3.1415927f), 0, 32));
            }
        } else {
            v12 = a1->f0x10_64;
            *(uint16_u *)local_140 = 0;
            *(uint8_t *)&local_140[2] = 1;
            *(v256_u *)&local_140[8] = v256(0, 0, 0, 0);
            *(v256_u *)&local_140[40] = v256(0, 0, 0, 0);
            *(uint16_u *)&local_140[72] = 0;
            *(v256_u *)&local_140[80] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_140[112] = 0;
            *(v256_u *)&local_140[216] = v256(0, 0, 0, 0);
            *(v256_u *)&local_140[120] = v256(0, 0, 0, 0);
            *(v256_u *)&local_140[152] = v256(0, 0, 0, 0);
            *(v256_u *)&local_140[184] = v256(0, 0, 0, 0);
            *(v256_u *)&local_140[226] = v256(0, 0, 0, 0);
            sub_144e6d420(((struct s_1401432d0_34 *)(local_140)), ((uint64_t)(local_141)));
            sub_144ed0120(local_140, 0, ((void *)(v12)));
            v13 = (struct class_146600350 *)v2->f0x18_64;
            if (v13 != NULL) {
                if ((uint8_t)sub_14519fae0(v13, ((struct s_1400704c0_1 *)(local_140))) == 0) {
                    return;
                }
            }
            v14 = (void *)a8;
            v11->f0x439_8 = 2;
            if (v14 != NULL) {
                *(uint32_u *)v14 = v2->f0x10_32;
            }
        }
    } else {
        if (__builtin_expect(!!(v5 == -484860794), 0)) {
            *(uint16_u *)local_140 = 0;
            *(uint8_t *)&local_140[2] = 1;
            *(v256_u *)&local_140[8] = v256(0, 0, 0, 0);
            *(v256_u *)&local_140[40] = v256(0, 0, 0, 0);
            *(uint16_u *)&local_140[72] = 0;
            *(v256_u *)&local_140[80] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_140[112] = 0;
            *(v256_u *)&local_140[216] = v256(0, 0, 0, 0);
            *(v256_u *)&local_140[120] = v256(0, 0, 0, 0);
            *(v256_u *)&local_140[152] = v256(0, 0, 0, 0);
            *(v256_u *)&local_140[184] = v256(0, 0, 0, 0);
            *(v256_u *)&local_140[226] = v256(0, 0, 0, 0);
            sub_144e6d420(((struct s_1401432d0_34 *)(local_140)), ((uint64_t)(local_141)));
            sub_144ed0120(local_140, 0, ((void *)(a1->f0x10_64)));
            v6 = v2->f0x10_16;
            if (v6 == 0) {
                *(uint64_u *)v4 = 0;
                return;
            }
            v7 = (void *)a7;
            v8 = (struct s_14309ccb0_35 *)v2->f0x8_64;
            v9 = (uint32_t)v6 << 5;
            for (;;) {
                v10 = (struct class_146600350 *)v8->f0x10_64;
                if (v10 == NULL) break;
                if ((uint8_t)sub_14519fae0(v10, ((struct s_1400704c0_1 *)(local_140))) != 0) break;
                if (v9 == 32) {
                    *(uint64_u *)v4 = 0;
                    return;
                }
                v8 = ((struct s_14309ccb0_35 *)(((char *)((void *)v8)) + 32));
                v9 = v9 - 32;
            }
            *(ptr_u *)v4 = v8;
            *(uint8_t *)v7 = 1;
            return;
        }
        if (v5 == 1718710159) {
            *(ptr_u *)v4 = ((char *)((void *)v2)) + 8;
        }
    }
    return;
}

void sub_14309d150(struct s_14309d150_0 *a1, struct s_14309d150_1 *a2)
{
    uint64_t r14;
    uint32_t v1, v2, v5, v14, v18, v19, v20, v21, v23, v24, v32, v41, v42, v61, v70, v80, v88, v89, v92,
        v94, v96, v113, v115, v180, v204, v216, v217, v219, v220, v221, v223, v224, v232, v241, v242,
        v261, v270, v280, v288, v289, v293, v295, v297;
    uint8_t v3, v39, v40, v46, v47, v59, v60, v64, v65, v112, v116, v118, v137, v139, v208, v239, v240,
        v246, v247, v259, v260, v264, v265;
    struct s_14309d150_35 *v4;
    bool v6, v22, v29, v33, v35, v38, v44, v49, v58, v63, v68, v74, v79, v84, v90, v93, v98, v102, v111,
        v196, v205, v218, v222, v229, v233, v235, v238, v244, v249, v258, v263, v268, v274, v279, v284,
        v290, v294, v299, v303;
    uint16_t v7, v43, v48, v51, v52, v62, v67, v81, v83, v243, v248, v251, v252, v262, v267, v281, v283;
    uint64_t v8, v9, v10, v11, v13, v15, v16, v17, v27, v31, v34, v45, v50, v53, v54, v55, v56, v57, v66,
        v69, v71, v72, v73, v75, v76, v77, v78, v82, v85, v86, v91, v103, v104, v107, v109, v199, v209,
        v213, v214, v215, v227, v231, v234, v245, v250, v253, v254, v255, v256, v257, v266, v269, v271,
        v272, v273, v275, v276, v277, v278, v282, v285, v286, v291, v292;
    struct s_14309d150_34 *v12, *v207;
    void *v25, *v30, *v87, *v105, *v106, *v119, *v129, *v130, *v210, *v211, *v212, *v225, *v230, *v287;
    int64_t v26, v28, v36, v37, v95, v97, v99, v100, v101, v226, v228, v236, v237, v296, v298, v300, v301,
        v302;
    struct s_140066b50_0 *v108;
    struct s_14309d150_37 *v110;
    float v114, v122, v125, v126, v127, v128, v157, v158, v159, v176, v177, v178, v183, v186, v187, v188,
        v191, v194, v195, v198, v201, v202, v203, v206;
    struct s_14309d150_38 *v117;
    uint128_t v120, v121, v123, v124, v131, v132, v133, v134, v135, v140, v141, v142, v143, v144, v145,
        v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v160, v161, v162, v163, v164,
        v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v179, v182, v184, v185, v189,
        v190, v192, v193, v197, v200;
    struct s_14017c310_0 *v136;
    struct s_14309d150_40 *v138;
    struct s_14309d150_39 *v181;
    uint8_t local_179;
    uint8_t local_178[44];
    uint32_t local_14c;
    uint8_t local_148[80];
    uint128_t local_f8;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e2dfb0(v1) != 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v2 = v1;
    } else {
        sub_1455db994();
        v2 = a1->f0x9c_32;
    }
    v3 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
    v4 = (struct s_14309d150_35 *)sub_144e63d10(v2);
    v5 = (r14 & 0xffffffffffffff00) | 1;
    *(uint32_u *)&local_148[16] = 0;
    v6 = v4 == NULL;
    if (v6) {
        *(uint32_u *)&local_178[20] = 0;
    } else if (v3 == 0) {
        *(uint32_u *)&local_178[20] = 0;
    } else {
        v7 = v4->f0x214_16;
        v8 = (uint64_t)v7 & 0xff;
        if (v8 != 255) {
            v9 = (uint32_t)v8 >> 6;
            v10 = v9 << 3;
            if (__builtin_expect(!!((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v10 + 5008) >> ((uint64_t)v7 & 0x3f)) & 1), 1)) {
                *(uint32_u *)&local_178[20] = 0;
                goto L_b43;
            }
            v11 = (uint64_t)1 << ((uint8_t)v7 & 0x3f);
            v12 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v13 = *(uint64_u *)(((char *)((void *)v12)) + v10 + 5016);
            if (__builtin_expect(!!((v13 & v11) == 0), 0)) {
                v14 = (v9 & 0xffffffffffffff00) | 1;
            } else {
                *(uint64_u *)(((char *)((void *)v12)) + 5016 + v10) = ~v11 & v13;
                v15 = (uint8_t)v4->f0x214_16;
                v16 = v15 * 24;
                v17 = v16 + (uint64_t)g_14a9b3708;
                v18 = atomic_add32(v17, 0xffffffff);
                v19 = v18 - 1;
                if ((uint8_t)v19 == 0) {
                    if (__builtin_expect(!!((v19 & 0xff0000) == 0), 0)) {
                        if ((v19 & 0xff00) != 0) {
                            v20 = *(uint32_u *)v17;
                            for (;;) {
                                v21 = atomic_cas32(v17, v20, v20 & 0xffff00ff);
                                v22 = v20 == v21;
                                v23 = v22 ? (uint64_t)v20 : (uint64_t)v21;
                                if (v20 != v21) {
                                    v20 = v23;
                                } else {
                                    break;
                                }
                            }
                            v24 = (v23 >> 8) & 0xff;
                            if (v24 != 0) {
                                v25 = ((char *)((void *)g_14a9b3710)) + v16;
                                v27 = (uint64_t)v24 << 32;
                                v26 = *(uint64_u *)v25;
                                *(uint64_u *)local_178 = v26;
                                for (;;) {
                                    if (v26 < 0) {
                                        if ((uint8_t)sub_1400062d0(v25, v24, local_178) != 0) break;
                                        v26 = *(uint64_u *)local_178;
                                    } else {
                                        v28 = atomic_cas64((uint64_t)v25, (uint64_t)v26, v26 + v27);
                                        v29 = v26 == v28;
                                        v26 = v29 ? v26 : v28;
                                        if (*(uint64_u *)local_178 == (uint64_t)v26) break;
                                        *(uint64_u *)local_178 = v26;
                                    }
                                }
                            }
                        }
                    } else {
                        v30 = ((char *)((void *)g_14a9b3718)) + v16;
                        v31 = v19;
                        for (;;) {
                            if (((uint32_t)v31 & 0xff0000) == 0) break;
                            v32 = atomic_cas32(v17, (uint32_t)v31, (uint32_t)(v31 - 0x10000));
                            v33 = (uint32_t)v31 == v32;
                            v34 = v33 ? (uint64_t)(uint32_t)v31 : (uint64_t)v32;
                            v35 = (uint32_t)v31 != v32;
                            if (v35) {
                                v31 = v34;
                            } else {
                                v36 = *(uint64_u *)v30;
                                for (;;) {
                                    *(uint64_u *)local_178 = v36;
                                    for (;;) {
                                        if (__builtin_expect(!!(v36 > -1), 1)) {
                                            v37 = atomic_cas64((uint64_t)v30, (uint64_t)v36, (uint64_t)(v36 + 4294967296));
                                            v38 = v36 == v37;
                                            v36 = v38 ? v36 : v37;
                                            if (*(uint64_u *)local_178 == (uint64_t)v36) goto break_b132;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0(v30, 1, local_178) != 0) goto break_b132;
                                        v36 = *(uint64_u *)local_178;
                                    }
                                }
                            }
                        break_b132:
                            if (!v35) break;
                        }
                    }
                }
                v39 = v4->f0x215_8;
                v40 = v4->f0x214_8;
                v41 = (uint64_t)v39 - 1;
                v42 = ((uint32_t)v39 << 8) | v40;
                v43 = atomic_cas16((uint64_t)&v4->f0x214_8, (uint16_t)v42, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v41 == 0) | v40) | ((uint32_t)(uint8_t)v41 << 8)));
                v44 = (uint16_t)v42 == v43;
                v45 = v44 ? (uint64_t)v42 : ((uint64_t)v42 & 0xffffffffffff0000) | v43;
                if (v44) {
                    v46 = v41;
                } else {
                    for (;;) {
                        v47 = (uint8_t)(v45 >> 8) - 1;
                        v48 = atomic_cas16((uint64_t)&v4->f0x214_8, (uint16_t)v45, (uint16_t)(((uint8_t)(v45 >> 8) == 1 ? 255 : (uint32_t)v45 & 0xff) | ((uint32_t)v47 << 8)));
                        v49 = (uint16_t)v45 == v48;
                        if ((uint16_t)v45 != v48) {
                            v45 = v49 ? v45 : (v45 & 0xffffffffffff0000) | v48;
                        } else {
                            v46 = v47;
                            break;
                        }
                    }
                }
                if (v46 == 0) {
                    v50 = v15 << 32;
                    v51 = *(uint16_u *)&g_14a9b3dac;
                    v52 = *(uint16_u *)&g_14a9b3dae;
                    v53 = *(uint32_u *)&g_14a9b3da8;
                    do {
                        v54 = v51;
                        *(uint16_u *)(g_14a9b3d20 + (v15 << 1)) = v51;
                        v55 = (uint32_t)v53;
                        v56 = (v54 << 32) | ((uint64_t)v52 << 48) | v55;
                        v57 = atomic_cas64((uint64_t)&g_14a9b3da8, v56, (v54 << 48) | v50 | v55);
                        v58 = v56 == v57;
                        v53 = v58 ? v56 : v57;
                        v51 = v53 >> 32;
                        v52 = v53 >> 48;
                    } while (v56 != v57);
                }
                v14 = 0;
            }
        } else {
            v14 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
        }
        v59 = v4->f0x215_8;
        *(uint32_u *)&local_178[20] = v14;
        v60 = v4->f0x214_8;
        v61 = ((uint32_t)v59 << 8) | v60;
        v62 = atomic_cas16((uint64_t)&v4->f0x214_8, (uint16_t)v61, (uint16_t)(((uint32_t)(uint8_t)(v59 + 1) << 8) | v60));
        v63 = (uint16_t)v61 == v62;
        if (v63) {
            v64 = v59;
            v65 = v60;
        } else {
            v66 = v63 ? (uint64_t)v61 : ((uint64_t)v61 & 0xffffffffffff0000) | v62;
            for (;;) {
                v67 = atomic_cas16((uint64_t)&v4->f0x214_8, (uint16_t)v66, (uint16_t)((uint32_t)v66 + 256));
                v68 = (uint16_t)v66 == v67;
                if ((uint16_t)v66 != v67) {
                    v66 = v68 ? v66 : (v66 & 0xffffffffffff0000) | v67;
                } else {
                    break;
                }
            }
            v64 = (uint32_t)v66 >> 8;
            v65 = v66;
        }
        *(ptr_u *)&local_148[64] = a1;
        *(ptr_u *)&local_148[56] = a2;
        if (v64 == 0) {
            for (;;) {
            continue_14309d2fe:
                v69 = *(uint64_u *)&g_14a9b3da8;
                v70 = v69 >> 32;
                if ((uint16_t)(v69 >> 32) == 64) continue;
                v71 = v69 >> 48;
                v72 = (uint32_t)(v69 + 1) | ((v71 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v71 << 1)) << 48));
                v73 = atomic_cas64((uint64_t)&g_14a9b3da8, v69, v72);
                v74 = v69 == v73;
                if (!v74) {
                    v75 = v74 ? v69 : v73;
                    for (;;) {
                        v70 = v75 >> 32;
                        if ((uint16_t)(v75 >> 32) == 64) goto continue_14309d2fe;
                        v76 = v75 >> 48;
                        v77 = (uint32_t)(v75 + 1) | ((v76 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v76 << 1)) << 48));
                        v78 = atomic_cas64((uint64_t)&g_14a9b3da8, v75, v77);
                        v79 = v75 == v78;
                        if (__builtin_expect(!!(v75 != v78), 1)) {
                            v75 = v79 ? v75 : v78;
                        } else {
                            break;
                        }
                    }
                }
                if ((uint8_t)v70 <= 63) break;
            }
            v80 = (uint8_t)v70;
            v82 = (uint32_t)v65 | 0x100;
            v81 = v80 | 0x100;
            for (;;) {
                v83 = atomic_cas16((uint64_t)&v4->f0x214_8, (uint16_t)v82, v81);
                v84 = (uint16_t)v82 == v83;
                v82 = v84 ? v82 : (v82 & 0xffffffffffff0000) | v83;
                if (v84) break;
                v81 = ((uint32_t)v82 & 0xffffff00) | v80;
            }
            v65 = v70;
        } else {
            for (; v65 == 255; v65 = v4->f0x214_16) {
            }
        }
        v85 = (uint64_t)v65 * 24;
        v86 = v85 + (uint64_t)g_14a9b3708;
        v87 = ((char *)((void *)g_14a9b3718)) + v85;
        v88 = *(uint32_u *)v86;
        for (;;) {
        continue_b26:
            if ((v88 & 0x10000ff) == 0) {
                v89 = atomic_cas32(v86, v88, v88 | 0x1000000);
                v90 = v88 == v89;
                if (v88 == v89) break;
                v88 = v90 ? (uint64_t)v88 : (uint64_t)v89;
            } else {
                v91 = v88;
                v92 = atomic_cas32(v86, v88, v88 + 0x10000);
                v93 = v88 == v92;
                if (v88 != v92) {
                    v88 = v93 ? v91 : (uint64_t)v92;
                    continue;
                }
                v94 = ((uint32_t)*(uint64_u *)v87 >> 7) & 0xffffff;
                v95 = *(uint64_u *)v87;
                v96 = v94;
                while (v96 != 0) {
                    if (v95 < 4294967296) {
                        pause();
                        v95 = *(uint64_u *)v87;
                    } else {
                        v97 = atomic_cas64((uint64_t)v87, (uint64_t)v95, (uint64_t)(v95 + -4294967296));
                        v98 = v95 == v97;
                        v99 = v98 ? v95 : v97;
                        if (v95 == v99) {
                            v88 = v91;
                            goto continue_b26;
                        }
                        v95 = v99;
                    }
                    v96 = v96 - 1;
                }
                v100 = *(uint64_u *)v87;
                do {
                    *(uint64_u *)local_178 = v100;
                    for (; v100 <= 4294967295; v100 = *(uint64_u *)local_178) {
                        if ((uint8_t)sub_140006180(v87, 1, local_178) != 0) {
                            v88 = v91;
                            goto continue_b26;
                        }
                    }
                    v101 = atomic_cas64((uint64_t)v87, (uint64_t)v100, (uint64_t)(v100 + -4294967296));
                    v102 = v100 == v101;
                    v100 = v102 ? v100 : v101;
                } while (*(uint64_u *)local_178 != (uint64_t)v100);
                v88 = v91;
            }
        }
        a1 = ((struct s_14309d150_0 *)(*(ptr_u *)&local_148[64]));
        a2 = ((struct s_14309d150_1 *)(*(ptr_u *)&local_148[56]));
        v103 = (uint64_t)1 << (v65 & 0x3f);
        v104 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v65 >> 6 << 3);
        v105 = (void *)(v104 + 5016);
        *(uint64_u *)v105 = *(uint64_u *)v105 | v103;
        v106 = (void *)(v104 + 5008);
        *(uint64_u *)v106 = *(uint64_u *)v106 | v103;
        v2 = a1->f0x9c_32;
        v5 = 0;
    }
L_b43:
    v107 = ((uint64_t)(sub_144e23bb0(v2)));
    v108 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(sub_144e6ea40(v2))));
    v109 = sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612));
    v110 = (struct s_14309d150_37 *)a2->f0x1640_64;
    *(uint8_t *)&local_148[32] = v109;
    v111 = v110 == NULL;
    if (__builtin_expect(!!(v111), 0)) {
        *(uint32_u *)&local_178[40] = 0;
    } else if (v110->f0x52_8 != 1) {
        v112 = v110->f0x56_8;
        *(uint32_u *)&local_178[40] = (v109 & 0xffffffffffffff00) | v112;
        v113 = v112;
        *(uint32_u *)&local_148[16] = v113;
    } else {
        v114 = v110->f0x40_f32;
        *(uint32_u *)&local_148[16] = 0xffffffff;
        *(uint32_u *)&local_178[40] = (v109 & 0xffffffffffffff00) | 1;
        if (!(v114 >= 0.35f)) {
            v115 = v110->f0x56_8;
            *(uint32_u *)&local_148[16] = v115;
        }
    }
    if (v6) {
        local_179 = (uint8_t)sub_140066b50(v108, 0xc39bd620);
        v116 = 0;
        *(uint32_u *)&local_178[36] = 0;
    } else {
        v116 = (v4->f0x234_32 & 0x40) >> 6;
        local_179 = (uint8_t)sub_140066b50(v108, 0xc39bd620);
        v117 = (struct s_14309d150_38 *)v4->f0x928_64;
        if (__builtin_expect(!!(v117 == NULL), 0)) {
            *(uint32_u *)&local_178[36] = 0;
        } else {
            *(uint32_u *)&local_178[36] = ((uint64_t)v117 & 0xffffffffffffff00) | (uint8_t)(v117->f0xc_8 == 4);
        }
    }
    *(uint32_u *)&local_178[16] = v5;
    *(ptr_u *)&local_178[24] = v108;
    *(uint64_u *)&local_148[72] = v107;
    if (v111) {
        v118 = 0;
    } else {
        v118 = (uint8_t)sub_1452f7480(v110, 2.0f);
    }
    v119 = ((char *)((void *)a2)) + 7536;
    if (!v6) {
        v4->f0x234_32 = (v4->f0x234_32 & 0xfeffffff) | ((*(uint32_u *)&local_148[16] & 1) << 24);
    }
    v120 = sub_14045f640(((struct s_14002fb50_0 *)(v119)));
    v121 = sub_144fc5ef0(((struct s_14002fb50_0 *)(v119)));
    if (v6) {
        v122 = 0.0f;
    } else {
        sub_144e40a00(v4, local_178);
        v123 = *(uint128_t *)local_178;
        v124 = v_fmul32x4(v123, v123);
        v125 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7)));
        v126 = as_f32(rsqrtss(as_u32(v125)));
        v127 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v125) & as_u32(f32_fma(f32_fma(v126 * v126 * v125, -0.5f, 0.5f), v126, v126) * v125));
        if (v127 != 0.0f) {
            v128 = v127 * 0.2f;
            v122 = as_f32((uint32_t)~(int32_t)-(int32_t)(v128 < 0.0f) & as_u32(f32_min_x86(1.0f, v128)));
        } else {
            v122 = 0.0f;
        }
    }
    if ((int8_t)a2->f0x1dac_8 < 0) {
        v129 = ((char *)((void *)a2)) + 7588;
    } else {
        v130 = (void *)a2->f0x1d98_64;
        if (v130 == NULL) {
            v129 = ((char *)((void *)a2)) + 7588;
        } else {
            v129 = ((char *)(v130)) + 4;
        }
    }
    if (!(*(uint32_u *)v129 < 101)) {
        v133 = v_shuffle32x4(v120, v121, 0, 4, 2, 3);
        v134 = v_fmax_x86_32x4(v133 ^ u128(0x8000000080000000, 0x8000000080000000), v133);
        v131 = v_select32x4(insert128(v134, (uint32_t)-(int32_t)(as_f32((uint32_t)v134) < as_f32((uint32_t)v_shuffle32x4(v134, v134, 1, 1, 3, 3))), 0, 32), v120, v121);
    } else {
        if (v118 == 0) {
            v131 = insert128(v121, as_u32(f32_fma(v122, as_f32((uint32_t)v121) - as_f32((uint32_t)v120), as_f32((uint32_t)v120))), 0, 32);
        } else {
            v132 = v120 ^ u128(0x8000000080000000, 0x8000000080000000);
            v131 = ~insert128(v132, (uint32_t)-(int32_t)(f32_max_x86(as_f32((uint32_t)v132), as_f32((uint32_t)v120)) < 0.2f), 0, 32) & v120;
        }
    }
    v135 = sub_140b8daf0(((struct s_14002fb50_0 *)(v119)));
    local_14c = v135;
    sub_144f632d0(((struct s_14002fb50_0 *)(v119)), local_178);
    if (v116 == 0) {
        if ((*(uint8_t *)&local_148[32] & *(uint8_t *)&local_178[40]) != 1) {
            if (local_179 == 0) {
                if (*(uint8_t *)&local_178[36] == 0) {
                    v136 = ((struct s_14004d4a0_0 *)(*(ptr_u *)&local_178[24]));
                    v137 = *(uint32_u *)&local_178[16];
                } else {
                    v138 = ((struct s_140003c30_33 *)(*(ptr_u *)&local_148[72]));
                    v137 = *(uint32_u *)&local_178[16];
                    v136 = ((struct s_14004d4a0_0 *)(*(ptr_u *)&local_178[24]));
                    if (v138 == NULL) {
                        v139 = 0;
                    } else {
                        v139 = (v138->f0x10_8 & 4) >> 2;
                    }
                    v140 = *(uint128_t *)(((char *)((void *)a1)) + 80);
                    v141 = *(uint128_t *)(((char *)((void *)a1)) + 96);
                    v142 = a1->f0x58_32;
                    v143 = v_shuffle32x4(v142, v142, 0, 0, 0, 0);
                    v144 = v_fmul32x4(v140, v140);
                    *(uint64_u *)&local_148[16] = 0x7fffffff7fffffff;
                    *(uint64_u *)&local_148[24] = 0x7fffffff7fffffff;
                    v145 = (uint32_t)v_fadd32x4(v_shuffle32x4(v144, v144, 0, 2, 4, 6), v_shuffle32x4(v144, v144, 1, 3, 5, 7));
                    v146 = v_shuffle32x4(v145, v145, 0, 0, 0, 0);
                    v147 = rsqrtps(v146);
                    v148 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v146) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v147, v147), v146), u128(0x3f0000003f000000, 0x3f0000003f000000)), v147, v147), v146);
                    v149 = v_fcmp_olt32x4(v141, 0);
                    v150 = v_shuffle32x4(v149, v149, 2, 2, 6, 6);
                    v151 = v_select32x4(v150, v148 ^ u128(0x8000000080000000, 0x8000000080000000), v148);
                    v152 = rcpps(v151);
                    v153 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v151, v152, u128(0xbf800000bf800000, 0xbf800000bf800000))), v152, v152), v143);
                    v154 = rcpps(v153);
                    v155 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v153 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                    v156 = v_select32x4(v155, v_fmuladd32x4(v_fmuladd32x4(v153, v154, u128(0xbf800000bf800000, 0xbf800000bf800000)), v154, v_fneg32x4(v154)), v153);
                    *(uint64_u *)&local_148[32] = 0x3fc90fdb3fc90fdb;
                    *(uint64_u *)&local_148[40] = 0x3fc90fdb3fc90fdb;
                    v157 = as_f32((uint32_t)v156) * as_f32((uint32_t)v156);
                    v158 = v157 * v157;
                    v159 = f32_fma(f32_fma(v157, f32_fma(v157, f32_fma(v157, f32_fma(v157, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), v158 * v158 * as_f32((uint32_t)v156), f32_fma(f32_fma(v157, f32_fma(v157, -0.142089f, 0.19993551f), -0.33333147f), v157 * as_f32((uint32_t)v156), as_f32((uint32_t)v155 & (((uint32_t)v153 & 0x80000000) | 0x3fc90fdb)) + as_f32((uint32_t)v156)));
                    v160 = v_select32x4(insert128(v143, (uint32_t)-(int32_t)(as_f32((uint32_t)v143) < 0.0f), 0, 32), 0xc0490fdb, 0x40490fdb);
                    v161 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v148)), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v143)), 0x3fc90fdb, 0xbfc90fdb), v_select32x4(insert128(v151, (uint32_t)-(int32_t)(as_f32((uint32_t)v151) < 0.0f), 0, 32), insert128(v160, as_u32(as_f32((uint32_t)v160) + v159), 0, 32), insert128(v156, as_u32(v159), 0, 32)));
                    v162 = *(uint128_t *)(((char *)((void *)a1)) + 64);
                    v163 = v_fmul32x4(v162, v162);
                    v164 = (uint32_t)v_fadd32x4(v_shuffle32x4(v163, v163, 0, 2, 4, 6), v_shuffle32x4(v163, v163, 1, 3, 5, 7));
                    v165 = v_shuffle32x4(v164, v164, 0, 0, 0, 0);
                    v166 = rsqrtps(v165);
                    v167 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v166, v166), v165), u128(0x3f0000003f000000, 0x3f0000003f000000)), v166, v166), v165) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v165);
                    v168 = v_select32x4(v150, v167 ^ u128(0x8000000080000000, 0x8000000080000000), v167);
                    v169 = rcpps(v168);
                    v170 = a1->f0x48_32;
                    v171 = v_shuffle32x4(v170, v170, 0, 0, 0, 0);
                    v172 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v168, v169, u128(0xbf800000bf800000, 0xbf800000bf800000))), v169, v169), v171);
                    v173 = rcpps(v172);
                    v174 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v172 & *(uint128_u *)&local_148[16]);
                    v175 = v_select32x4(v174, v_fmuladd32x4(v_fmuladd32x4(v172, v173, u128(0xbf800000bf800000, 0xbf800000bf800000)), v173, v_fneg32x4(v173)), v172);
                    v176 = as_f32((uint32_t)v175) * as_f32((uint32_t)v175);
                    v177 = v176 * v176;
                    v178 = f32_fma(f32_fma(v176, f32_fma(v176, f32_fma(v176, f32_fma(v176, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), as_f32((uint32_t)v175) * (v177 * v177), f32_fma(f32_fma(v176, f32_fma(v176, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v175) * v176, as_f32((uint32_t)v175) + as_f32((uint32_t)v174 & (((uint32_t)v172 & 0x80000000) | (uint32_t)*(uint128_u *)&local_148[32]))));
                    v179 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v167)), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v171)), 0x3fc90fdb, 0xbfc90fdb), v_select32x4(insert128(v168, (uint32_t)-(int32_t)(as_f32((uint32_t)v168) < 0.0f), 0, 32), insert128(v175, as_u32(v178 + as_f32((uint32_t)v_select32x4(insert128(v171, (uint32_t)-(int32_t)(as_f32((uint32_t)v171) < 0.0f), 0, 32), 0xc0490fdb, 0x40490fdb))), 0, 32), insert128(v175, as_u32(v178), 0, 32)));
                    if (__builtin_expect(!!(v139 != 0), 0)) {
                        v131 = v161;
                        v135 = v179 ^ u128(0x8000000080000000, 0x8000000080000000);
                    } else {
                        if (((uint8_t)((uint32_t)v_fcmp_olt32x4(v131 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), 0x358637bd) & (uint32_t)v_fcmp_olt32x4(0x358637bd, v161 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) & 1) == 0) {
                            v161 = v131;
                        }
                        v180 = local_14c;
                        if (!(1e-6f > as_f32(v180 & 0x7fffffff)) || !(as_f32((uint32_t)v179 & 0x7fffffff) > 1e-6f)) {
                            v131 = v161;
                            v135 = v180;
                        } else {
                            v131 = v161;
                            v135 = v179 ^ u128(0x8000000080000000, 0x8000000080000000);
                        }
                    }
                }
            } else {
                v181 = (struct s_14309d150_39 *)sub_145203940(a1->f0x9c_32);
                if (v181 != NULL) {
                    if ((uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(*(uint64_u *)&local_178[24])), 0x14cdbc4ca) != 0) {
                        v182 = *(uint128_t *)(((char *)((void *)v181)) + 2816);
                        v183 = v181->f0xb04_f32;
                        sub_144fb81a0(((struct s_140030e40_0 *)(sub_144ecfea0(a2))), local_148, 1);
                        v184 = *(uint128_t *)local_148;
                        v137 = *(uint32_u *)&local_178[16];
                        v136 = ((struct s_14004d4a0_0 *)(*(ptr_u *)&local_178[24]));
                        v185 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v184, v184, 2, 0, 5, 7)), v_shuffle32x4(v182, v182, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v184, v184, 1, 2, 4, 7), v_shuffle32x4(v182, v182, 2, 0, 5, 7)));
                        v186 = f32_fma(-v183, as_f32((uint32_t)v185), as_f32((uint32_t)v182) * as_f32((uint32_t)v_shuffle32x4(v185, v185, 1, 1, 3, 3)));
                        if (!(v186 > -1.0f)) {
                            v131 = 0xbfc90fdb;
                        } else if (!(1.0f > v186)) {
                            v131 = 0x3fc90fdb;
                        } else {
                            v131 = asinf(v186);
                        }
                        v187 = f32_fma(-as_f32((uint32_t)v184), v183, as_f32((uint32_t)v182) * as_f32((uint32_t)v_shuffle32x4(v184, v184, 1, 1, 3, 3)));
                        if (!(v187 > -1.0f)) {
                            v135 = 0xbfc90fdb;
                            goto L_b139;
                        }
                        if (!(1.0f > v187)) {
                            v135 = 0x3fc90fdb;
                            goto L_b139;
                        }
                        v135 = asinf(v187);
                        goto L_b139;
                    }
                }
                v188 = *(float_u *)&g_14abbef4c;
                v189 = sub_1424cbbb0(((struct s_14002fb50_0 *)(v119)), 0.0f, 1);
                v136 = ((struct s_14004d4a0_0 *)(*(ptr_u *)&local_178[24]));
                v190 = sub_1401ff510(v136, 0xc822bf3b);
                v191 = as_f32((uint32_t)as_u128(exp2f(v188 * -2.0f)));
                v131 = insert128(v190, as_u32(f32_fma(v191, as_f32((uint32_t)v190) - as_f32((uint32_t)v189), as_f32((uint32_t)v189))), 0, 32);
                v135 = insert128(v135, as_u32(f32_fma(v191, as_f32((uint32_t)sub_1401ff510(v136, 0xeb5a6ad6)) - as_f32((uint32_t)v135), as_f32((uint32_t)v135))), 0, 32);
                v137 = *(uint32_u *)&local_178[16];
            }
        } else {
            v192 = sub_14150e050(((struct s_14002fb50_0 *)(v119)));
            v136 = ((struct s_14004d4a0_0 *)(*(ptr_u *)&local_178[24]));
            v193 = sub_1401ff510(v136, 0x93822282);
            v137 = *(uint32_u *)&local_178[16];
            *(uint32_u *)local_148 = v193;
            if (v111) {
                sub_14017c310(v136, 0x5b758db0, local_148, 2);
                v131 = 0;
                v135 = 0;
            } else {
                v194 = as_f32((uint32_t)v193) - as_f32((uint32_t)v192);
                v195 = f32_max_x86(as_f32((uint32_t)(insert128(v193, as_u32(v194), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v194);
                v196 = f32_unordered(as_f32((uint32_t)v193), 0.0f);
                if (!f32_lessgreater(as_f32((uint32_t)v193), 0.0f) && !v196 && v110->f0x56_8 != 0) {
                    *(uint32_u *)local_148 = v192;
                }
                if (!(v195 > 0.2f)) {
                    sub_14017c310(v136, 0x5b758db0, local_148, 2);
                    v131 = 0;
                    v135 = 0;
                } else if (v110->f0x55_8 == 0) {
                    sub_14017c310(v136, 0x5b758db0, local_148, 2);
                    v131 = 0;
                    v135 = 0;
                } else {
                    *(uint32_u *)local_148 = v192;
                    if (v6) {
                        sub_14017c310(v136, 0x5b758db0, local_148, 2);
                        v131 = 0;
                        v135 = 0;
                    } else {
                        local_f8 = *(uint128_t *)(((char *)((void *)v4)) + 1632);
                        v197 = sub_144fc5f20(a1, &local_f8);
                        v198 = as_f32((uint32_t)v197) - as_f32((uint32_t)v192);
                        if (!(f32_max_x86(as_f32((uint32_t)(insert128(v197, as_u32(v198), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v198) > 0.2f)) {
                            sub_14017c310(v136, 0x5b758db0, local_148, 2);
                            v131 = 0;
                            v135 = 0;
                        } else {
                            *(uint32_u *)local_148 = v197;
                            sub_14017c310(v136, 0x5b758db0, local_148, 2);
                            v131 = 0;
                            v135 = 0;
                        }
                    }
                }
            }
        }
    } else {
        if (__builtin_expect(!!(v6 || (v4->f0xb79_8 & 2) == 0), 0)) {
            v131 = 0;
        } else {
            v131 = v4->f0x594_32;
        }
        v199 = sub_144dd1230(a1->f0x9c_32);
        v137 = *(uint32_u *)&local_178[16];
        v136 = ((struct s_14004d4a0_0 *)(*(ptr_u *)&local_178[24]));
        if (v199 == 0) {
            v135 = 0;
        } else {
            *(uint128_t *)local_178 = *(uint128_t *)(v199 + 112);
            v135 = 0;
        }
    }
L_b139:
    *(uint32_u *)local_148 = 0;
    v200 = v_select32x4(insert128(v131, (uint32_t)-(int32_t)(as_f32((uint32_t)v131) < -1.5707964f), 0, 32), 0xbfc90fdb, insert128(0x3fc90fdb, as_u32(f32_min_x86(1.5707964f, as_f32((uint32_t)v131))), 0, 32));
    local_14c = v_select32x4(insert128(v135, (uint32_t)-(int32_t)(as_f32((uint32_t)v135) < -1.5707964f), 0, 32), 0xbfc90fdb, insert128(0x3fc90fdb, as_u32(f32_min_x86(1.5707964f, as_f32((uint32_t)v135))), 0, 32));
    sub_14027f120(v136, 0xc822bf3b, local_148);
    v201 = *(float_u *)local_148;
    v202 = *(float_u *)&g_14abbef4c;
    if (!(as_f32((uint32_t)v200) > v201)) {
        if (!(v201 > as_f32((uint32_t)v200))) goto L_b145;
        v203 = f32_fma(v202, -2.0f, v201);
        v204 = as_u32(v203);
        v205 = !(as_f32((uint32_t)v200) > v203);
    } else {
        v206 = f32_fma(v202, 2.0f, v201);
        v204 = as_u32(v206);
        v205 = !(v206 > as_f32((uint32_t)v200));
    }
    *(uint32_u *)local_148 = v204;
    if (__builtin_expect(!!(!v205), 0)) {
        *(uint32_u *)local_148 = v200;
    }
L_b145:
    sub_1404b52b0(v136, 0xe189266e, local_178, 0x8000);
    sub_14017c310(v136, 0xc822bf3b, local_148, 0x8000);
    sub_14017c310(v136, 0x39421b87, local_148, 0x8000);
    sub_14017c310(v136, 0xeb5a6ad6, &local_14c, 0x8000);
    sub_14017c310(v136, 0x74ac0fd2, &local_14c, 0x8000);
    if ((v6 | v137) != 0) {
        return;
    }
    v207 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v208 = v4->f0x214_16;
    v209 = rol64(0xfffffffffffffffe, v208 & 0x3f);
    v210 = ((char *)((void *)v207)) + ((uint32_t)v208 >> 6 << 3);
    v211 = ((char *)(v210)) + 5016;
    *(uint64_u *)v211 = *(uint64_u *)v211 & v209;
    v212 = ((char *)(v210)) + 5008;
    *(uint64_u *)v212 = *(uint64_u *)v212 & v209;
    *(ptr_u *)&local_148[16] = ((char *)((void *)v207)) + 5016;
    v213 = (uint8_t)v4->f0x214_16;
    v214 = v213 * 24;
    v215 = v214 + (uint64_t)g_14a9b3708;
    v216 = *(uint32_u *)v215;
    for (;;) {
        v217 = atomic_cas32(v215, v216, v216 & 0xfeffffff);
        v218 = v216 == v217;
        v219 = v218 ? (uint64_t)v216 : (uint64_t)v217;
        if (v216 != v217) {
            v216 = v219;
        } else {
            break;
        }
    }
    if ((v219 & 0xff0000) == 0) {
        if ((v219 & 0xff00) != 0) {
            v220 = *(uint32_u *)v215;
            for (;;) {
                v221 = atomic_cas32(v215, v220, v220 & 0xffff00ff);
                v222 = v220 == v221;
                v223 = v222 ? (uint64_t)v220 : (uint64_t)v221;
                if (v220 != v221) {
                    v220 = v223;
                } else {
                    break;
                }
            }
            v224 = (v223 >> 8) & 0xff;
            if (v224 != 0) {
                v225 = ((char *)((void *)g_14a9b3710)) + v214;
                v226 = *(uint64_u *)v225;
                v227 = (uint64_t)v224 << 32;
                *(uint64_u *)local_178 = v226;
                for (;;) {
                    if (v226 < 0) {
                        if ((uint8_t)sub_1400062d0(v225, v224, local_178) != 0) break;
                        v226 = *(uint64_u *)local_178;
                    } else {
                        v228 = atomic_cas64((uint64_t)v225, (uint64_t)v226, v226 + v227);
                        v229 = v226 == v228;
                        v226 = v229 ? v226 : v228;
                        if (*(uint64_u *)local_178 == (uint64_t)v226) break;
                        *(uint64_u *)local_178 = v226;
                    }
                }
            }
        }
    } else {
        v230 = ((char *)((void *)g_14a9b3718)) + v214;
        v231 = v219 & 0xfeffffff;
        for (;;) {
            if (((uint32_t)v231 & 0xff0000) == 0) break;
            v232 = atomic_cas32(v215, (uint32_t)v231, (uint32_t)(v231 - 0x10000));
            v233 = (uint32_t)v231 == v232;
            v234 = v233 ? (uint64_t)(uint32_t)v231 : (uint64_t)v232;
            v235 = (uint32_t)v231 != v232;
            if (v235) {
                v231 = v234;
            } else {
                v236 = *(uint64_u *)v230;
                for (;;) {
                    *(uint64_u *)local_178 = v236;
                    for (;;) {
                        if (v236 > -1) {
                            v237 = atomic_cas64((uint64_t)v230, (uint64_t)v236, (uint64_t)(v236 + 4294967296));
                            v238 = v236 == v237;
                            v236 = v238 ? v236 : v237;
                            if (*(uint64_u *)local_178 == (uint64_t)v236) goto break_b160;
                            break;
                        }
                        if ((uint8_t)sub_1400062d0(v230, 1, local_178) != 0) goto break_b160;
                        v236 = *(uint64_u *)local_178;
                    }
                }
            }
        break_b160:
            if (!v235) break;
        }
    }
    v239 = v4->f0x215_8;
    v240 = v4->f0x214_8;
    v242 = ((uint32_t)v239 << 8) | v240;
    v241 = (uint64_t)v239 - 1;
    v243 = atomic_cas16((uint64_t)&v4->f0x214_8, (uint16_t)v242, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v241 == 0) | v240) | ((uint32_t)(uint8_t)v241 << 8)));
    v244 = (uint16_t)v242 == v243;
    v245 = v244 ? (uint64_t)v242 : ((uint64_t)v242 & 0xffffffffffff0000) | v243;
    if (v244) {
        v246 = v241;
    } else {
        for (;;) {
            v247 = (uint8_t)(v245 >> 8) - 1;
            v248 = atomic_cas16((uint64_t)&v4->f0x214_8, (uint16_t)v245, (uint16_t)(((uint8_t)(v245 >> 8) == 1 ? 255 : (uint32_t)v245 & 0xff) | ((uint32_t)v247 << 8)));
            v249 = (uint16_t)v245 == v248;
            if (__builtin_expect(!!((uint16_t)v245 != v248), 1)) {
                v245 = v249 ? v245 : (v245 & 0xffffffffffff0000) | v248;
            } else {
                v246 = v247;
                break;
            }
        }
    }
    if (v246 == 0) {
        v250 = v213 << 32;
        v251 = *(uint16_u *)&g_14a9b3dac;
        v252 = *(uint16_u *)&g_14a9b3dae;
        v253 = *(uint32_u *)&g_14a9b3da8;
        do {
            v254 = v251;
            *(uint16_u *)(g_14a9b3d20 + (v213 << 1)) = v251;
            v255 = (uint32_t)v253;
            v256 = (v254 << 32) | ((uint64_t)v252 << 48) | v255;
            v257 = atomic_cas64((uint64_t)&g_14a9b3da8, v256, (v254 << 48) | v250 | v255);
            v258 = v256 == v257;
            v253 = v258 ? v256 : v257;
            v251 = v253 >> 32;
            v252 = v253 >> 48;
        } while (v256 != v257);
    }
    if (*(uint8_t *)&local_178[20] != 0) {
        return;
    }
    v259 = v4->f0x215_8;
    v260 = v4->f0x214_8;
    v261 = ((uint32_t)v259 << 8) | v260;
    v262 = atomic_cas16((uint64_t)&v4->f0x214_8, (uint16_t)v261, (uint16_t)(((uint32_t)(uint8_t)(v259 + 1) << 8) | v260));
    v263 = (uint16_t)v261 == v262;
    if (v263) {
        v264 = v259;
        v265 = v260;
    } else {
        v266 = v263 ? (uint64_t)v261 : ((uint64_t)v261 & 0xffffffffffff0000) | v262;
        for (;;) {
            v267 = atomic_cas16((uint64_t)&v4->f0x214_8, (uint16_t)v266, (uint16_t)((uint32_t)v266 + 256));
            v268 = (uint16_t)v266 == v267;
            if ((uint16_t)v266 != v267) {
                v266 = v268 ? v266 : (v266 & 0xffffffffffff0000) | v267;
            } else {
                break;
            }
        }
        v264 = (uint32_t)v266 >> 8;
        v265 = v266;
    }
    if (v264 != 0) {
        for (; v265 == 255; v265 = v4->f0x214_16) {
        }
    } else {
        for (;;) {
        continue_14309e347:
            v269 = *(uint64_u *)&g_14a9b3da8;
            v270 = v269 >> 32;
            if ((uint16_t)(v269 >> 32) == 64) continue;
            v271 = v269 >> 48;
            v272 = (uint32_t)(v269 + 1) | ((v271 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v271 << 1)) << 48));
            v273 = atomic_cas64((uint64_t)&g_14a9b3da8, v269, v272);
            v274 = v269 == v273;
            if (!v274) {
                v275 = v274 ? v269 : v273;
                for (;;) {
                    v270 = v275 >> 32;
                    if ((uint16_t)(v275 >> 32) == 64) goto continue_14309e347;
                    v276 = v275 >> 48;
                    v277 = (uint32_t)(v275 + 1) | ((v276 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v276 << 1)) << 48));
                    v278 = atomic_cas64((uint64_t)&g_14a9b3da8, v275, v277);
                    v279 = v275 == v278;
                    if (v275 != v278) {
                        v275 = v279 ? v275 : v278;
                    } else {
                        break;
                    }
                }
            }
            if ((uint8_t)v270 <= 63) break;
        }
        v280 = (uint8_t)v270;
        v281 = v280 | 0x100;
        v282 = (uint32_t)v265 | 0x100;
        for (;;) {
            v283 = atomic_cas16((uint64_t)&v4->f0x214_8, (uint16_t)v282, v281);
            v284 = (uint16_t)v282 == v283;
            v282 = v284 ? v282 : (v282 & 0xffffffffffff0000) | v283;
            if (v284) break;
            v281 = ((uint32_t)v282 & 0xffffff00) | v280;
        }
        v265 = v270;
    }
    v285 = (uint64_t)v265 * 24;
    v286 = v285 + (uint64_t)g_14a9b3708;
    v287 = ((char *)((void *)g_14a9b3710)) + v285;
    v288 = *(uint32_u *)v286;
    for (;;) {
    continue_b197:
        if ((v288 & 0x1ff0000) == 0) {
            v289 = atomic_cas32(v286, v288, v288 + 1);
            v290 = v288 == v289;
            if (v288 == v289) {
                v291 = *(uint64_u *)&local_148[16] + ((uint64_t)((uint32_t)v265 >> 6) << 3);
                *(uint64_u *)v291 = *(uint64_u *)v291 | ((uint64_t)1 << (v265 & 0x3f));
                break;
            }
            v288 = v290 ? (uint64_t)v288 : (uint64_t)v289;
        } else {
            v292 = v288;
            v293 = atomic_cas32(v286, v288, v288 + 256);
            v294 = v288 == v293;
            if (v288 != v293) {
                v288 = v294 ? v292 : (uint64_t)v293;
                continue;
            }
            v295 = ((uint32_t)*(uint64_u *)v287 >> 7) & 0xffffff;
            v296 = *(uint64_u *)v287;
            v297 = v295;
            while (v297 != 0) {
                if (v296 < 4294967296) {
                    pause();
                    v296 = *(uint64_u *)v287;
                } else {
                    v298 = atomic_cas64((uint64_t)v287, (uint64_t)v296, (uint64_t)(v296 + -4294967296));
                    v299 = v296 == v298;
                    v300 = v299 ? v296 : v298;
                    if (v296 == v300) {
                        v288 = v292;
                        goto continue_b197;
                    }
                    v296 = v300;
                }
                v297 = v297 - 1;
            }
            v301 = *(uint64_u *)v287;
            do {
                *(uint64_u *)local_178 = v301;
                for (; v301 <= 4294967295; v301 = *(uint64_u *)local_178) {
                    if ((uint8_t)sub_140006180(v287, 1, local_178) != 0) {
                        v288 = v292;
                        goto continue_b197;
                    }
                }
                v302 = atomic_cas64((uint64_t)v287, (uint64_t)v301, (uint64_t)(v301 + -4294967296));
                v303 = v301 == v302;
                v301 = v303 ? v301 : v302;
            } while (*(uint64_u *)local_178 != (uint64_t)v301);
            v288 = v292;
        }
    }
    return;
}

int8_t sub_14309e5e0(struct s_14309e5e0_0 *a1, uint32_t a2)
{
    struct s_14309e5e0_32 *v1;

    v1 = (struct s_14309e5e0_32 *)sub_144d9f7c0(a1->f0x9c_32);
    sub_145388a70(a1, (uint8_t)a2);
    return v1->f0x6360_8 ^ 1;
}

void sub_14309e620(struct s_144e2d5a0_1 *a1, struct s_14309e620_1 *a2, struct s_14309e620_2 *a3)
{
    uint128_t v1;
    int32_t v2;
    float v3;
    uint8_t local_14[4];

    v1 = sub_144e2d5a0(a2, a1, local_14, 2, 0);
    v2 = a2->f0xc_32 - 1;
    if (v2 > 3) {
        v3 = 0.0f;
    } else {
        switch ((uint64_t)v2) {
        case 0:
            v3 = a3->f0x0_f32;
            break;
        case 1:
            v3 = a3->f0x4_f32;
            break;
        case 2:
            v3 = a3->f0x8_f32;
            break;
        case 3:
            v3 = a3->f0xc_f32;
            break;
        default:
            __unreachable();
        }
    }
    a2->f0x8_32 = 2;
    a2->f0x0_f32 = f32_max_x86(0.0f, as_f32((uint32_t)v1) - v3);
    return;
}

void *sub_14309e6a0(uint32_t a1)
{
    uint64_t v1;
    void *v2;

    v1 = sub_144f94120(a1);
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v2 = *(uint32_u *)v1 != 0xf6a70676 ? (void *)&g_1492de644 : NULL;
    }
    return v2;
}

void sub_14309e6d0(struct s_14309e6d0_0 *a1, struct s_14309e6d0_1 *a2, struct s_14309bfb0_2 *a3, float a4)
{
    uint128_t v1;
    float v2, v3;
    uint8_t local_3c[4];

    ((void (*)(FD_ANYARGS))sub_14309bfb0)(a1->f0x9c_32, a2->f0xc_32, a3,   &v1);
    v2 = as_f32((uint32_t)v1) * a4;
    if (v2 != 0.0f) {
        v3 = as_f32((uint32_t)sub_144e2d5a0(a2, a1, local_3c, 2, 0)) - v2;
        a2->f0x8_32 = 2;
        a2->f0x0_f32 = f32_max_x86(0.0f, v3);
    }
    return;
}
