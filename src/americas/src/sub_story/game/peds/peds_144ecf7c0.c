#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144ecf7c0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/scene/scene_140070240.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"

uint64_t sub_144ecf7c0(struct s_144ecf7c0_0 *a1)
{
    uint64_t v1;
    uint8_t v2;
    void *v3;

    v1 = class_1462e6510__vf36((struct class_1462e6510 *)sub_145310cd0(a1->f0x8_64));
    v2 = *(uint8_t *)(v1 + *(uint8_t *)&g_14abc3ab0 + 192);
    if (v2 != 255) {
        v3 = *(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 16);
        if (v3 != NULL) {
            v1 = sub_140070240((void *)a1 + 944, v3 + 168, 0xdcf7b441, (void *)a1 + 964);
            if ((uint8_t)v1 == 0) {
                a1->f0x3c4_32 = 0xbf800000;
            }
        }
    }
    return v1;
}
