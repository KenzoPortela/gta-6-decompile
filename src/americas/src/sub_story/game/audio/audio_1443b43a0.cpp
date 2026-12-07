#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443b43a0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_1401379f0.h"
#include "americas/src/sub_story/game/peds/peds_1402f0750.h"
#include "americas/src/sub_story/game/camera/camera_142bcaa00.h"
#include "americas/src/sub_story/game/camera/camera_1452bc090.h"

void sub_1443b43a0(struct s_1443b43a0_0 *a1, uint64_t a2, uint32_t a3)
{
    struct s_1402f0750_0 *v1;
    struct s_1443b43a0_32 *v2, *v3;
    uint32_t v4;
    uint32_t local_24;

    if (a1 == NULL) {
        return;
    }
    local_24 = a3;
    v1 = (struct s_1402f0750_0 *)a1->f0x50_64;
    if (v1 != NULL) {
        v2 = (struct s_1443b43a0_32 *)a1->f0x40_64;
        if (v2 == NULL) {
            v3 = (struct s_1443b43a0_32 *)sub_1401379f0(40);
            ((struct class_14633ab10 *)((struct class_14633ab10 *)v3))->ctor(&local_24);
            a1->f0x40_64 = (uint64_t)v3;
            v4 = atomic_add32((uint64_t)&v3->f0x8_32, 1);
            sub_1452bc090(v1, ((struct class_14633ab10 *)(a1->f0x40_64)));
            a2 = (uint32_t)a2;
        } else {
            v2->f0x20_32 = a3;
            v2->f0x24_16 = 0;
        }
    }
    sub_1402f0750(((struct class_14633aab0 *)(a1->f0x50_64)), a2);
    return;
}
