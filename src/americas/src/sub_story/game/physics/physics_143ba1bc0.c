#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143ba1bc0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/renderer/renderer_141407910.h"
#include "americas/src/sub_story/game/renderer/renderer_141407d00.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"

int32_t sub_143ba1bc0(struct s_141407970_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8)
{
    void *v1;
    uint32_t v2, v3;
    struct s_141407d00_2 *v4;
    uint64_t v5;
    struct s_143ba1bc0_32 *v6;
    uint8_t local_68[37];
    uint128_t local_38;

    v1 = (void *)a6;
    v2 = a7;
    v3 = a8;
    v4 = (struct s_141407d00_2 *)a5;
    *(uint128_t *)local_68 = 0;
    *(uint64_u *)&local_68[16] = 0;
    *(uint64_u *)&local_68[24] = 0x1ffffffff;
    *(uint32_u *)&local_68[32] = 0;
    *(uint8_t *)&local_68[36] = 0;
    local_38 = *(uint128_t *)(v1 + 48);
    v5 = sub_141407970(a1, local_68, v4, &local_38, v2, v3, 0);
    if ((uint8_t)v5 != 0) {
        v6 = *(ptr_u *)local_68;
        *(uint128_t *)a2 = *(uint128_t *)v6;
        *(uint128_t *)a3 = *(uint128_t *)((void *)v6 + 16);
        *(uint64_u *)a4 = v6->f0x20_64;
    }
    sub_144e510e0(local_68);
    return v5;
}
