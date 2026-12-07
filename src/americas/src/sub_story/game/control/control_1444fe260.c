#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1444fe260.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/control/control_14451a520.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_1444fe260(struct s_1444fe260_0 *a1)
{
    struct s_1444fe260_32 *v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x577da37a39233d5c;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1444fe260_32 *)a1->f0x0_64;
    sub_14451a520(v1->f0x0_32 != 0, v1->f0x8_32 != 0);
    return sub_144d9dab0(&g_14aad44e0);
}
