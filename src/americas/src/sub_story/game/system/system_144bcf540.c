#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144bcf540.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/task/ai_144be8280.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144bcf540(struct s_144bcf540_0 *a1)
{
    struct s_144bcf540_32 *v1;
    uint64_t v2;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xe224b6d0a7fbe8ef;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144bcf540_32 *)a1->f0x0_64;
    v2 = sub_144be8280(v1->f0x0_32, v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v2;
    return sub_144d9dab0(&g_14aad44e0);
}
