#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e0af0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/scene/scene_14006feb0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/audio/audio_140974f90.h"
#include "americas/src/sub_story/game/audio/audio_1413e0be0.h"

void *sub_1413e0af0(struct s_1413e0af0_0 *a1)
{
    struct s_1413e0af0_32 *v1;
    uint64_t v2, v3, v4, v5;
    void *v6;
    uint64_t local_30;
    uint128_t local_28;

    v1 = (struct s_1413e0af0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_30 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 0)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_30 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_30 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_30;
            v1 = (struct s_1413e0af0_32 *)a1->f0x0_64;
        }
    }
    sub_1413e0b90(v3 + 8, &local_28, v1->f0x8_32);
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)v6 = local_28;
    return v6;
}

void sub_1413e0b90(struct s_1413e0b90_0 *a1, void *a2, uint32_t a3)
{
    uint32_t local_14;

    if ((uint8_t)sub_14006feb0(a1->f0x28_64, a3, &local_14) == 0) {
        *(uint64_u *)a2 = 0;
        *(uint64_u *)(a2 + 8) = 0x3f80000000000000;
        return;
    }
    sub_1413e0be0((void *)a1 + 32, a2, local_14); return;
}
