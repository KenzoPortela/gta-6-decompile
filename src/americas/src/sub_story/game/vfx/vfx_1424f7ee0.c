#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1424f7ee0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

void sub_1424f7ee0(struct s_1424f7ee0_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v2, v3;
    struct s_1424f7ee0_32 *v4;

    *(uint32_u *)a3 = 0x42f00000;
    *(uint32_u *)a2 = 0x42b40000;
    v1 = a1->f0x9c_32;
    if ((uint32_t)sub_144e2a3b0(v1) != 1) {
        v2 = 0x42700000;
        v3 = 0x42200000;
    } else {
        v4 = (struct s_1424f7ee0_32 *)sub_144eb3750(v1);
        if (v4 == NULL) {
            return;
        }
        if ((uint8_t)sub_144da28f0(v4->f0x9c_32) != 0) {
            return;
        }
        v2 = 0x42b40000;
        v3 = 0x42b40000;
    }
    *(uint32_u *)a3 = v2;
    *(uint32_u *)a2 = v3;
    return;
}
