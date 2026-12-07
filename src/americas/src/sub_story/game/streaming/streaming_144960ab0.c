#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144960ab0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/network/network_141669ed0.h"

void sub_144960ab0(struct s_144960ab0_0 *a1, void *a2)
{
    struct s_144960ab0_32 *v1, *v2;
    void *v3, *v5;
    uint128_t v4;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_144960ab0_32 *)a1->f0x8_64;
    VCALL(v1, 1)(v1);
    v2 = (struct s_144960ab0_32 *)a1->f0x8_64;
    v3 = (void *)v2->f0x40_64;
    v4 = *(uint128_u *)((void *)v2 + 40);
    v5 = (void *)v2->f0x38_64;
    local_28 = *(uint128_t *)(v3 + 16);
    local_38 = *(uint128_t *)v3;
    local_48 = v4;
    sub_141669ed0(a2, &local_38, &local_28, v5, __unset(stack_28), __unset(stack_30));
    return;
}

void *sub_144960b10(struct s_144960b10_0 *a1)
{
    uint64_t v1, v2, v3, v4;
    void *v5;
    uint64_t local_30;
    uint128_t local_28;

    v1 = *(uint64_u *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_30 = v1;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_30 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_30 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = local_30;
        }
    }
    sub_144960ab0(v1 + 8, &local_28);
    v5 = (void *)a1->f0x8_64;
    *(uint128_u *)v5 = local_28;
    return v5;
}
