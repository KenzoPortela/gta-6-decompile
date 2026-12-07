#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143c16920.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/script/script_143c23470.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143c16920(struct s_143c16920_0 *a1)
{
    struct s_143c16920_32 *v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xad4c346f4cd486b;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143c16920_32 *)a1->f0x0_64;
    sub_143c23470(v1->f0x0_32, v1->f0x8_32);
    return sub_144d9dab0(&g_14aad44e0);
}
