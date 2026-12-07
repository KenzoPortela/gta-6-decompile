#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144460a60.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/camera/camera_1444820b0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144460a60(struct s_144460a60_0 *a1)
{
    struct s_144460a60_32 *v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xae5f26a1f7f1b0e8;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144460a60_32 *)a1->f0x0_64;
    sub_1444820b0(v1->f0x0_32, v1->f0x8_32);
    return sub_144d9dab0(&g_14aad44e0);
}
