#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143cd2d90.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/network/network_143ce1980.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143cd2d90(struct s_143cd2d90_0 *a1)
{
    struct s_143cd2d90_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x587b1baa6fcc752b;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143cd2d90_32 *)a1->f0x0_64;
    v2 = v1->f0x18_64;
    v3 = v1->f0x10_64;
    v4 = v1->f0x0_64;
    v5 = v1->f0x8_64;
    local_28 = *(uint128_u *)((void *)v1 + 32);
    sub_143ce1b70(v4, v5, v3, v2, __unset(stack_28), __unset(stack_30));
    return sub_144d9dab0(&g_14aad44e0);
}
