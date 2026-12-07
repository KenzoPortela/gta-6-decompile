#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142eacfc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c10.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_14005b0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/physics/physics_140090310.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401a1ca0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/renderer/renderer_1403131c0.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/camera/camera_1404d8000.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/peds/peds_140512920.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c7be0.h"
#include "americas/src/sub_story/game/peds/peds_1405ca2f0.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/scene/scene_140735d90.h"
#include "americas/src/sub_story/game/animation/animation_1407ccb90.h"
#include "americas/src/sub_story/game/peds/peds_140821290.h"
#include "americas/src/sub_story/game/physics/physics_14082eeb0.h"
#include "americas/src/sub_story/game/physics/physics_14082f0d0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/script/script_14093dff0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/camera/camera_140a51600.h"
#include "americas/src/sub_story/game/camera/camera_140a52430.h"
#include "americas/src/sub_story/game/system/system_140aef580.h"
#include "americas/src/sub_story/game/peds/peds_140ba8040.h"
#include "americas/src/sub_story/game/audio/audio_140be8e70.h"
#include "americas/src/sub_story/game/script/script_140c29e20.h"
#include "americas/src/sub_story/game/peds/peds_140c7cc80.h"
#include "americas/src/sub_story/game/peds/peds_140c7d270.h"
#include "americas/src/sub_story/game/peds/peds_140c7d320.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/scene/scene_140dd1620.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/task/ai_140e52d10.h"
#include "americas/src/sub_story/game/renderer/renderer_140f7b380.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc2fc0.h"
#include "americas/src/sub_story/game/audio/audio_141162a40.h"
#include "americas/src/sub_story/game/task/ai_1413d7c10.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f27e0.h"
#include "americas/src/sub_story/game/audio/audio_14154edc0.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/scene/scene_1418595c0.h"
#include "americas/src/sub_story/game/animation/animation_1418dc5e0.h"
#include "americas/src/sub_story/game/scene/scene_1418f83e0.h"
#include "americas/src/sub_story/game/network/network_14191d850.h"
#include "americas/src/sub_story/game/stats/stats_141caad40.h"
#include "americas/src/sub_story/game/control/CustomMappingKey.h"
#include "americas/src/sub_story/game/task/ai_142cf7170.h"
#include "americas/src/sub_story/game/task/ai_142e95280.h"
#include "americas/src/sub_story/game/peds/peds_142eacce0.h"
#include "americas/src/sub_story/game/peds/peds_1432093e0.h"
#include "americas/src/sub_story/game/camera/camera_14337ed30.h"
#include "americas/src/sub_story/game/task/ai_1433b8f40.h"
#include "americas/src/sub_story/game/audio/audio_1433dcf80.h"
#include "americas/src/sub_story/game/renderer/renderer_14373f0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14373f1b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14379d720.h"
#include "americas/src/sub_story/game/peds/peds_143c96920.h"
#include "americas/src/sub_story/game/control/control_144a3fed0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/audio/audio_144f874e0.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/physics/physics_144fdb460.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/peds/peds_1451ae770.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/peds/peds_14526ac00.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/network/network_1452cb110.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/peds/peds_1452e3a20.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/control/control_145357620.h"
#include "americas/src/sub_story/game/peds/peds_1453b2ce0.h"
#include "americas/src/sub_story/game/peds/peds_14541a710.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vfx/vfx_145c32e00.h"

int32_t class_146392d10::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (a2 > 6) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                sub_142ead4f0(this);
                return 0;
            }
            break;
        case 1:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_142ead7d0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_142e9cd70(*(uint32_u *)(this->f0x10_64 + 156));
            return 0;
        case 2:
            if (a3 == 1) {
                sub_142ead890(this);
                return 0;
            }
            break;
        case 3:
            if (a3 == 2) {
                sub_142eae910(this);
                return 0;
            }
            if (a3 == 1) {
                return sub_142eae2c0(this);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_142ead980(this);
            return 0;
        case 4:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 != 1) {
                return 0;
            }
            sub_142eae9e0(this, __noarg, __noarg, ((uint64_t)(g_146754308)));
            return 0;
        case 5:
            if (a3 == 1) {
                return sub_142ead6b0(this);
            }
            break;
        case 6:
            if (a3 == 1) {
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

int32_t class_146392d10::vf28()
{
    uint32_t v1, v3, v4, v5, v8, v11;
    struct s_142ead0b0_32 *v2;
    void *v6, *v12;
    uint64_t v7;
    struct s_142ead0b0_34 *v9;
    struct s_142ead0b0_36 *v10;

    v1 = this->f0x950_32;
    if (v1 == 0x1ffff) {
        return 1;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    v5 = ~v4 & v2->f0x30_32;
    if (v5 != 0) {
        return 1;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 1;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return 1;
    }
    if ((uint8_t)sub_144e52850(*(uint32_u *)(((char *)(v6)) + v3 * v2->f0x8_32 + 156)) == 0) {
        return 1;
    }
    sub_142ead780(this, __noarg, __noarg, v5);
    v7 = this->f0x10_64 + 156;
    v8 = *(uint32_u *)v7;
    v9 = (struct s_142ead0b0_34 *)sub_144fa1860(v8);
    *(uint8_t *)(((char *)(sub_144e371c0(v8))) + 98) = 1;
    v10 = (struct s_142ead0b0_36 *)sub_144f12500(*(uint32_u *)v7);
    if (v10 != NULL) {
        v10->f0x21b_8 = v10->f0x21b_8 | 2;
    }
    v9->f0xe66_8 = v9->f0xe66_8 | 0x40;
    if ((int32_t)(this->f0xd0_32 << 7) >= 33554432) {
        sub_142ead720(((struct s_140aefc80_33 *)(this->f0x18_64)));
    }
    if ((uint8_t)sub_142ead720(((struct s_140aefc80_33 *)(this->f0x18_64))) != 0) {
        v11 = 0;
    } else {
        v12 = (void *)sub_144d9f7c0(*(uint32_u *)v7);
        if (v12 == NULL) {
            v11 = 0;
        } else {
            sub_140735d90(v12);
            v11 = 0;
        }
    }
    return v11;
}

struct s_1418f83e0_32 *class_146392d10::vf31()
{
    struct s_142ead1d0_32 *v1;
    uint32_t v2, v4, v5;
    struct s_142ead1d0_33 *v3;
    void *v6;
    struct s_142ead1d0_16 *v7;

    v1 = (struct s_142ead1d0_32 *)this->f0x10_64;
    ((struct class_146535450 *)((struct class_146535450 *)sub_144e63d10(v1->f0x9c_32)))->vf59(0, 0, 0);
    v2 = this->f0x950_32;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) == 0) {
            if ((v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
                v6 = (void *)v3->f0x0_64;
                if (v6 != NULL) {
                    sub_14541a710(*(uint32_u *)(((char *)(v6)) + v4 * v3->f0x8_32 + 156), ((char *)((void *)this)) + 2392, 0);
                }
            }
        }
    }
    v7 = (struct s_142ead1d0_16 *)sub_1452da260(v1);
    if (v7 != NULL) {
        v7->f0x15b0_32 = this->f0x95c_32;
    }
    return v7;
}

uint64_t class_146392d10::vf87()
{
    struct s_142ead280_33 *v1;
    uint32_t v2, v3, v5, v6, v9;
    struct s_142ead280_34 *v4;
    void *v7, *v13, *v15;
    int32_t v8, v12;
    struct s_142ead280_35 *v10;
    uint64_t v11;
    struct s_1450cb0e0_0 *v14;

    v1 = (struct s_142ead280_33 *)sub_144da10f0(*(uint32_u *)(this->f0x10_64 + 156));
    v2 = this->f0x950_32;
    if (v2 == 0x1ffff) {
        v3 = 0x1ffff;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = 0x1ffff;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = 0x1ffff;
        } else {
            v7 = (void *)v4->f0x0_64;
            if (v7 == NULL) {
                v3 = 0x1ffff;
            } else {
                v3 = *(uint32_u *)(((char *)(v7)) + v5 * v4->f0x8_32 + 156);
                sub_14082f0d0(v1->f0x8_64);
            }
        }
    }
    if ((this->f0xc1_8 & 0x40) == 0) {
        return (uint64_t)v1;
    }
    v8 = v1->f0x3d4_32;
    v9 = (int32_t)(this->f0xd0_32 << 21) >> 5;
    if (__builtin_expect(!!(v8 >= 1), 0)) {
        v10 = ((struct s_14082eeb0_36 *)(((char *)((void *)v1)) + 984));
        v11 = (uint32_t)v8;
        do {
            if ((v10->f0x0_32 ^ v9) >= 256) goto continue_142ead33c;
            v12 = v10->f0x4_32;
            if (((uint32_t)v12 & 0x7fffffff) != 0x6f175677) goto continue_142ead33c;
            if (v12 >= 0) {
                if (v10->f0x8_32 != v3) {
                    v13 = ((char *)((void *)v10)) + 8;
                    *(uint32_u *)v13 = v3;
                }
                return (uint64_t)v1;
            }
            v14 = (struct s_1450cb0e0_0 *)v10->f0x8_64;
            if (v14 == NULL) {
                v1 = (struct s_142ead280_33 *)0x6f175677;
            } else {
                sub_1450cb0e0(v14, ((char *)((void *)v10)) + 8);
                v1 = (struct s_142ead280_33 *)(uint64_t)(v10->f0x4_32 & 0x7fffffff);
            }
            v10->f0x8_64 = 0;
            v10->f0x4_32 = (uint32_t)(uint64_t)v1;
            v13 = ((char *)((void *)v10)) + 8;
            *(uint32_u *)v13 = v3;
            return (uint64_t)v1;
        continue_142ead33c:
            v10 = ((struct s_14082eeb0_36 *)(((char *)((void *)v10)) + 16));
            v11 = v11 - 1;
        } while (v11 != 0);
    }
    if (__builtin_expect(!!((uint32_t)v8 != v1->f0x3d0_32), 0)) {
        v1->f0x3d4_32 = v8 + 1;
        v15 = ((char *)((void *)v1)) + ((uint64_t)(uint32_t)v8 << 4);
        *(uint32_u *)(((char *)(v15)) + 984) = v9 | 0xff;
        *(uint32_u *)(((char *)(v15)) + 988) = 0x6f175677;
        v13 = ((char *)(v15)) + 992;
        if (*(uint32_u *)v13 != v3) {
            *(uint32_u *)v13 = v3;
        }
    }
    return (uint64_t)v1;
}

