#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141adb650.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/task/ai_140629aa0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/scene/scene_1409cc560.h"
#include "americas/src/sub_story/game/camera/camera_140b28720.h"
#include "americas/src/sub_story/game/peds/peds_140b9d1d0.h"
#include "americas/src/sub_story/game/task/ai_140c41c80.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4d0b0.h"
#include "americas/src/sub_story/game/audio/audio_141162450.h"
#include "americas/src/sub_story/game/network/network_141191450.h"
#include "americas/src/sub_story/game/network/network_1412dcb50.h"
#include "americas/src/sub_story/game/peds/peds_141307ff0.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/network/network_1416e0d40.h"
#include "americas/src/sub_story/game/task/ai_141741680.h"
#include "americas/src/sub_story/game/camera/camera_1438c2a40.h"
#include "americas/src/sub_story/game/physics/physics_144892980.h"
#include "americas/src/sub_story/game/peds/peds_144c59380.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/physics/physics_144fbf8e0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450c0880.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

struct s_14062a410_0 *class_146707560::vf16(struct class_1463cd830 *a2)
{
    uint32_t v1, v2;
    v256_t v3;
    void *v4;
    struct s_14062a410_0 *v5;
    struct s_14062a410_0 *v6;
    uint8_t local_78[64];
    uint8_t local_38[32];

    v1 = this->f0xa4_32;
    this->f0xa4_32 = v1 & 0xfffffe7b;
    if ((v1 >> 9) & 1) {
        this->f0xa4_32 = v1 & 0xfffffc7b;
        sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), local_78);
        sub_141191450(((struct s_141191450_0 *)(*(uint64_u *)local_78)), this);
    }
    this->sub_141adb840(0);
    this->sub_141adb900(0);
    this->sub_141adb7a0(0);
    this->sub_141adb9f0(a2);
    v2 = this->f0xd0_32;
    if (v2 != 0x1ffff) {
        *(uint32_u *)local_78 = v2;
        *(ptr_u *)local_38 = local_78;
        *(ptr_u *)&local_38[8] = (void *)sub_1438c3070;
        *(ptr_u *)&local_38[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        sub_140242550(local_38);
        this->f0xd0_32 = 0x1ffff;
    }
    sub_140e4d650(((struct s_1404f8150_0 *)(local_78)));
    v3 = *(v256_u *)&local_78[32];
    v4 = ((char *)((void *)this)) + 80;
    *(v256_u *)(((char *)((void *)this)) + 224) = *(v256_u *)local_78;
    *(v256_u *)(((char *)((void *)this)) + 256) = v3;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v4)), 2) == 0) {
        v5 = NULL;
    } else {
        sub_145100600(((struct s_1403805c0_0 *)(v4)), local_78);
        v5 = ((struct s_14062a410_0 *)(*(ptr_u *)local_78));
    }
    v6 = (struct s_14062a410_0 *)sub_14062a3f0(this, v5);
    this->f0xa4_8 = this->f0xa4_8 & 0xfd;
    return v6;
}

void class_146707560::sub_141adb7a0(uint8_t a2)
{
    uint32_t v1, v3, v6;
    struct s_141adb7a0_32 *v2;
    struct s_141adb7a0_33 *v4;
    uint8_t v5;

    v1 = this->f0xa0_32;
    if ((!((v1 >> 24) & 1) | a2) == 0) {
        v2 = (struct s_141adb7a0_32 *)sub_141741680(this);
        v3 = this->f0xa0_32;
        if (((((uint8_t)v3 & 8) == 0) | (v2 == NULL)) == 0) {
            v4 = (struct s_141adb7a0_33 *)sub_144e591d0(v2->f0x9c_32);
            if (v4 != NULL) {
                v5 = (uint8_t)(v3 >> 29) & 1;
                if (v4->f0x70_8 != v5) {
                    v4->f0x70_8 = v5;
                }
            }
        }
        v6 = v3;
    } else {
        v6 = v1;
    }
    this->f0xa0_32 = v6 & 0xc3ffffff;
    if (this->f0x168_32 != 0x1ffff) {
        sub_141307ff0(((char *)((void *)this)) + 360); return;
    }
    return;
}

void class_146707560::sub_141adb840(uint8_t a2)
{
    uint32_t v1, v2, v4;
    struct s_141adb840_33 *v3;
    struct s_141adb840_34 *v5;
    uint8_t v6;
    uint64_t local_20;

    v1 = this->f0xa0_32;
    if ((v1 >> 20) & 1) {
        sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_20);
        v2 = this->f0xa0_32;
        if ((!((v2 >> 21) & 1) | a2) == 0) {
            v3 = (struct s_141adb840_33 *)sub_144eae890(*(uint32_u *)(local_20 + 272));
            if (v3 == NULL) {
                v4 = v2;
            } else {
                v5 = (struct s_141adb840_34 *)sub_144fbf8e0(v3->f0x9c_32);
                if (v5 == NULL) {
                    v4 = v2;
                } else {
                    v6 = atomic_add8((uint64_t)&v5->f0x40_8, 255);
                    sub_140990d60(((struct s_140990d60_0 *)(v5)));
                    v4 = this->f0xa0_32;
                }
            }
        } else {
            v4 = v2;
        }
    } else {
        v4 = v1;
    }
    this->f0xa0_32 = v4 & 0xff87ffff;
    if (this->f0x160_32 != 0x1ffff) {
        sub_141307ff0(((char *)((void *)this)) + 352); return;
    }
    return;
}

