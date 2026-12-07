#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144502fa0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1420f4a70.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144502fa0(struct s_144502fa0_0 *a1)
{
    struct s_144502fa0_32 *v1;
    uint64_t v2;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x127634e91716c1a1;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144502fa0_32 *)a1->f0x0_64;
    v2 = sub_1420f4a70(v1->f0x0_32, (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(v1->f0x8_32 != 0));
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v2;
    return sub_144d9dab0(&g_14aad44e0);
}