int32_t class_146392d10::vf118(uint32_t a2, uint32_t a3)
{
    bool v1;

    v1 = a3 != 1;
    if (!v1) {
        if ((this->f0xd0_32 & 0x1fc0000) != 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(this)), 0);
            if (((uint32_t)this->f0xd2_16 & 0x1fc) != 0) {
                return 0;
            }
            this->f0xc0_8 = this->f0xc0_8 | 0x10;
            return 0;
        }
    }
    if ((int32_t)a2 >= 0) {
        if (a2 > 6) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (!v1) {
                sub_142ead4f0(this);
                return 0;
            }
            break;
        case 1:
            if (!v1) {
                sub_142ead580(((struct s_140001440_32 *)(this->f0x10_64)));
                return 0;
            }
            break;
        case 2:
            if (!v1) {
                sub_142ead620(this);
                return 0;
            }
            break;
        case 3:
            if (!v1) {
                sub_142ead6a0(this);
                return 0;
            }
            break;
        case 4:
            if (!v1) {
                sub_142ead6a0(this);
                return 0;
            }
            break;
        case 5:
            if (!v1) {
                return sub_142ead6b0(this);
            }
            break;
        case 6:
            if (a3 == 1) {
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
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}

void sub_142ead4f0(struct class_146392d10 *a1)
{
    struct s_140ba85b0_1 *v1;
    struct s_142ead4f0_33 *v2;
    uint64_t v3;

    v1 = (struct s_140ba85b0_1 *)a1->f0x10_64;
    sub_140ba85b0(((struct s_140ba85b0_0 *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 24))), v1);
    v2 = (struct s_142ead4f0_33 *)sub_1452da260(((struct s_1400016d0_33 *)(v1)));
    if (v2 == NULL) {
        if ((uint8_t)sub_142ead720(((struct s_140aefc80_33 *)(a1->f0x18_64))) != 0) {
            v3 = 1;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
        }
    } else {
        a1->f0x95c_32 = (uint32_t)sub_1404cbce0(((struct s_1404cbce0_0 *)(((char *)((void *)v2)) + 4256)));
        if ((uint8_t)sub_142ead720(((struct s_140aefc80_33 *)(a1->f0x18_64))) != 0) {
            v3 = 1;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
        }
        v2->f0x15b0_32 = 0;
    }
    v3 = 2;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
}

void sub_142ead580(struct s_142ead580_0 *a1)
{
    uint32_t v1, v3;
    struct s_142ead580_32 *v2;
    struct s_140e23c50_0 *v4;
    uint64_t v5;
    uint8_t local_20[16];

    v1 = a1->f0x9c_32;
    v2 = (struct s_142ead580_32 *)sub_144fab120(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v2->f0x12d_16 = 1;
        v3 = a1->f0x9c_32;
    }
    v4 = (struct s_140e23c50_0 *)sub_144d9f7c0(v3);
    if (v4 != NULL) {
        *(uint64_u *)&local_20[8] = 2;
        *(uint64_u *)local_20 = 0x3f000000bf800000;
        sub_140e232d0(v4, 0xd1bf11c7, 3, 0.0, 0, 0, ((uint64_t)(local_20)));
        v5 = sub_144fa1860(a1->f0x9c_32) + 3693;
        *(uint8_t *)v5 = *(uint8_t *)v5 | 8;
    }
    return;
}

void sub_142ead620(struct class_146392d10 *a1)
{
    uint32_t v1, v3, v4;
    struct s_142ead620_32 *v2;
    void *v5;

    v1 = a1->f0x950_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            if ((uint8_t)sub_144e52850(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156)) != 0) {
                a1->f0x96e_8 = 1;
            }
        }
    }
    return;
}

void sub_142ead6a0(struct class_146392d10 *a1)
{
    a1->f0x96e_8 = 1;
    return;
}

int32_t sub_142ead6b0(struct class_146392d10 *a1)
{
    uint32_t v1, v3, v4;
    struct s_142ead6b0_32 *v2;

    v1 = a1->f0x950_32;
    if (v1 == 0x1ffff) {
        return 1;
    }
    v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((~v3 & v2->f0x30_32) != 0) {
        v4 = 1;
    } else if ((v3 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        v4 = 1;
    } else if (v2->f0x0_64 == 0) {
        v4 = 1;
    } else {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
        v4 = 0;
    }
    return v4;
}

int8_t sub_142ead720(struct s_142ead740_0 *a1)
{
    struct s_142ead720_32 *v1;
    uint8_t v2;

    v1 = (struct s_142ead720_32 *)sub_142ead740(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0x52_8 & 0x20) >> 5;
    }
    return v2;
}

uint64_t sub_142ead740(struct s_142ead740_0 *a1)
{
    if (a1 != NULL && (a1->f0xd0_32 & 0x7ff) == 109) {
        if (((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0) != 0) {
            return ((uint64_t)(((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0)));
        }
    }
    return 0;
}

uint64_t sub_142ead780(struct class_146392d10 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_142ead780_32 *v1;

    v1 = (struct s_142ead780_32 *)a1->f0x118_64;
    if (v1 == NULL) {
        return 0;
    }
    sub_1402d9100(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 288)), v1->f0x4_32, 7, (a4 & 0xffffffffffffff00) | 1, 0xffff);
    return sub_14526ac00(((struct s_140003c10_0 *)(a1->f0x120_64)));
}

void sub_142ead7d0(struct class_146392d10 *a1)
{
    struct s_142ead7d0_32 *v1;
    struct s_140e23c50_0 *v2;
    uint64_t v3, v4;
    uint8_t local_20[16];

    v1 = (struct s_142ead7d0_32 *)a1->f0x10_64;
    v2 = (struct s_140e23c50_0 *)sub_144d9f7c0(v1->f0x9c_32);
    *(uint64_u *)&local_20[8] = 2;
    *(uint64_u *)local_20 = 0x3f000000bf800000;
    sub_140e232d0(v2, 0xd1bf11c7, 3, 0.0, 0, 0, ((uint64_t)(local_20)));
    v3 = sub_144fa1860(v1->f0x9c_32) + 3693;
    *(uint8_t *)v3 = *(uint8_t *)v3 | 8;
    if ((uint8_t)sub_144f874e0(v1->f0x9c_32) != 0) {
        if ((uint8_t)sub_143209ce0(v1) != 0) {
            v4 = 2;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4);
            return;
        }
    }
    if ((uint8_t)sub_142eb01e0(((struct s_140aefc80_33 *)(a1->f0x18_64)), a1->f0x96c_8) == 0) {
        return;
    }
    v4 = 6;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4);
    return;
}

void sub_142ead890(struct class_146392d10 *a1)
{
    struct s_142ead890_32 *v1;
    uint64_t v2, v6, v7;
    uint32_t v3, v5;
    struct s_140e23c50_0 *v4;
    uint8_t local_28[16];

    v1 = (struct s_142ead890_32 *)a1->f0x10_64;
    v2 = sub_142ead720(((struct s_140aefc80_33 *)(a1->f0x18_64)));
    sub_1433bbbe0(v1->f0x9c_32);
    if ((uint8_t)v2 != 0) {
        v3 = v1->f0x9c_32;
        v4 = (struct s_140e23c50_0 *)sub_144d9f7c0(v3);
        if (v4 == NULL) {
            v5 = v3;
        } else {
            *(uint64_u *)&local_28[8] = 2;
            *(uint64_u *)local_28 = 0x3f000000bf800000;
            sub_140e232d0(v4, 0xd1bf11c7, 3, 0.0, 0, 0, ((uint64_t)(local_28)));
            v5 = v1->f0x9c_32;
        }
        v6 = sub_144fa1860(v5) + 3693;
        *(uint8_t *)v6 = *(uint8_t *)v6 | 8;
        if ((uint8_t)sub_144f874e0(v1->f0x9c_32) == 0) {
            return;
        }
        if ((uint8_t)sub_143209ce0(v1) == 0) {
            return;
        }
    }
    if ((uint8_t)sub_142eaea10(a1) != 0) {
        v7 = 4;
    } else {
        if ((uint8_t)sub_142ead780(a1, 4, __noarg, __noarg) == 0) {
            return;
        }
        v7 = 3;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v7);
    return;
}

void sub_142ead980(struct class_146392d10 *a1)
{
    struct s_142ead980_33 *v1, *v76;
    struct s_142ead980_34 *v2;
    struct s_142ead980_36 *v3;
    uint64_t v4, v5, v6, v7, v10, v14, v15, v16, v21, v22, v23, v24, v27, v31, v32, v33, v70, v72, v74;
    bool v8, v25, v75;
    int32_t v9, v12, v17, v26, v29, v34, v36, v67, v68, v69, v71, v73;
    void *v11, *v13, *v28, *v30;
    struct s_142ead980_37 *v18;
    struct s_142ead980_45 *v19;
    struct s_142ead980_39 *v20;
    struct s_142ead980_40 *v35;
    struct s_142ead980_41 *v37;
    float v38, v40, v41, v42;
    uint128_t v39, v43, v44, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v65;
    struct s_142ead980_42 *v45;
    struct class_146216120 *v64;
    struct s_142ead980_44 *v66;
    struct s_142ead980_46 *v77;
    uint64_t local_1b8;
    uint32_t local_1b0;
    uint32_t local_1ac;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint64_t local_198;
    uint64_t local_190;
    uint64_t local_188;
    uint64_t local_180;
    uint64_t local_178;
    uint64_t local_170;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[16];
    uint32_t local_f8;
    uint8_t local_e8[8];
    uint32_t local_d8;
    uint8_t local_c8[60];

    v1 = (struct s_142ead980_33 *)a1->f0x118_64;
    v2 = (struct s_142ead980_34 *)a1->f0x10_64;
    a1->f0x960_64 = 0;
    a1->f0x965_64 = 0;
    if (v1->f0x4_32 == 0) {
        return;
    }
    if (sub_14093dff0(((struct s_140003c10_0 *)(a1->f0x120_64))) == 0) {
        return;
    }
    if (v1->f0x8_32 != 0) {
        ((struct class_146535450 *)((struct class_146535450 *)sub_144e63d10(v2->f0x9c_32)))->vf59(0, 0, 0);
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v4 = v3->f0x20_64;
        for (;;) {
            if ((uint32_t)v4 == 0x1fffe) break;
            v5 = (uint64_t)(uint32_t)v4 << 2;
            v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
            v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
            v8 = v4 == v7;
            if (v4 == v7) {
                v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
                v10 = v3->f0x28_64 + v5;
                *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
                v11 = (void *)v3->f0x0_64;
                if (v11 == NULL) break;
                v12 = v3->f0x8_32;
                local_1b8 = (uint64_t)v2;
                v13 = ((char *)(v11)) + v12 * (uint32_t)v4;
                if (v3->f0x18_64 != 0) {
                    sub_14004c030(v3, v13);
                }
                v14 = *(uint64_u *)&g_14a02dc00;
                v16 = *(uint64_u *)&g_14a02dbf0;
                v15 = *(uint64_u *)&g_14a02dbe8;
                local_178 = v15;
                local_188 = 0;
                local_170 = v14;
                local_180 = v16;
                v17 = *(uint32_u *)(a1->f0x118_64 + 8);
                sub_140003c10(((struct s_140003c10_0 *)(a1->f0x120_64)), &local_1ac);
                ((struct class_1466cb1e0 *)((struct class_1466cb1e0 *)v13))->ctor_2(local_1ac, v17, 0x540bb62, 0x3e800000, 0x3f000000, ((uint64_t)(&local_188)), 0, ((uint64_t)(&local_180)), 0xbf800000, 0, ((uint64_t)(&local_178)), ((uint64_t)(&local_170)), 0, 0, 0, 0, 0);
                v2 = (struct s_142ead980_34 *)local_1b8;
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v13)), 0);
                if (*(uint8_t *)(a1->f0x118_64 + 68) != 1) goto L_b14;
                sub_142eaf490(a1);
                goto L_b14;
            }
            v4 = v8 ? v4 : v7;
        }
        __trap("bp");
    }
