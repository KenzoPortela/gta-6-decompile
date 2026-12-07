#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140054560.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/camera/camera_14001c8c0.h"
#include "americas/src/sub_story/game/physics/physics_1400546e0.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"

int32_t class_1463d1380::vf2()
{
    struct class_1463d19b0 *v1;
    uint64_t v2;

    v1 = (struct class_1463d19b0 *)this->f0x10_64;
    if (v1 != NULL) {
        v1->vt->vf2(v1);
    }
    if (__builtin_expect(!!(*(uint8_t *)&g_14abbe2e0 == 0), 1)) {
        v2 = sub_144f7b6a0();
        if ((uint8_t)v2 == 0 && *(uint8_t *)&g_14abbe2e1 != 1) {
            return v2;
        }
    }
    return sub_1400546e0();
}
