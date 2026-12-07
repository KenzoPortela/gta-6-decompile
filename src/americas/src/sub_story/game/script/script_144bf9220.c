#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144bf9220.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/script/script_144c02e10.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144bf9220(struct s_144bf9220_0 *a1)
{
    struct s_144bf9220_32 *v1;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xd0f4af9cc1c3939;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144bf9220_32 *)a1->f0x0_64;
    local_28 = *(uint128_u *)((void *)v1 + 16);
    sub_144c02e10(v1->f0x0_32, v1->f0x8_32, &local_28);
    return sub_144d9dab0(&g_14aad44e0);
}
