#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14154edc0.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/streaming/streaming_1404610f0.h"
#include "americas/src/sub_story/game/audio/audio_144eea110.h"
#include "americas/src/sub_story/game/scene/scene_1451f53e0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"

void sub_14154edc0(uint64_t a1, struct s_1451f5530_0 *a2, void *a3)
{
    struct s_14154edc0_32 *v1;
    uint8_t local_bd8[16];
    uint8_t local_6b8[1688];

    sub_144eea110(local_bd8, a1, 0);
    sub_1451f54f0(local_6b8, local_bd8, 0);
    *(ptr_u *)local_bd8 = local_6b8;
    *(uint64_u *)&local_bd8[8] = 0;
    sub_14033c5e0(local_bd8);
    v1 = *(ptr_u *)local_bd8;
    if (v1 != NULL) {
        for (;;) {
            if (sub_1451f53e0(v1->f0x664_32) == (uint64_t)a3) {
                memcpy(a2, (void *)v1 + 1360, 304);
                sub_1451f5410(local_6b8);
                return;
            }
            sub_14033c5e0(local_bd8);
            v1 = *(ptr_u *)local_bd8;
            if (v1 == NULL) break;
        }
    }
    sub_1451f5410(local_6b8);
    sub_1451f5530(a2);
    return;
}