L_b14:
    v18 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    if ((uint8_t)sub_14506d5a0(*(uint32_u *)(v18->f0x0_64 + (a1->f0x950_32 & 0x1ffff) * v18->f0x8_32 + 156)) == 0) {
        v19 = (struct s_142ead980_45 *)__clobbered_rcx;
    } else {
        if (*(uint32_u *)(a1->f0x118_64 + 12) != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v20 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v21 = v20->f0x20_64;
            for (;;) {
                if ((uint32_t)v21 == 0x1fffe) break;
                v22 = (uint64_t)(uint32_t)v21 << 2;
                v23 = (*(uint32_u *)(v20->f0x28_64 + v22) & 0x1ffff) | (v21 & 0xffffffff00000000);
                v24 = atomic_cas64((uint64_t)&v20->f0x20_64, v21, v23);
                v25 = v21 == v24;
                if (v21 == v24) {
                    v26 = atomic_add32((uint64_t)&v20->f0x10_32, 1);
                    v27 = v20->f0x28_64 + v22;
                    *(uint32_u *)v27 = *(uint32_u *)v27 | v20->f0x30_32;
                    v28 = (void *)v20->f0x0_64;
                    if (v28 == NULL) break;
                    v29 = v20->f0x8_32;
                    local_1b8 = (uint64_t)v2;
                    v30 = ((char *)(v28)) + v29 * (uint32_t)v21;
                    if (v20->f0x18_64 != 0) {
                        sub_14004c030(v20, v30);
                    }
                    v32 = *(uint64_u *)&g_14a02dbe8;
                    v31 = *(uint64_u *)&g_14a02dc00;
                    v33 = *(uint64_u *)&g_14a02dbf0;
                    local_1a8 = 0;
                    local_198 = v32;
                    local_190 = v31;
                    local_1a0 = v33;
                    v34 = *(uint32_u *)(a1->f0x118_64 + 12);
                    sub_140003c10(((struct s_140003c10_0 *)(a1->f0x120_64)), &local_1b0);
                    ((struct class_1466cb1e0 *)((struct class_1466cb1e0 *)v30))->ctor_2(local_1b0, v34, 0x540bb62, 0x3e800000, 0x3f000000, ((uint64_t)(&local_1a8)), 0, ((uint64_t)(&local_1a0)), 0xbf800000, 0, ((uint64_t)(&local_198)), ((uint64_t)(&local_190)), 0, 0, 0, 0, 0);
                    v2 = (struct s_142ead980_34 *)local_1b8;
                    if (*(uint8_t *)(a1->f0x118_64 + 68) == 1) {
                        v35 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                        v36 = a1->f0x950_32 & 0x1ffff;
                        local_128 = *(uint128_t *)(v35->f0x0_64 + v35->f0x8_32 * v36 + 112);
                        sub_144dc3790(&local_128, local_c8);
                        v37 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                        v38 = *(float_u *)&local_c8[4];
                        local_138 = *(uint128_t *)(v37->f0x0_64 + v37->f0x8_32 * v36 + 112);
                        sub_144dc3790(&local_138, &local_d8);
                        v39 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                        v40 = as_f32(local_d8);
                        local_148 = v39;
                        sub_144dc3790(&local_148, local_e8);
                        v41 = *(float_u *)&local_e8[4];
                        local_158 = v39;
                        v42 = v41 - v38;
                        sub_144dc3790(&local_158, &local_f8);
                        v43 = atan2f(v40 - as_f32(local_f8), v42);
                        v44 = v_shuffle32x4(v43, v43, -1, -1, 4, -1);
                        v45 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                        v46 = v_fmul32x4(v44, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
                        v47 = (v46 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                        v48 = v_ftosi_rtz32x4(v_fadd32x4(v46, v47));
                        v49 = v_sitof32x4(v48);
                        v50 = v_fmuladd32x4(v49, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v49, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v44, u128(0x3f0000003f000000, 0x3f0000003f000000))));
                        v51 = v_fmul32x4(v50, v50);
                        v52 = v_fmuladd32x4(v_fmul32x4(v51, v50), v_fmuladd32x4(v51, v_fmuladd32x4(v51, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v50);
                        v53 = v48 & u128(0x100000001, 0x100000001);
                        v54 = v_fmuladd32x4(v51, v_fmuladd32x4(v51, v_fmuladd32x4(v51, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v55 = v_select32x4(v_eq32x4(v53, 0), v52, v54);
                        v56 = v_select32x4(v_sub32x4(0, v53), v52, v54);
                        v57 = v_select32x4(v_eq32x4(v_sub32x4(v48, v_eq32x4(v47, v47)) & u128(0x200000002, 0x200000002), 0), v56, v56 ^ u128(0x8000000080000000, 0x8000000080000000));
                        v58 = v_select32x4(v_eq32x4(v48 & u128(0x200000002, 0x200000002), 0), v55, v55 ^ u128(0x8000000080000000, 0x8000000080000000));
                        v59 = (uint32_t)v57;
                        v60 = (uint32_t)v58;
                        v61 = v_shuffle32x4(v58, v57, 2, 2, 6, 6);
                        v62 = v_shuffle32x4(v57, v58, 2, 2, 6, 6);
                        v63 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v58, v57, 1, 1, 5, 5), v_shuffle32x4(v59, v59, 0, 0, 0, 0)), v_shuffle32x4(v61, v61, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_shuffle32x4(v57, v58, 1, 1, 5, 5)), v_shuffle32x4(v62, v62, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
                        local_168 = *(uint128_t *)(v45->f0x0_64 + v36 * v45->f0x8_32 + 112);
                        sub_144dc3790(&local_168, local_108);
                        local_118 = v63;
                        sub_144a3fed0(((struct class_1466cb1e0 *)(v30)), &local_118, local_108);
                        *(uint32_u *)(((char *)(v30)) + 2724) = 0x3f000000;
                    }
                    v64 = (struct class_146216120 *)sub_140871a00();
                    if (__builtin_expect(!!(v64 != NULL), 1)) {
                        if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                            sub_1455db8cc(&g_14ab767b8);
                            if (*(uint32_u *)&g_14ab767b8 == -1) {
                                *(uint64_u *)&g_14ab767a0 = 0;
                                sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                                sub_1455db934(&g_14ab767b8);
                            }
                        }
                        v65 = *(uint128_u *)&g_14ab767a0;
                        *(uint64_u *)&local_c8[48] = *(uint64_u *)&g_14ab767b0;
                        *(uint128_u *)&local_c8[32] = v65;
                        *(ptr_u *)local_c8 = local_c8;
                        *(uint32_u *)&local_c8[8] = 0;
                        *(uint32_u *)&local_c8[24] = 0;
                        *(uint8_t *)&local_c8[28] = 0;
                        *(uint64_u *)&local_c8[16] = 0xffffffff00000000;
                        *(uint32_u *)&local_c8[56] = 0;
                        sub_1451eda70(((struct s_1403315c0_1 *)(local_c8)));
                        ((struct class_146216120 *)(v64))->ctor(3, ((struct s_1400016d0_33 *)(v30)), 0, 405, ((uint64_t)(local_c8)), 0, 0, 0);
                        v66 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                        sub_140871790(*(uint32_u *)(v66->f0x0_64 + (a1->f0x950_32 & 0x1ffff) * v66->f0x8_32 + 156), v64);
                        v19 = (struct s_142ead980_45 *)__clobbered_rcx;
                        goto L_b30;
                    }
                    if (v30 == NULL) {
                        v19 = (struct s_142ead980_45 *)__clobbered_rcx;
                        goto L_b30;
                    }
                    sub_141162a40(((struct class_1463fa7c0 *)(v30)));
                    v19 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                    v67 = ((uint64_t)v30 - v19->f0x0_64) / v19->f0x8_32;
                    v68 = (*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v67 << 2)) & 0xfffe0000) | v67;
                    v69 = v68 < 0xfffe0000 ? v68 + 0x20000 : (v67 & 0x1ffff) | 0x20000;
                    v70 = v19->f0x20_64;
                    v71 = atomic_add32((uint64_t)&v19->f0x10_32, 0xffffffff);
                    v72 = v69 & 0x1ffff;
                    v73 = v69 & 0xfffe0000;
                    for (;;) {
                        *(uint32_u *)(v19->f0x28_64 + (v72 << 2)) = ((uint32_t)v70 & 0x1ffff) | v73;
                        v74 = atomic_cas64((uint64_t)&v19->f0x20_64, v70, (v70 & 0xffffffff00000000) + v72 + 0x100000000);
                        v75 = v70 == v74;
                        if (v70 != v74) {
                            v70 = v75 ? v70 : v74;
                        } else {
                            break;
                        }
                    }
                    if (v19->f0x18_64 == 0) goto L_b30;
                    sub_140189080(v19, v30);
                    v19 = (struct s_142ead980_45 *)__clobbered_rcx;
                    goto L_b30;
                }
                v21 = v25 ? v21 : v24;
            }
            __trap("bp");
        }
        v19 = (struct s_142ead980_45 *)__clobbered_rcx;
    }
L_b30:
    v76 = (struct s_142ead980_33 *)a1->f0x118_64;
    if ((uint8_t)sub_140005970(((uint64_t)v19 & 0xffffffffffffff00) | v76->f0x46_8) != 0) {
        sub_142eaf9c0(a1);
        v76 = (struct s_142ead980_33 *)a1->f0x118_64;
    }
    if (v76->f0x38_32 != 0) {
        ((struct class_146535450 *)((struct class_146535450 *)sub_144e63d10(v2->f0x9c_32)))->vf59(0, 0, 0);
        sub_142eafe40(a1);
        sub_145224aa0(((struct s_1400ff690_0 *)(local_c8)), v2);
        sub_142eaf1c0(a1, ((struct s_1401013c0_1 *)(local_c8)));
        v76 = (struct s_142ead980_33 *)a1->f0x118_64;
    }
    if (v76->f0x46_8 == 1) {
        v77 = (struct s_142ead980_46 *)sub_145073c10();
        v77->f0xbe4_32 = v76->f0x30_32;
        v77->f0xbe8_8 = 0;
    }
    return;
}

