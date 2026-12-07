#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145e6f490.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/physics/physics_1421129a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb42c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452f6e20.h"
#include "americas/src/sub_story/game/streaming/streaming_145c74ad0.h"

uint64_t class_1463363c0__vf5(uint64_t a1, uint64_t a2, uint64_t a3, struct s_145e6f490_3 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v3;
    struct s_1452f6e20_2 *v4;
    void *v5, *v6;
    uint8_t local_48[48];

    v1 = a4->f0x8_64;
    v2 = a4->f0x28_64;
    v3 = a4->f0x0_64;
    v4 = (struct s_1452f6e20_2 *)a4->f0x20_64;
    v5 = (void *)a5;
    *(uint128_t *)local_48 = 0;
    *(uint32_u *)&local_48[16] = 0;
    *(uint128_u *)&local_48[24] = 0;
    *(uint64_u *)&local_48[40] = 0;
    sub_1452f6e20(local_48, v3, v4, v2, v1);
    v6 = (void *)sub_144fb42c0(&g_149e485b8, local_48);
    if (*(float_u *)v6 >= *(float_u *)v5) {
        v6 = (void *)a6;
        *(uint8_t *)v6 = 1;
    }
    return (uint64_t)v6;
}
