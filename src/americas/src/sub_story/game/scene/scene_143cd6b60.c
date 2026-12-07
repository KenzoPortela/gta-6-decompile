#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143cd6b60.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_145dad380.h"

uint64_t sub_143cd6b60(struct s_143cd6b60_0 *a1)
{
    struct s_143cd6b60_32 *v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xc3a458699a45079d;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143cd6b60_32 *)a1->f0x0_64;
    sub_145dad380(v1->f0x0_64, v1->f0x8_32);
    return sub_144d9dab0(&g_14aad44e0);
}