int32_t sub_142eae2c0(struct class_146392d10 *a1)
{
    void *v1, *v33;
    struct s_142eae2c0_32 *v2;
    struct s_142eae2c0_33 *v3;
    struct s_142eae2c0_34 *v4, *v40, *v42;
    uint32_t v5, v8, v9, v29, v31, v32, v34, v37, v38;
    uint64_t v6, v10, v18, v21, v23, v26, v27, v35, v41, v44, v48, v49;
    struct s_142eae2c0_35 *v7;
    struct s_142eae2c0_36 *v11;
    float v12;
    struct s_142eae2c0_37 *v13;
    uint128_t v14, v15, v16, v17;
    int32_t v19, v22, v25;
    struct s_142eae2c0_38 *v20, *v24;
    struct s_142eae2c0_39 *v28;
    struct s_142eae2c0_40 *v30;
    struct s_142eae2c0_41 *v36;
    struct s_142eae2c0_42 *v39;
    struct s_142eae2c0_44 *v43;
    struct s_142eae2c0_45 *v45;
    struct s_142eae2c0_46 *v46;
    struct s_142eae2c0_43 *v47;
    uint8_t local_4d8[44];
    uint32_t local_4ac;
    uint128_t local_4a8;
    uint128_t local_498;
    uint128_t local_488;
    uint128_t local_478;
    uint128_t local_468;
    uint128_t local_458;
    uint8_t local_448[16];
    uint8_t local_438[16];
    uint8_t local_428[16];
    uint128_t local_418;
    uint128_t local_408;
    uint64_t local_3f8;
    uint8_t local_3e8[112];
    uint8_t local_350[258];
    uint8_t local_248[264];
    uint8_t local_140[264];

    if (__builtin_expect(!!((uint8_t)sub_142eaea10(a1) == 0), 1)) {
        if (a1->f0x118_64 == 0) {
            return 1;
        }
        v1 = (void *)a1->f0x10_64;
        sub_142eaeae0(a1);
        v2 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v3 = (struct s_142eae2c0_33 *)sub_1450718b0(((struct s_1400016d0_33 *)((a1->f0x950_32 & 0x1ffff) * v2->f0x8_32 + v2->f0x0_64)), 1);
        if (v3 != NULL) {
            if ((uint8_t)sub_142232c90(v3) != 0) {
                a1->f0x968_32 = a1->f0x968_32 + 1;
            } else {
                sub_14501bda0(v3->f0x308_64, v3->f0x2a45_8, local_350, v3->f0x2f24_16, v3->f0x2f26_8);
                if ((uint8_t)sub_1407ccb90(((struct s_140250010_38 *)(*(uint64_u *)local_350))) != 0) {
                    a1->f0x968_32 = a1->f0x968_32 + 1;
                }
            }
        }
        v4 = (struct s_142eae2c0_34 *)a1->f0x118_64;
        if (v4->f0x38_32 != 0) {
            if (a1->f0x96c_8 == 0) {
                v5 = a1->f0x950_32;
                if (v5 == 0x1ffff) {
                    v6 = 0;
                } else {
                    v7 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                    v8 = v5 & 0x1ffff;
                    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
                    if ((~v9 & v7->f0x30_32) != 0) {
                        v6 = 0;
                    } else if ((v9 & 0x7fe0000) != (v5 & 0xfffe0000)) {
                        v6 = 0;
                    } else {
                        v6 = v8 * v7->f0x8_32 + v7->f0x0_64;
                    }
                }
                sub_14379d720(local_350, v1, ((void *)(v6)));
                v10 = ((uint64_t)(sub_140c29e20(*(uint32_u *)local_350)));
                if (v10 != 0) {
                    v11 = ((struct s_140e54490_1 *)(*(ptr_u *)v10));
                    if (v11 == NULL) {
                        v12 = 2.5f;
                    } else {
                        v12 = v11->f0x74_f32;
                    }
                    if (a1->f0x96d_8 == 0) {
                        v13 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                        v14 = (uint128_t)as_u32(v12 * v12);
                        local_458 = *(uint128_t *)(v13->f0x0_64 + (a1->f0x950_32 & 0x1ffff) * v13->f0x8_32 + 112);
                        sub_144dc3790(&local_458, &local_408);
                        local_468 = *(uint128_t *)(((char *)(v1)) + 112);
                        sub_144dc3790(&local_468, &local_418);
                        v15 = v_fsub32x4(local_408, local_418);
                        v16 = v_fmul32x4(v15, v15);
                        v17 = (uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                        if ((v_fcmp_uge32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_shuffle32x4(v14, v14, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            a1->f0x96d_8 = 1;
                            if (__builtin_expect(!!((uint8_t)sub_142eaecc0(a1) != 0), 0)) {
                                v18 = 6;
                                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v18);
                                return 0;
                            }
                        }
                    }
                }
                v19 = a1->f0x68_32;
                if (v19 < 1) {
                    v20 = NULL;
                    a1->f0x96c_8 = v20 != NULL;
                    v4 = (struct s_142eae2c0_34 *)a1->f0x118_64;
                } else {
                    v21 = (int64_t)v19 + 1;
                    v22 = 0;
                    do {
                        v23 = *(uint64_u *)(((char *)((void *)a1)) + (v21 << 3) + 16);
                        if (v23 != 0) {
                            *(uint64_u *)(local_4d8 + ((int64_t)v22 << 3) + 392) = v23;
                            v22 = v22 + 1;
                        }
                        v21 = v21 - 1;
                    } while (v21 > 1);
                    if (__builtin_expect(!!(v22 == 0), 0)) {
                        v24 = NULL;
                    } else {
                        for (;;) {
                            v24 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_4d8 + ((int64_t)v22 << 3) + 384)));
                            if ((v24->f0xd0_32 & 0x7ff) == 139) break;
                            v25 = v24->f0x68_32;
                            v22 = v22 - 1;
                            if (v25 < 1) goto continue_b37;
                            v26 = (int64_t)v25 + 1;
                            do {
                                v27 = *(uint64_u *)(((char *)((void *)v24)) + (v26 << 3) + 16);
                                if (v27 != 0) {
                                    *(uint64_u *)(local_4d8 + ((int64_t)v22 << 3) + 392) = v27;
                                    v22 = v22 + 1;
                                }
                                v26 = v26 - 1;
                            } while (v26 > 1);
                        continue_b37:
                            if (v22 == 0) {
                                v24 = NULL;
                                break;
                            }
                        }
                    }
                    a1->f0x96c_8 = v24 != NULL;
                    v4 = (struct s_142eae2c0_34 *)a1->f0x118_64;
                }
            }
        }
        if (v4->f0x46_8 == 0) {
            v28 = (struct s_142eae2c0_39 *)sub_145073c10();
            v28->f0xbe4_32 = v4->f0x30_32;
            v28->f0xbe8_8 = 1;
        }
        v29 = a1->f0x950_32;
        if (v29 != 0x1ffff) {
            v30 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v31 = v29 & 0x1ffff;
            v32 = *(uint32_u *)(v30->f0x28_64 + ((uint64_t)v31 << 2));
            if ((~v32 & v30->f0x30_32) == 0) {
                if ((v32 & 0x7fe0000) == (v29 & 0xfffe0000)) {
                    v33 = (void *)v30->f0x0_64;
                    if (v33 != NULL) {
                        if (a1->f0x96c_8 != 1) {
                            local_478 = *(uint128_t *)(((char *)(v33)) + v31 * v30->f0x8_32 + 112);
                            sub_144dc3790(&local_478, local_438);
                            sub_14338b2a0(a1, ((struct s_1402452f0_33 *)(local_438)));
                        } else {
                            local_488 = *(uint128_t *)(((char *)(v1)) + 112);
                            sub_144dc3790(&local_488, local_428);
                            sub_14338b380(a1, ((struct s_1402452f0_33 *)(local_428)));
                        }
                    }
                }
            }
        }
        *(uint16_u *)local_350 = 0;
        *(uint8_t *)&local_350[2] = 1;
        *(v256_u *)&local_350[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_350[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_350[72] = 0;
        *(v256_u *)&local_350[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_350[112] = 0;
        *(v256_u *)&local_350[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_350[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_350[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_350[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_350[226] = v256(0, 0, 0, 0);
        ((struct class_146713e68 *)((struct class_146713e68 *)&local_3f8))->ctor(((struct s_1453576a0_0 *)(local_350)));
        sub_144ed0120(local_350, 0, v1);
        v34 = a1->f0x950_32;
        if (v34 == 0x1ffff) {
            v35 = 0;
        } else {
            v36 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v37 = v34 & 0x1ffff;
            v38 = *(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2));
            if ((~v38 & v36->f0x30_32) != 0 || (v38 & 0x7fe0000) != (v34 & 0xfffe0000)) {
                v35 = 0;
            } else {
                v35 = v37 * v36->f0x8_32 + v36->f0x0_64;
            }
        }
        sub_144ed0120(local_350, 1, ((void *)(v35)));
        v39 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        *(ptr_u *)&local_350[88] = a1;
        local_498 = *(uint128_t *)(v39->f0x0_64 + (a1->f0x950_32 & 0x1ffff) * v39->f0x8_32 + 112);
        sub_144dc3790(&local_498, local_3e8);
        local_4ac = 0;
        v40 = (struct s_142eae2c0_34 *)a1->f0x118_64;
        memcpy(local_140, local_350, 264);
        v41 = sub_14373f0b0(((struct s_140073030_34 *)(v40)), ((struct s_1400704c0_1 *)(local_140)), &local_4ac);
        v42 = (struct s_142eae2c0_34 *)a1->f0x118_64;
        if ((uint8_t)v41 == 0) {
            memcpy(local_248, local_350, 264);
            if ((uint8_t)sub_14373f1b0(((struct s_140080e00_33 *)(v42)), ((struct s_1400704c0_1 *)(local_248)), &local_4ac) != 0) {
                v43 = ((struct s_1401004e0_36 *)(*(ptr_u *)&g_148f00280));
                v44 = ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v43->f0x8_64)), v43->f0x10_16, local_4ac)));
                a1->f0x118_64 = v44;
                if (v44 == 0) {
                    v45 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                    sub_14191d9b0(((struct s_1400016d0_33 *)((a1->f0x950_32 & 0x1ffff) * v45->f0x8_32 + v45->f0x0_64)), 0.0, 0);
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 6);
                    v46 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                    local_4a8 = *(uint128_t *)(v46->f0x0_64 + (a1->f0x950_32 & 0x1ffff) * v46->f0x8_32 + 112);
                    sub_144dc3790(&local_4a8, local_448);
                    sub_14338b160(((struct s_1402452f0_33 *)(local_448)));
                } else {
                    a1->f0xc4_8 = a1->f0xc4_8 | 1;
                }
            }
        } else {
            if (v42->f0x45_8 == 1) {
                sub_142eaf080(a1);
            }
            v47 = ((struct s_1401004e0_36 *)(*(ptr_u *)&g_148f00280));
            v48 = ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v47->f0x8_64)), v47->f0x10_16, local_4ac)));
            a1->f0x118_64 = v48;
            if (v48 != 0) {
                a1->f0xc4_8 = a1->f0xc4_8 | 1;
            } else {
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 6);
            }
        }
        local_3f8 = (uint64_t)&g_146713e68;
        *(uint32_u *)&local_3e8[100] = 0;
        v49 = *(uint64_u *)&local_3e8[104];
        if (v49 == 0) {
            return 0;
        }
        sub_144d9c130(v49);
        return 0;
    }
    v18 = 4;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v18);
    return 0;
}

