#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142000e00.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/scene/scene_144f62f30.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"

uint64_t class_1463d21c0__vf14(uint64_t a1, void *a2)
{
    struct s_142000e00_32 *v1;

    v1 = (struct s_142000e00_32 *)sub_144f62f30(a2);
    if (v1->f0x30_8 == 3) {
        v1 = (struct s_142000e00_32 *)sub_1450f21c0(v1->f0x9c_32);
        if (__builtin_expect(!!(v1 != NULL), 1)) {
            *(uint8_t *)((void *)v1 + 21) = *(uint8_t *)((void *)v1 + 21) | 0x10;
        }
    }
    return (uint64_t)v1;
}
