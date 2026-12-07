#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143c0c310.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/script/script_143c2ddf0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143c0c310(struct s_143c0c310_0 *a1)
{
    struct s_143c0c310_32 *v1;
    uint32_t v2;
    uint32_t local_1c;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xc65cb2f2359e5f03;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143c0c310_32 *)a1->f0x0_64;
    sub_143c2ddf0(&local_1c, v1->f0x0_32, v1->f0x8_32);
    v2 = local_1c;
    *(uint64_u *)a1->f0x8_64 = 0;
    *(uint32_u *)a1->f0x8_64 = v2;
    return sub_144d9dab0(&g_14aad44e0);
}