void sub_142eae910(struct class_146392d10 *a1)
{
    uint32_t v1, v3, v4;
    struct s_142eae910_32 *v2;
    void *v5;
    uint128_t local_38;
    uint8_t local_28[24];

    if (a1->f0x96c_8 == 1) {
        local_38 = *(uint128_t *)(a1->f0x10_64 + 112);
        sub_144dc3790(&local_38, local_28);
        sub_14338b200(((struct s_1402452f0_33 *)(local_28)));
    }
    if ((a1->f0x92c_8 & 1) != 0) {
        sub_140f7b380(((struct s_14008e810_0 *)(((char *)((void *)a1)) + 304)), 1);
    }
    v1 = a1->f0x950_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if (__builtin_expect(!!((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)), 0)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            sub_14541a710(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156), ((char *)((void *)a1)) + 2392, 0); return;
        }
    }
    return;
}

void sub_142eae9e0(struct class_146392d10 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    if ((uint8_t)sub_142ead780(a1, __noarg, __noarg, a4) == 0) {
        return;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3); return;
}

int8_t sub_142eaea10(struct class_146392d10 *a1)
{
    struct s_142eaea10_32 *v1;
    uint64_t v2, v7;
    uint32_t v3, v5, v6;
    struct s_142eaea10_33 *v4;
    uint8_t local_668[280];
    uint64_t local_538;

    if ((uint8_t)sub_142ead720(((struct s_140aefc80_33 *)(a1->f0x18_64))) == 0) {
        return 0;
    }
    v1 = (struct s_142eaea10_32 *)a1->f0x118_64;
    if (v1 != NULL && v1->f0x38_32 != 0) {
        return 0;
    }
    sub_144ee9d60(((struct s_144ee9d60_0 *)(&local_538)), ((struct s_1400016d0_33 *)(a1->f0x10_64)));
    v2 = local_538;
    if (v2 == 0) {
        return 0;
    }
    v3 = a1->f0x950_32;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) == 0) {
            if ((v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
                v7 = v5 * v4->f0x8_32 + v4->f0x0_64;
                sub_14154edc0(v2, ((struct s_1404610f0_1 *)(local_668)), ((void *)(v7)));
                return (*(uint32_u *)&local_668[276] != 0) & (*(uint32_u *)&local_668[272] != 0);
            }
        }
    }
    v7 = 0;
    sub_14154edc0(v2, ((struct s_1404610f0_1 *)(local_668)), ((void *)(v7)));
    return (*(uint32_u *)&local_668[276] != 0) & (*(uint32_u *)&local_668[272] != 0);
}

void sub_142eaeae0(struct class_146392d10 *a1)
{
    struct s_142eaeae0_33 *v1;
    struct s_142eaeae0_34 *v2;
    struct s_144e2d5a0_0 *v3;
    uint32_t v4;
    struct s_142eaeae0_35 *v5;
    uint128_t v6, v7, v8, v9, v10, v12, v13;
    uint8_t v11;
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = (struct s_142eaeae0_34 *)sub_144d9f7c0(*(uint32_u *)(v1->f0x0_64 + (a1->f0x950_32 & 0x1ffff) * v1->f0x8_32 + 156));
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v2);
    if (!(as_f32((uint32_t)sub_144e2d5a0(v3, ((struct s_1400016d0_33 *)(v2->f0x8_64 & 0xfffffffffffffff0)), local_88, 0, 0)) > 0.0f)) {
        return;
    }
    sub_142eaf280(((struct s_140aefc80_33 *)(a1->f0x18_64)), ((struct s_1401a1ca0_37 *)(local_88)));
    v4 = a1->f0x950_32;
    v5 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    local_78 = *(uint128_t *)(v5->f0x0_64 + (v4 & 0x1ffff) * v5->f0x8_32 + 112);
    sub_144dc3790(&local_78, local_58);
    *(uint32_u *)&local_88[8] = 0;
    *(uint32_u *)&local_58[8] = 0;
    v6 = v_fsub32x4(*(uint128_t *)local_88, *(uint128_u *)local_58);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v9) & v_fmul32x4(rsqrtps(v9), v6);
    sub_142eaf2b0(v4, &local_68);
    v11 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    v12 = v_shuffle32x4(v_fmul32x4(v10, local_68), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        if (v11 == 0) {
            sub_1455db994();
        }
        a1->f0x964_f32 = a1->f0x964_f32 + *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
    } else {
        if (v11 == 0) {
            sub_1455db994();
        }
        a1->f0x960_f32 = a1->f0x960_f32 + *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
    }
    return;
}

int32_t sub_142eaecc0(struct class_146392d10 *a1)
{
    void *v1, *v13;
    struct s_142eaecc0_33 *v2;
    uint32_t v3, v14, v17, v18, v19;
    uint64_t v4, v15, v20;
    v256_t v5, v6, v7, v8, v9, v10;
    uint128_t v11, v12;
    struct s_142eaecc0_36 *v16;
    uint128_t local_e38;
    uint128_t local_e28;
    uint128_t local_e18;
    uint128_t local_e08;
    uint8_t local_df8[32];
    uint128_t local_dd8;
    uint8_t local_dc8[40];
    uint8_t local_da0[8];
    uint8_t local_d98[1232];
    uint8_t local_8c8[40];
    uint8_t local_8a0[1133];
    uint8_t local_428[400];
    uint8_t local_298[572];

    if ((*(uint8_t *)(sub_142ead740(((struct s_140aefc80_33 *)(a1->f0x18_64))) + 82) & 0x20) == 0) {
        return 0;
    }
    v1 = (void *)a1->f0x10_64;
    local_e08 = *(uint128_t *)(((char *)(v1)) + 112);
    sub_144dc3790(&local_e08, &local_e28);
    v2 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    local_e18 = *(uint128_t *)(v2->f0x0_64 + (a1->f0x950_32 & 0x1ffff) * v2->f0x8_32 + 112);
    sub_144dc3790(&local_e18, &local_e38);
    *(uint32_u *)&local_428[368] = 0;
    *(uint128_u *)&local_428[376] = 0;
    *(ptr_u *)&local_428[392] = local_298;
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_298[568] = 0;
    sub_1405ca410(((struct s_14010a590_0 *)(local_dc8)));
    if (*(uint8_t *)(*(uint64_u *)local_dc8 + 30) != 3) {
        memcpy(local_8c8, local_dc8, 1280);
    } else {
        v3 = *(uint32_u *)&local_dc8[36];
        *(v256_u *)local_8c8 = *(v256_u *)local_dc8;
        *(uint64_u *)&local_8c8[32] = 256;
        if (v3 != 0) {
            v4 = (uint64_t)v3 << 2;
            if (v3 >= 257) {
                *(uint32_u *)&local_8c8[32] = v3;
            }
            memcpy(local_8a0, local_da0, v4);
            *(uint32_u *)&local_8c8[36] = v3;
        }
        v5 = *(v256_u *)&local_d98[1016];
        v6 = *(v256_u *)&local_d98[1093];
        v7 = *(v256_u *)&local_d98[1080];
        *(v256_u *)&local_8a0[1056] = *(v256_u *)&local_d98[1048];
        v8 = *(v256_u *)&local_d98[1136];
        *(v256_u *)&local_8a0[1101] = v6;
        *(v256_u *)&local_8a0[1088] = v7;
        *(v256_u *)&local_8a0[1024] = v5;
        v9 = *(v256_u *)&local_d98[1168];
        *(v256_u *)local_428 = v8;
        v10 = *(v256_u *)&local_d98[1200];
        *(v256_u *)&local_428[32] = v9;
        *(v256_u *)&local_428[64] = v10;
    }
    *(ptr_u *)local_dc8 = local_d98;
    *(uint128_u *)&local_dc8[8] = 0;
    *(uint64_u *)&local_dc8[24] = 0x1ffffffff;
    *(ptr_u *)local_8c8 = local_428;
    *(uint32_u *)&local_dc8[32] = 0;
    *(uint8_t *)&local_dc8[36] = 0;
    *(ptr_u *)&local_428[376] = local_dc8;
    *(v256_u *)&local_d98[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_d98 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d98[32] = 0xffffffff00000000;
    *(uint16_u *)&local_d98[40] = 0xffff;
    sub_144f65500(((struct class_146208640 *)(local_428)), local_d98, 1, 0);
    *(ptr_u *)(*(uint64_u *)local_8c8 + 16) = local_dc8;
    v11 = local_e38;
    v12 = local_e28;
    v13 = (void *)sub_144febb80(local_8c8);
    *(uint128_t *)local_df8 = v12;
    *(uint128_t *)&local_df8[16] = v11;
    local_dd8 = u128(0x3e8000003e800000, 0x3e8000003e800000);
    sub_1453159b0(v13, local_df8, &local_dd8);
    *(uint64_u *)&local_8a0[1096] = 0x20020c4;
    *(ptr_u *)local_df8 = v1;
    v14 = a1->f0x950_32;
    if (v14 == 0x1ffff) {
        v15 = 0;
    } else {
        v16 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v17 = v14 & 0x1ffff;
        v18 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2));
        if ((~v18 & v16->f0x30_32) != 0 || (v18 & 0x7fe0000) != (v14 & 0xfffe0000)) {
            v15 = 0;
        } else {
            v15 = v17 * v16->f0x8_32 + v16->f0x0_64;
        }
    }
    *(uint64_u *)&local_df8[8] = v15;
    sub_1451ae770(((struct s_140095710_0 *)(local_8c8)), local_df8, 2, 0);
    v19 = (uint32_t)sub_1400d0610(((struct s_140095710_0 *)(local_8c8)), 0);
    sub_144e510e0(((struct class_1463708a0 *)(local_dc8)));
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_428[388] = 0;
    v20 = *(uint64_u *)&local_428[392];
    if (__builtin_expect(!!((uint64_t)local_298 != v20 && v20 != 0), 0)) {
        sub_144d9c130(v20);
    }
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_428[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8c8)));
    return v19;
}

