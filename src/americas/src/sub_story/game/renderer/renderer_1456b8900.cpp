#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456b8900.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_140c475e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1418fd380.h"
#include "americas/src/sub_story/game/audio/audio_1424e4580.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/peds/peds_1454ba180.h"

void sub_1456b8900(struct class_146404bd0 *a1)
{
    sub_1456b89f0(a1);
    a1->f0xb3c_32 = 0;
    return;
}

void sub_1456b8920(struct class_146404bd0 *a1)
{
    sub_1403e7650(a1); return;
}

void sub_1456b8930(struct class_146404bd0 *a1, struct s_1403f1b10_1 *a2)
{
    sub_1403f1b10(a1, a2, 0); return;
}

void class_14640a7d0::sub_1456b8940()
{
    this->f0x50_32 = this->f0x50_32 + 1;
    sub_140c47c80(((struct s_1403fb050_0 *)(((char *)((void *)this)) + 24))); return;
}

int8_t sub_1456b8950(uint8_t a1)
{
    return ~a1 & 1;
}

void sub_1456b8960(struct class_146404bd0 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    a1->f0xa30_8 = a1->f0xa30_8 | 0x20;
    sub_144ecf9b0(); return;
}

int8_t sub_1456b8980(struct s_1456b8980_0 *a1)
{
    uint8_t v1;
    uint64_t v2;
    struct s_1454ba180_0 *v3;

    v1 = a1->f0xfa_8;
    if (v1 > 6) {
        return 0;
    }
    if (!(((uint32_t)98 >> ((uint32_t)v1 & 0x1f)) & 1)) {
        return 0;
    }
    v2 = sub_1424e4580(a1);
    if ((uint8_t)v2 != 0) {
        return 1;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 144))(a1, 1)   == 0) {
        v3 = (struct s_1454ba180_0 *)sub_14515d910(a1->f0x9c_32);
        if (v3 != NULL) {
            v3 = (struct s_1454ba180_0 *)sub_1454ba180(v3);
            if ((uint8_t)(uint64_t)v3 == 0) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}

void sub_1456b89f0(struct class_146404bd0 *a1)
{
    struct s_1418fd380_0 *v1;
    uint64_t v2;
    uint32_t v3;

    v1 = (struct s_1418fd380_0 *)a1->f0x8d8_64;
    if (v1 != NULL) {
        sub_1418fd380(v1, *(uint32_u *)(a1->f0x10_64 + 156), 500);
    }
    v2 = a1->f0xa28_64 | 8;
    a1->f0xa28_64 = v2;
    v3 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v3 != 21 && (v3 > 42 || !(((uint64_t)0x40000880000 >> ((uint64_t)v3 & 0x3f)) & 1))) {
        sub_1404071a0(a1, ((void *)(a1->f0x10_64)));
        v2 = a1->f0xa28_64;
    }
    a1->f0xa28_64 = v2 & 0xffffffefffffffff;
    return;
}
