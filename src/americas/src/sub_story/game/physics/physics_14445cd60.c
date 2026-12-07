#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14445cd60.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/audio/audio_143c19b40.h"
#include "americas/src/sub_story/game/camera/camera_144487a90.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_14445cd60(struct s_14445cd60_0 *a1)
{
    struct s_14445cd60_32 *v1;
    void *v2;
    uint64_t v3, v4;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x96c24f740576ee02;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_14445cd60_32 *)a1->f0x0_64;
    v2 = (void *)v1->f0x20_64;
    v3 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(v1->f0x18_32 != 0);
    local_28 = *(uint128_u *)((void *)v1 + 8);
    v4 = sub_144487a90(v1->f0x0_32, &local_28, v3, v2);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v4;
    return sub_144d9dab0(&g_14aad44e0);
}