void sub_142eaf080(struct class_146392d10 *a1)
{
    struct s_142eaf080_32 *v1;
    uint32_t v2;
    uint64_t v3, v4;
    float v5;
    uint128_t v6, v7, v8;
    struct s_142eaf080_33 *v9;
    struct s_143c96920_0 *v10;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[64];

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = a1->f0x950_32 & 0x1ffff;
    local_98 = *(uint128_t *)(v1->f0x0_64 + v1->f0x8_32 * v2 + 112);
    sub_144dc3790(&local_98, &local_88);
    v3 = *(uint64_u *)&g_146df5b88;
    v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    *(uint64_u *)&g_146df5b88 = v4;
    v5 = (float)(int32_t)((uint32_t)v4 & 0x7fff) * 0.00019175345f;
    v6 = v_select32x4(insert128(__clobbered_xmm1, (uint32_t)-(int32_t)(v5 <= 3.1415927f), 0, 32), insert128(__clobbered_xmm1, as_u32(v5), 0, 32), insert128(__clobbered_xmm1, as_u32(v5 + -6.2831855f), 0, 32));
    v7 = cosf(v6);
    v8 = sinf(v6);
    local_88 = v_fadd32x4(v_shuffle32x4(v7, v8, 0, 4, -1, -1), local_88);
    sub_14060d1c0(((struct s_14060d1c0_0 *)(local_78)), &local_88);
    v9 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v10 = (struct s_143c96920_0 *)sub_140512920(*(uint32_u *)(v9->f0x0_64 + v2 * v9->f0x8_32 + 156));
    if (v10 != NULL) {
        sub_143c96920(v10, 1, 1.0f);
    }
    sub_142eaf1c0(a1, ((struct s_1401013c0_1 *)(local_78)));
    return;
}

void sub_142eaf1c0(struct class_146392d10 *a1, struct s_140fc3930_1 *a2)
{
    struct s_142eaf1c0_32 *v1;
    uint8_t local_428[148];
    uint8_t local_2a0[24];
    uint8_t local_288[392];
    uint8_t local_100[224];

    if ((int32_t)a1->f0x958_32 >= 0) {
        sub_1452a2590(((struct s_1452a2590_0 *)(local_428)));
        *(uint32_u *)&local_428[144] = 0xf1518043;
        sub_140fc3930(((struct s_1400ff690_0 *)(local_428)), a2);
        sub_14048acc0(((struct s_14048acc0_0 *)(local_288)), 0, 121, ((struct s_14048acc0_3 *)(local_428)), 1);
        v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        sub_1452a2530(((struct s_1400016d0_33 *)((a1->f0x950_32 & 0x1ffff) * v1->f0x8_32 + v1->f0x0_64)), ((char *)((void *)a1)) + 2392, ((struct s_1401013c0_1 *)(local_288)), 1);
        sub_1452a2430(local_100);
        sub_1452a2430(local_2a0);
    }
    return;
}

void sub_142eaf280(struct s_142ead740_0 *a1, struct s_1433dd9e0_1 *a2)
{
    uint64_t v1;

    v1 = sub_142ead740(a1);
    if (v1 == 0) {
        *(uint128_t *)a2 = 0;
        return;
    }
    sub_144f92060(v1, a2); return;
}

void sub_142eaf2b0(uint32_t a1, void *a2)
{
    struct s_142eaf2b0_32 *v1;
    uint64_t v2;
    struct s_142eaf2b0_33 *v3;
    uint32_t v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22;
    uint128_t local_58;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    *(uint64_u *)a2 = 0x3f80000000000000;
    *(uint64_u *)(((char *)(a2)) + 8) = 0;
    v2 = ((uint64_t)(sub_144d9f7c0(*(uint32_u *)(v1->f0x0_64 + (a1 & 0x1ffff) * v1->f0x8_32 + 156))));
    if (v2 != 0) {
        v3 = (struct s_142eaf2b0_33 *)sub_145033e90(((void *)(v2)));
        local_58 = *(uint128_t *)v3;
        v4 = v3->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_58, v4, 1,   &v5);
        v6 = (uint32_t)v5;
        v7 = (uint128_t)as_u32(as_f32((uint32_t)v5) * 0.63661975f);
        v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
        v9 = (v8 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v10 = v_ftosi_rtz32x4(v_fadd32x4(v8, v9));
        v11 = v_sitof32x4(v10);
        v12 = v_fmuladd32x4(v11, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v11, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v6, v6, 0, 0, 0, 0)));
        v13 = v_fmul32x4(v12, v12);
        v14 = v_fmuladd32x4(v_fmul32x4(v13, v12), v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v12);
        v15 = v10 & u128(0x100000001, 0x100000001);
        v16 = v_fmuladd32x4(v13, v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v17 = v_select32x4(v_eq32x4(v15, 0), v14, v16);
        v18 = v_select32x4(v_sub32x4(0, v15), v14, v16);
        v19 = v_select32x4(v_eq32x4(v_sub32x4(v10, v_eq32x4(v9, v9)) & u128(0x200000002, 0x200000002), 0), v18, v18 ^ u128(0x8000000080000000, 0x8000000080000000));
        v20 = v_fmul32x4(v_select32x4(v_eq32x4(v10 & u128(0x200000002, 0x200000002), 0), v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
        v21 = v_fmul32x4(v_shuffle32x4(v19, v19, 1, 0, 7, 7), 0x3f800000);
        v22 = v_fadd32x4(v20, v21);
        *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v22, v22, 0, 0, 6, 5), v_fsub32x4(v21, v20), 5, 1, -1, 3);
    }
    return;
}

void sub_142eaf490(struct class_146392d10 *a1)
{
    struct s_140c7cc90_1 *v1;
    struct s_142eaf490_34 *v2;
    uint32_t v3;
    struct s_142eaf490_35 *v4;
    float v5, v7, v8, v9;
    uint128_t v6, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v52;
    struct s_142eaf490_36 *v11;
    uint64_t v49;
    struct s_142eaf490_37 *v50;
    void *v51;
    struct s_142eaf490_38 *v53;
    uint8_t local_1b8[24];
    uint8_t local_194[12];
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint32_t local_138;
    uint128_t local_118;
    uint32_t local_108;
    uint8_t local_f8[79];

    v1 = (struct s_140c7cc90_1 *)a1->f0x10_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v3 = a1->f0x950_32 & 0x1ffff;
    local_148 = *(uint128_t *)(v2->f0x0_64 + v2->f0x8_32 * v3 + 112);
    sub_144dc3790(&local_148, local_f8);
    v4 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v5 = *(float_u *)&local_f8[4];
    local_158 = *(uint128_t *)(v4->f0x0_64 + v4->f0x8_32 * v3 + 112);
    sub_144dc3790(&local_158, &local_138);
    v6 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    v7 = as_f32(local_138);
    local_168 = v6;
    sub_144dc3790(&local_168, local_1b8);
    v8 = *(float_u *)&local_1b8[4];
    local_178 = v6;
    v9 = v8 - v5;
    sub_144dc3790(&local_178, &local_108);
    v10 = atan2f(v7 - as_f32(local_108), v9);
    v11 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    local_188 = *(uint128_t *)(v11->f0x0_64 + v3 * v11->f0x8_32 + 112);
    sub_144dc3790(&local_188, &local_118);
    v12 = (uint32_t)v10;
    v13 = (uint128_t)as_u32(as_f32((uint32_t)v10) * 0.63661975f);
    v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    v15 = v_fadd32x4(v14, (v14 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000));
    v16 = v_ftosi_rtz32x4(v15);
    v17 = v_sitof32x4(v16);
    v18 = v16 & u128(0x100000001, 0x100000001);
    v19 = v_fmuladd32x4(v17, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v17, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v12, v12, 0, 0, 0, 0)));
    v20 = v_fmul32x4(v19, v19);
    v21 = v_fmuladd32x4(v20, v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v22 = v_fmuladd32x4(v_fmul32x4(v20, v19), v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v19);
    v23 = v_select32x4(v_eq32x4(v18, 0), v22, v21);
    v24 = v_select32x4(v_sub32x4(0, v18), v22, v21);
    v25 = v_select32x4(v_eq32x4(v16 & u128(0x200000002, 0x200000002), 0), v23, v23 ^ u128(0x8000000080000000, 0x8000000080000000));
    v26 = v_select32x4(v_eq32x4(v_sub32x4(v16, v_eq32x4(v15, v15)) & u128(0x200000002, 0x200000002), 0), v24, v24 ^ u128(0x8000000080000000, 0x8000000080000000));
    v27 = v25 ^ u128(0x8000000080000000, 0x8000000080000000);
    v28 = v_shuffle32x4(v26, u128(0x3f8000003f800000, 0x3f8000003f800000), 0, 0, 6, 7);
    v29 = v_shuffle32x4(0, v27, 0, 1, 4, 4);
    v30 = v_shuffle32x4(v_shuffle32x4(0, v26, 4, 1, 2, 3), v25, 0, 4, 1, 5);
    v31 = v_shuffle32x4(v_shuffle32x4(0, v27, 4, 1, 2, 3), v26, 0, 4, 1, 5);
    v32 = local_118;
    v33 = v_fadd32x4(v_shuffle32x4(v28, v28, 2, 0, 5, 6), v_shuffle32x4(v28, v28, 1, 2, 4, 5));
    v34 = (uint32_t)v_fcmp_olt32x4(v26, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v35 = v_fadd32x4(v33, v_shuffle32x4(v28, v28, 0, 1, 6, 4));
    v36 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v28, v33), v35, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v37 = (uint32_t)v_fcmp_olt32x4(0, v35);
    v38 = rsqrtps(v36);
    v39 = v_shuffle32x4(v_shuffle32x4(v31, 0, 4, 5, 2, 3), v30, 2, 0, 5, 4);
    v40 = v_fadd32x4(v39, v29);
    v41 = v_fsub32x4(v39, v29);
    v42 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v36, v_fmul32x4(v38, v38)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v43 = v_shuffle32x4(v40, v41, 4, 1, 2, 3);
    v44 = (uint32_t)v42;
    v45 = v_fmuladd32x4(v31, v31, v_fmuladd32x4(v30, v30, u128(0x3f8000003f800000, 0x0)));
    *(uint128_t *)local_f8 = v_select32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v42, v42, 3, 3, 7, 7), v_shuffle32x4(v41, v36, 0, 1, 2, 7)), v_select32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v40, v41, 1, 0, 6, 6), v36, 0, 1, 6, 3)), v_fmul32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v43, v43, 0, 2, 5, 4), v36, 4, 1, 2, 3))));
    v46 = rsqrtps(v45);
    v47 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v48 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v47), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v47, v47), v32));
    v49 = v_truncsats32to16x4(v_ftosi_rtz32x4(v48));
    *(uint128_t *)&local_f8[16] = v_shuffle32x4(v_shuffle32x4(v32, v_fmuladd32x4(v_fneg32x4(v48), u128(0x4200000042000000, 0x4200000042000000), v32), 4, 5, 2, 3), ((uint128_t)v49 << 64) | v49, 0, 1, 2, 4);
    *(uint128_t *)&local_f8[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v45) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46), v45);
    *(uint128_t *)&local_f8[48] = 0;
    *(uint32_u *)&local_f8[64] = 0x1ffff;
    *(uint64_u *)&local_f8[68] = 0;
    *(uint16_u *)&local_f8[76] = 255;
    *(uint8_t *)&local_f8[78] = 0;
    sub_1453b2ce0(local_f8);
    v50 = (struct s_142eaf490_37 *)a1->f0x118_64;
    v51 = ((char *)((void *)a1)) + 304;
    *(ptr_u *)local_1b8 = (void *)&g_1466dfd60;
    v52 = v50->f0x4_64;
    *(uint32_u *)&local_1b8[8] = 0;
    *(uint64_u *)local_194 = 0x40400000404;
    *(uint32_u *)&local_194[8] = 1028;
    *(uint64_u *)&local_1b8[16] = v_shuffle32x4(v52, v52, 1, 0, 6, 7);
    sub_140c7d270(((struct s_14020bbd0_32 *)(&local_138)), ((uint64_t)(local_1b8)), ((struct s_14001b020_1 *)(local_194)));
    sub_140c7cc80(((struct s_14008e810_0 *)(v51)), v1, ((struct s_1403823f0_1 *)(local_f8)), ((struct s_140c7cc90_3 *)(&local_138)), 1);
    v53 = (struct s_142eaf490_38 *)a1->f0x8b0_64;
    if (v53 != NULL) {
        v53->f0x28_32 = 0x3f000000;
        v53->f0x20_64 = 0x3f0000003f000000;
        v53->f0x34_32 = 0x3f000000;
        v53->f0x3c_32 = 0x3f000000;
        v53->f0x50_8 = v53->f0x50_8 | 7;
        VCALL(v53, 20)(v53);
    }
    sub_140821290(((struct s_14008e810_0 *)(v51)));
    sub_140c7d320(((struct s_14008e810_0 *)(v51)), -1.0f);
    return;
}

