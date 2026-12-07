#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c15ec0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/script/script_143c23f40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/frontend/frontend_145803ae0.h"

uint64_t sub_143c15ec0(struct s_143c15ec0_0 *a1)
{
    struct s_143c15ec0_32 *v1;
    struct s_145803ae0_1 *v2;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x8d895e22cc55ebb1;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143c15ec0_32 *)a1->f0x0_64;
    v2 = (struct s_145803ae0_1 *)v1->f0x10_64;
    local_28 = *(uint128_u *)v1;
    sub_143c23f40(&local_28, v2);
    return sub_144d9dab0(&g_14aad44e0);
}
