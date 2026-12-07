#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140d880e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140071eb0.h"
#include "americas/src/sub_story/game/audio/audio_140090d20.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1401dc4a0.h"
#include "americas/src/sub_story/game/camera/camera_14089b8f0.h"
#include "americas/src/sub_story/game/task/ai_140d88200.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141147850.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"

int32_t class_14652ba50::vf11(struct s_140d880e0_1 *a2, struct s_1400016d0_33 *a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    struct s_140d880e0_32 *v3;

    v1 = a5;
    v2 = class_14652b870__vf11(((uint64_t)((struct class_14652b870 *)__noarg)), a2, a3, a4);
    if (__builtin_expect(!!((uint8_t)v2 == 0), 1)) {
        return v2;
    }
    if (a2->f0xa9_8 == 1) {
        if (a2->f0x44_32 == 1) {
            v3 = (struct s_140d880e0_32 *)sub_144e591d0(a3->f0x9c_32);
            if (v3 != NULL) {
                if (v3->f0x130_64 == 0) {
                    sub_14089b8f0(((char *)((void *)v3)) + 304, ((struct s_1400016d0_33 *)(a2)));
                }
            }
        }
        VCALL(a2, 20)(a2);
        sub_141147890(a3);
    } else {
        VCALL(a2, 20)(a2);
    }
    sub_140d881a0(a2->f0xd4_32, ((void *)(a2->f0xd8_64)), v1, a3->f0x9c_32);
    return v2;
}

int32_t class_14652b870__vf11(uint64_t a1, struct s_140d88200_0 *a2, struct s_140d88200_1 *a3, uint32_t a4)
{
    return sub_140d88200(a2, a3, a4);
}

void sub_140d881a0(int32_t a1, void *a2, uint64_t a3, uint32_t a4)
{
    struct s_140d881a0_32 *v1;
    struct s_140d881a0_33 *v2;

    if (a3 != 0) {
        v1 = (struct s_140d881a0_32 *)sub_140d881e0((uint32_t)a1, a2, a3);
        if (v1 != NULL) {
            v2 = (struct s_140d881a0_33 *)sub_144e59150(a4);
            if (v2 != NULL) {
                v1->f0x9c_32 = v2->f0x40_32;
            }
        }
    }
    return;
}

void *sub_140d881e0(int32_t a1, void *a2, uint64_t a3)
{
    uint64_t v1;

    if (a1 >= 1) {
        v1 = (uint32_t)a1;
        do {
            if (*(uint64_u *)a2 == a3) {
                return a2;
            }
            a2 = ((char *)(a2)) + 168;
            v1 = v1 - 1;
        } while (v1 != 0);
    }
    a2 = NULL;
    return a2;
}
