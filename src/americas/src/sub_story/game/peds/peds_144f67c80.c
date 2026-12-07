#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/system/system_1400e9fd0.h"
#include "americas/src/sub_story/game/physics/physics_14017dc60.h"

void sub_144f67c80(struct s_144f67c80_0 *a1)
{
    uint8_t v1;
    struct s_14017dc60_0 *v2;

    v1 = *(uint8_t *)(a1->f0x0_64 + 30);
    if (v1 == 3) {
        v2 = (struct s_14017dc60_0 *)a1->f0x5e0_64;
        if (v2 != NULL) {
            sub_14017dc60(v2, 1);
        }
    } else {
        if (v1 != 5) {
            return;
        }
        sub_1400e9fd0((void *)a1 + 1184);
    }
    a1->f0x20_64 = 256;
    return;
}
