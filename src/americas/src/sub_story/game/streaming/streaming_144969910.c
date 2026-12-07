#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144969910.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144366150.h"

void *sub_144969910(uint32_t a1, void *a2)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    return (void *)sub_144366150(a1, &local_18);
}

void *sub_144969930(void *a1)
{
    void *v1;
    uint64_t v2, v4, v5;
    struct s_144969930_32 *v3;
    uint64_t local_20;
    uint128_t local_18;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = *(ptr_u *)v1;
    local_20 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_20 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_20 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = (struct s_144969930_32 *)local_20;
        }
    }
    local_18 = *(uint128_u *)(v1 + 8);
    return (void *)sub_144969910(*(uint32_u *)(v3->f0x10_64 + 40), &local_18);
}
