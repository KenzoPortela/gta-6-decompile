#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144bf9850.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/system/system_144c029f0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144bf9850(struct s_144bf9850_0 *a1)
{
    struct s_144bf9850_32 *v1;
    uint64_t v2;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x26b0b99597630ca0;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144bf9850_32 *)a1->f0x0_64;
    v2 = sub_144c029f0(v1->f0x0_32, v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v2;
    return sub_144d9dab0(&g_14aad44e0);
}