void class_146707560::sub_141adb900(uint8_t a2)
{
    uint32_t v1, v2, v4;
    struct s_141adb900_33 *v3;
    struct s_141adb900_34 *v5;
    uint64_t local_28;

    v1 = this->f0xa0_32;
    if ((v1 >> 23) & 1) {
        sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_28);
        v2 = this->f0xa0_32;
        if ((!((v2 >> 24) & 1) | a2) == 0) {
            v3 = (struct s_141adb900_33 *)sub_144eae890(*(uint32_u *)(local_28 + 272));
            if (v3 == NULL) {
                v4 = v2;
            } else {
                v5 = (struct s_141adb900_34 *)sub_144e23bb0(v3->f0x9c_32);
                if (v5 == NULL) {
                    v4 = v2;
                } else {
                    if (((uint8_t)v2 & 8) == 0) {
                        v4 = v2;
                    } else {
                        sub_140b28720(((struct s_140b28720_0 *)(v5)));
                        v5->f0x12_8 = v5->f0x12_8 & 0x7f;
                        v4 = this->f0xa0_32;
                    }
                    if (((uint8_t)v4 & 4) != 0) {
                        sub_140b9d340(v3, (__clobbered_rdx & 0xffffffffffff0000) | 128, ((struct s_1404f8150_0 *)(((char *)((void *)this)) + 224)), 0xffffffff);
                        v4 = this->f0xa0_32;
                    }
                }
            }
        } else {
            v4 = v2;
        }
    } else {
        v4 = v1;
    }
    this->f0xa0_32 = v4 & 0xfc7fffff;
    if (this->f0x164_32 != 0x1ffff) {
        sub_141307ff0(((char *)((void *)this)) + 356); return;
    }
    return;
}

void class_146707560::sub_141adb9f0(struct class_1463cd830 *a2)
{
    uint64_t v1;
    struct s_141adb9f0_33 *v2, *v4;
    struct s_144d9f880_0 *v3;
    struct s_141adb9f0_34 *v5;
    struct class_1463c0040 *v6;
    uint64_t local_48;
    uint8_t local_40[32];

    this->f0x124_32 = 0;
    v1 = this->f0xa0_64;
    this->f0xa0_64 = (uint128_t)v1 & 0xffffff9ffffff87f;
    if ((v1 >> 30) & 1) {
        v2 = ((struct s_1401b9610_34 *)(*(ptr_u *)(this->f0x8_64 + 200)));
        if (v2 != NULL) {
            v3 = (struct s_144d9f880_0 *)VCALL(v2, 1)(v2);
            if ((uint8_t)sub_144d9f880(v3, ((void *)(*(uint64_u *)&g_146dd8160))) != 0) {
                v4 = ((struct s_1401b9610_34 *)(*(ptr_u *)(this->f0x8_64 + 200)));
                sub_140240750(a2, &local_48, v4->f0x10_32, 1, 0);
                v5 = (struct s_141adb9f0_34 *)local_48;
                if (v5 != NULL) {
                    if (((uint32_t (*)(FD_ANYARGS))VCALL(v5, 6))(v5)   == 29) {
                        sub_144893df0(v5->f0x108_32, ((void *)(v5->f0x110_64)), v4->f0x18_32, this->f0xc0_64);
                    }
                }
            }
        }
        this->f0xa3_8 = this->f0xa3_8 & 0xbf;
    }
    if ((uint8_t)sub_1450c0880(this->f0xa8_32) != 0) {
        sub_140c41c80(((struct s_140a16ed0_0 *)(((char *)((void *)this)) + 168)));
    }
    if (this->f0xc8_64 != 0) {
        *(ptr_u *)local_40 = &local_48;
        *(ptr_u *)&local_40[8] = (void *)sub_144c59380;
        *(ptr_u *)&local_40[16] = (void *)sub_1401167b0;
        local_48 = (uint64_t)this;
        *(ptr_u *)&local_40[24] = (void *)sub_140004380;
        sub_140242550(local_40);
    }
    this->f0xa3_8 = this->f0xa3_8 & 0x7f;
    v6 = (struct class_1463c0040 *)this->f0x170_64;
    if (v6 != NULL) {
        sub_141162530(v6);
        this->f0x170_64 = 0;
    }
    return;
}
