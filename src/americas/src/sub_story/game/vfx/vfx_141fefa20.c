#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141fefa20.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140661620.h"
#include "americas/src/sub_story/game/audio/audio_1415a1570.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

int8_t sub_141fefa20(struct s_141fefa20_0 *a1)
{
    struct s_141fefa20_33 *v1;

    if ((uint32_t)sub_1415a2370(a1, 34) != 1) {
        return 0;
    }
    if ((uint8_t)sub_1406618e0(*(uint32_u *)(*(uint64_u *)&g_14a02e2c8 + 328), 2) == 0) {
        v1 = (struct s_141fefa20_33 *)((void * (*)(FD_ANYARGS))sub_1450da490)(a1->f0x9c_32, 2);
        if (v1 == NULL || (int8_t)v1->f0x10_8 >= 0) {
            return 1;
        }
    }
    return 0;
}