void sub_142eaf9c0(struct class_146392d10 *a1)
{
    struct class_1462f7170 *v1;
    uint64_t v2, v14, v22, v27;
    struct s_142eaf9c0_32 *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v23, v24, v25, v26;
    uint32_t v13;
    v256_t v15, v16, v17, v18, v19, v20;
    void *v21;
    uint128_t local_e68;
    uint128_t local_e58;
    uint128_t local_e48;
    uint128_t local_e38;
    uint8_t local_e28[16];
    uint128_t local_e18;
    uint8_t local_e08[32];
    uint8_t local_de8[40];
    uint8_t local_dc0[8];
    uint8_t local_db8[1232];
    uint8_t local_8e8[40];
    uint8_t local_8c0[1133];
    uint8_t local_448[400];
    uint8_t local_2b8[572];

    v1 = (struct class_1462f7170 *)a1->f0x10_64;
    v2 = (a1->f0xd0_32 & 0xfe000000) == 0x8000000;
    sub_142eaf280(((struct s_140aefc80_33 *)(a1->f0x18_64)), ((struct s_1401a1ca0_37 *)(local_e28)));
    v3 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    local_e68 = *(uint128_t *)(v3->f0x0_64 + (a1->f0x950_32 & 0x1ffff) * v3->f0x8_32 + 112);
    sub_144dc3790(&local_e68, &local_e38);
    v4 = local_e38;
    v5 = v_fsub32x4(*(uint128_t *)local_e28, v4);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = *(uint32_u *)(g_1461690d0 + (v2 << 2));
    v10 = v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v8) & v_fmul32x4(rsqrtps(v8), v5), v_shuffle32x4(v9, v9, 0, 0, 0, 0));
    v11 = v_shuffle32x4(v_fadd32x4(v10, v4), (uint128_t)as_u32(*(float_u *)&local_e28[8] - *(float_u *)&g_147ed1190), 0, 1, 4, 3);
    v12 = atan2f(v10, v_shuffle32x4(v10, v10, 1, 1, 3, 3) ^ u128(0x8000000080000000, 0x8000000080000000));
    *(uint32_u *)&local_448[368] = 0;
    *(uint128_u *)&local_448[376] = 0;
    *(ptr_u *)&local_448[392] = local_2b8;
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_2b8[568] = 0;
    sub_1405ca410(((struct s_14010a590_0 *)(local_de8)));
    if (*(uint8_t *)(*(uint64_u *)local_de8 + 30) != 3) {
        memcpy(local_8e8, local_de8, 1280);
    } else {
        v13 = *(uint32_u *)&local_de8[36];
        *(v256_u *)local_8e8 = *(v256_u *)local_de8;
        *(uint64_u *)&local_8e8[32] = 256;
        if (v13 != 0) {
            v14 = (uint64_t)v13 << 2;
            if (v13 >= 257) {
                *(uint32_u *)&local_8e8[32] = v13;
            }
            memcpy(local_8c0, local_dc0, v14);
            *(uint32_u *)&local_8e8[36] = v13;
        }
        v15 = *(v256_u *)&local_db8[1016];
        v16 = *(v256_u *)&local_db8[1093];
        v17 = *(v256_u *)&local_db8[1080];
        *(v256_u *)&local_8c0[1056] = *(v256_u *)&local_db8[1048];
        v18 = *(v256_u *)&local_db8[1136];
        *(v256_u *)&local_8c0[1101] = v16;
        *(v256_u *)&local_8c0[1088] = v17;
        *(v256_u *)&local_8c0[1024] = v15;
        v19 = *(v256_u *)&local_db8[1168];
        *(v256_u *)local_448 = v18;
        v20 = *(v256_u *)&local_db8[1200];
        *(v256_u *)&local_448[32] = v19;
        *(v256_u *)&local_448[64] = v20;
    }
    *(ptr_u *)local_de8 = local_db8;
    *(uint128_u *)&local_de8[8] = 0;
    *(uint64_u *)&local_de8[24] = 0x1ffffffff;
    *(ptr_u *)local_8e8 = local_448;
    *(uint32_u *)&local_de8[32] = 0;
    *(uint8_t *)&local_de8[36] = 0;
    *(ptr_u *)&local_448[376] = local_de8;
    *(v256_u *)&local_db8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_db8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_db8[32] = 0xffffffff00000000;
    *(uint16_u *)&local_db8[40] = 0xffff;
    sub_144f65500(((struct class_146208640 *)(local_448)), local_db8, 1, 0);
    *(ptr_u *)(*(uint64_u *)local_8e8 + 16) = local_de8;
    v21 = (void *)sub_144febb80(local_8e8);
    *(uint128_t *)local_e08 = v4;
    *(uint128_t *)&local_e08[16] = v11;
    local_e18 = u128(0x3e8000003e800000, 0x3e8000003e800000);
    sub_1453159b0(v21, local_e08, &local_e18);
    *(uint64_u *)&local_8c0[1096] = 0x20020c4;
    if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_8e8)), 0) == 0) {
        local_e58 = v11;
        v22 = (uint64_t)&local_e58;
    } else {
        if (*(uint16_u *)&local_de8[30] == 0) goto L_b12;
        v23 = v_fsub32x4(*(uint128_t *)*(uint64_u *)local_de8, v4);
        v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        local_e48 = v_fadd32x4(v11, v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v26) & v_fmul32x4(v_fmul32x4(v23, u128(0x3f0000003f000000, 0x3f0000003f000000)), rsqrtps(v26)));
        v22 = (uint64_t)&local_e48;
    }
    ((struct class_1462f7170 *)(v1))->vf76(((void *)(v22)), v12, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 0, 1, 0, 0, 0, 1);
L_b12:
    sub_144e510e0(((struct class_1463708a0 *)(local_de8)));
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_448[388] = 0;
    v27 = *(uint64_u *)&local_448[392];
    if (__builtin_expect(!!((uint64_t)local_2b8 != v27 && v27 != 0), 0)) {
        sub_144d9c130(v27);
    }
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_448[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8e8)));
    return;
}

void sub_142eafe40(struct class_146392d10 *a1)
{
    struct s_142eafe40_33 *v1;
    uint32_t v2, v5, v6, v13;
    struct s_140a51600_1 *v3;
    struct s_142eafe40_34 *v4;
    struct s_142eafe40_35 *v7;
    uint64_t v8, v9, v10, v11, v14, v22, v25;
    bool v12;
    void *v15, *v16, *v18, *v19, *v20;
    uint8_t v17;
    struct s_142eafe40_38 *v21;
    struct s_1450cb0e0_0 *v23;
    struct s_1450cb0e0_0 *v24;
    struct s_1452e2b10_0 *v26;
    uint8_t local_1e8[136];
    uint8_t local_158[269];

    v1 = (struct s_142eafe40_33 *)sub_144eda700(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        v1->f0x610_64 = v1->f0x610_64 | 0x140000001;
        v1->f0x638_8 = v1->f0x638_8 | 4;
    }
    v2 = a1->f0x950_32;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = NULL;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = NULL;
        } else {
            v3 = (struct s_140a51600_1 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
        }
    }
    *(uint32_u *)&local_158[40] = 0;
    *(v256_u *)&local_158[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_158 = (void *)&g_1466e4b68;
    *(v256_u *)&local_158[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_158[64] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_158[96] = 0x1ffff;
    *(uint128_u *)&local_158[100] = 0;
    *(uint128_u *)&local_158[112] = 0;
    *(uint32_u *)&local_158[128] = 0xffffff;
    *(uint8_t *)&local_158[268] = 0;
    *(uint128_u *)&local_158[136] = 0;
    *(uint32_u *)&local_158[152] = 0;
    *(uint128_t *)&local_158[160] = 0;
    *(uint8_t *)&local_158[176] = 0;
    *(uint128_u *)&local_158[184] = 0;
    *(uint8_t *)&local_158[200] = 0;
    *(uint32_u *)&local_158[224] = 0;
    *(uint128_t *)&local_158[208] = 0;
    *(uint128_t *)&local_158[240] = 0;
    *(uint64_u *)&local_158[256] = 0;
    sub_144fdb460(((struct s_1400028d0_0 *)(local_158)));
    sub_140a51600(((struct class_1466e4b68 *)(local_158)), v3);
    v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v8 = v7->f0x20_64;
    for (;;) {
        if ((uint32_t)v8 == 0x1fffe) break;
        v9 = (uint64_t)(uint32_t)v8 << 2;
        v10 = (*(uint32_u *)(v7->f0x28_64 + v9) & 0x1ffff) | (v8 & 0xffffffff00000000);
        v11 = atomic_cas64((uint64_t)&v7->f0x20_64, v8, v10);
        v12 = v8 == v11;
        if (v8 == v11) {
            v13 = atomic_add32((uint64_t)&v7->f0x10_32, 1);
            v14 = v7->f0x28_64 + v9;
            *(uint32_u *)v14 = *(uint32_u *)v14 | v7->f0x30_32;
            v15 = (void *)v7->f0x0_64;
            if (v15 == NULL) break;
            v16 = ((char *)(v15)) + v7->f0x8_32 * (uint32_t)v8;
            if (v7->f0x18_64 != 0) {
                sub_14004c030(v7, v16);
            }
            ((struct class_146660100 *)((struct class_146660100 *)v16))->ctor(((struct s_1400028d0_0 *)(local_158)));
            *(uint128_t *)local_1e8 = 0;
            *(uint64_u *)&local_1e8[16] = 0;
            *(uint64_u *)&local_1e8[24] = 0x3f80000000000000;
            *(uint128_t *)&local_1e8[32] = 0;
            *(uint64_u *)&local_1e8[48] = 0x3f8000003f800000;
            *(uint64_u *)&local_1e8[56] = 0x3f8000003f800000;
            *(uint128_t *)&local_1e8[64] = 0;
            *(uint32_u *)&local_1e8[80] = 0x1ffff;
            *(uint64_u *)&local_1e8[84] = 0;
            *(uint16_u *)&local_1e8[92] = 255;
            *(uint8_t *)&local_1e8[94] = 0;
            *(uint64_u *)&local_1e8[96] = 0x1ffff00000000;
            *(uint64_u *)&local_1e8[104] = 0x1ffff;
            *(uint32_u *)&local_1e8[112] = 0;
            *(uint64_u *)&local_1e8[120] = 0x1ffff00000000;
            *(uint64_u *)&local_1e8[128] = 0;
            sub_140a0ac80(((struct s_140a0ac80_0 *)(local_1e8)));
            sub_140a410b0(local_1e8, ((struct s_1400016d0_33 *)(sub_1413d7dc0(((struct s_1413d7dc0_0 *)(*(uint64_u *)(*(uint64_u *)&g_14abb6490 + 8))), *(uint32_u *)(a1->f0x118_64 + 56)))));
            v17 = (uint8_t)sub_142ead720(((struct s_140aefc80_33 *)(a1->f0x18_64)));
            sub_145c32e00(((struct s_1437afee0_1 *)(v16)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_143442c10_32 *)(local_1e8)), ((struct s_1400028d0_0 *)(local_158)), v17 ^ 1, 0);
            v18 = ((char *)(v16)) + 2694;
            *(uint8_t *)v18 = *(uint8_t *)v18 | 2;
            *(uint32_u *)(((char *)(v16)) + 2276) = 0x40400000;
            v19 = ((char *)(v16)) + 307;
            *(uint8_t *)v19 = *(uint8_t *)v19 | 0x80;
            if (v17 == 0) {
                v20 = ((char *)(v16)) + 2695;
                *(uint8_t *)v20 = *(uint8_t *)v20 | 2;
            }
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v16)), 0);
            v21 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
            v22 = sub_144f3aef0(*(uint32_u *)(v21->f0x0_64 + (a1->f0x950_32 & 0x1ffff) * v21->f0x8_32 + 156));
            if (v22 != 0) {
                sub_145478af0(((void *)(v22 + 16)), 114, *(uint32_u *)&g_14abbef40);
            }
            v23 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1e8[8]));
            if (v23 != NULL) {
                sub_1450cb0e0(v23, &local_1e8[8]);
            }
            *(uint64_u *)&local_1e8[8] = 0;
            v24 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_1e8));
            if (v24 != NULL) {
                sub_1450cb0e0(v24, local_1e8);
            }
            *(ptr_u *)local_158 = (void *)&g_1466e4b68;
            *(uint32_u *)&local_158[252] = 0;
            v25 = *(uint64_u *)&local_158[256];
            if (v25 != 0) {
                sub_144d9c130(v25);
            }
            *(uint32_u *)&local_158[248] = 0;
            *(uint64_u *)&local_158[256] = 0;
            v26 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_158[240]));
            if (v26 != NULL) {
                sub_1452e2b10(v26, *(uint16_u *)&local_158[232]);
            }
            return;
        }
        v8 = v12 ? v8 : v11;
    }
    __trap("bp");
}

struct class_14659e650 *class_1466dfd60__vf4(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd0ae0));
}

int32_t sub_142eb01e0(struct s_142eb01e0_0 *a1, uint8_t a2)
{
    if ((((a1 == NULL) | a2) & 1) != 0 || (a1->f0xd0_32 & 0x7ff) != 109) {
        return 0;
    }
    return sub_1433bbc90(((struct s_140321750_0 *)(a1)));
}

int8_t sub_142eb0210(struct s_142eb0210_0 *a1, float a2)
{
    struct s_142eb0210_33 *v1;
    struct s_142eb0210_34 *v2;
    struct s_142eb0210_35 *v3;
    int32_t v4, v5;
    uint64_t v6, v10, v13;
    uint32_t v7;
    bool v8;
    uint128_t v9;
    int64_t v11, v12;
    uint8_t v14;
    uint8_t local_68[44];

    if (!(a2 > *(float_u *)&g_147ed11a0)) {
        return 0;
    }
    v1 = (struct s_142eb0210_33 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(a1->f0x9c_32) + 1616))), 1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142eb0210_34 *)v1->f0x4c0_64;
    if (v2 == NULL) {
        return 0;
    }
    *(uint64_u *)local_68 = v2->f0x40_64;
    *(uint64_u *)&local_68[8] = 0xffffffff;
    *(uint64_u *)&local_68[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_68[24] = 0;
    *(uint64_u *)&local_68[32] = 0x3f80000000000000;
    *(uint32_u *)&local_68[40] = 0x17a7ef05;
    sub_144dd6e40(((struct s_144dd6e40_0 *)(local_68)));
    v3 = ((struct s_140014650_34 *)(*(ptr_u *)local_68));
    v5 = v3->f0x1c_32 & 0x7fffffff;
    v4 = *(uint32_u *)&local_68[8];
    if (((v4 >= *(int32_u *)&local_68[16]) & (v4 < v5)) == 0) {
        sub_1452cb6a0(v1);
    } else {
        v6 = v3->f0x20_64;
        v7 = *(uint32_u *)&local_68[12];
        v8 = v6 == 1;
        v9 = sub_1452cb6a0(v1);
        v10 = (uint64_t)&v3->f0x20_64 + v6;
        if (((v10 == 0) | v8) == 0) {
            v11 = (int32_t)(v7 + v4);
            v12 = v11 / (uint32_t)v5;
            if ((int32_t)v12 != v12) __trap("de");
            v13 = (uint64_t)(uint32_t)(v11 % (uint32_t)v5) * 80;
            v14 = 1;
            if (*(float_u *)(v10 + v13 + 72) > as_f32((uint32_t)v9)) {
                return v14;
            }
        }
    }
    return 0;
}

int8_t sub_142eb0330(float a1)
{
    return a1 > *(float_u *)&g_147ed1198;
}

int8_t sub_142eb0340(uint32_t a1)
{
    return *(uint32_u *)&g_147ed11a4 < a1;
}

int8_t sub_142eb0350(struct s_142eb0350_0 *a1)
{
    uint8_t v1;
    uint32_t v2, v4, v7;
    uint64_t v3, v5, v8, v9;
    struct s_142eb0350_32 *v6;
    uint8_t local_108[264];

    if (a1->f0x96c_8 != 1) {
        v1 = 0;
    } else {
        v2 = a1->f0x68_32;
        v1 = 1;
        if (v2 < 1) {
            return v1;
        }
        v3 = (int64_t)v2 + 1;
        v4 = 0;
        do {
            v5 = *(uint64_u *)(((char *)((void *)a1)) + (v3 << 3) + 16);
            if (v5 != 0) {
                *(uint64_u *)(local_108 + ((int64_t)v4 << 3)) = v5;
                v4 = v4 + 1;
            }
            v3 = v3 - 1;
        } while (v3 > 1);
        if (v4 == 0) {
            return v1;
        }
        for (;;) {
            v6 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_108 + ((int64_t)v4 << 3) - 8)));
            if ((v6->f0xd0_32 & 0x7ff) == 139) break;
            v7 = v6->f0x68_32;
            v4 = v4 - 1;
            if (v7 < 1) goto continue_b14;
            v8 = (int64_t)v7 + 1;
            do {
                v9 = *(uint64_u *)(((char *)((void *)v6)) + (v8 << 3) + 16);
                if (v9 != 0) {
                    *(uint64_u *)(local_108 + ((int64_t)v4 << 3)) = v9;
                    v4 = v4 + 1;
                }
                v8 = v8 - 1;
            } while (v8 > 1);
        continue_b14:
            if (v4 == 0) {
                return v1;
            }
        }
        v1 = v6 == NULL;
    }
    return v1;
}

uint64_t sub_142eb0400(uint128_t a1, uint128_t a2)
{
    int32_t v1;

    v1 = v_fcmp_olt32x4((uint128_t)*(uint32_u *)&g_147ed119c, a2) | v_fcmp_olt32x4((uint128_t)*(uint32_u *)&g_147ed1194, a1);
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

int8_t sub_142eb0430(uint32_t a1, float a2)
{
    struct s_142eb0430_33 *v1;
    uint8_t v2;

    v1 = (struct s_142eb0430_33 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(a1) + 1616))), 1);
    if (a2 > 0.5f) {
        v2 = 1;
        if (v1 == NULL || (int32_t)(v1->f0xd0_32 << 7) > 67108863) {
            return v2;
        }
    }
    return 0;
}

int8_t sub_142eb0490(float a1, uint32_t a2)
{
    struct s_142eb0490_32 *v1;
    struct s_142eb0490_34 *v2;
    uint8_t v3;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = (struct s_142eb0490_34 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(*(uint32_u *)(v1->f0x0_64 + (a2 & 0x1ffff) * v1->f0x8_32 + 156)) + 1616))), 1);
    if (a1 > 0.5f) {
        v3 = 1;
        if (v2 == NULL || (int32_t)(v2->f0xd0_32 << 7) > 67108863) {
            return v3;
        }
    }
    return 0;
}

uint64_t sub_142eb0510(struct s_142eb0510_0 *a1, uint32_t a2, uint128_t a3)
{
    int32_t v1;

    v1 = a2 - 1;
    if (v1 > 8) {
        return 0;
    }
    switch ((uint64_t)v1) {
    case 0:
        return sub_142eb01e0(((struct s_140aefc80_33 *)(a1->f0x18_64)), a1->f0x96c_8);
    case 1:
        return sub_141859a40(a1->f0xd4_32, a3);
    case 2:
        return sub_142eb0430(*(uint32_u *)(a1->f0x10_64 + 156), a1->f0xd4_32);
    case 3:
        return sub_142eb0490(a1->f0xd4_32, a1->f0x950_32);
    case 4:
        return sub_142eb0330(a1->f0x964_32);
    case 5:
        return sub_142eb0400(a1->f0xd4_32, a1->f0x960_32);
    case 6:
        return sub_142eb0210(((struct s_140001440_32 *)(a1->f0x10_64)), a1->f0x960_32);
    case 7:
        return sub_142eb0340(a1->f0x968_32);
    case 8:
        return sub_142eb0350(a1);
    default:
        __unreachable();
    }
}
