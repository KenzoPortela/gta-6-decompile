#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144961c30.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"

void *sub_144961c30(struct s_144961c30_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3;
    struct s_144961c30_32 *v4;

    v1 = (void *)a7;
    v2 = (void *)a6;
    v3 = (void *)a5;
    v4 = (struct s_144961c30_32 *)a1->f0x18_64;
    *(uint32_u *)a2 = v4->f0x60_32;
    *(uint32_u *)a3 = v4->f0x64_32;
    *(uint32_u *)a4 = v4->f0x68_32;
    *(uint32_u *)v2 = v4->f0x70_32;
    *(uint32_u *)v3 = v4->f0x6c_32;
    *(uint32_u *)v1 = v4->f0x74_32;
    return v1;
}

void *sub_144961c80(void *a1)
{
    struct s_144961c80_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_144961c80_33 *v3;
    void *v7, *v8, *v9;
    struct s_144961c30_0 *v10;
    uint128_t local_28;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_144961c80_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_144961c80_33 *)local_8;
            v1 = *(ptr_u *)a1;
        }
    }
    v6 = v1->f0x30_64;
    v7 = (void *)v1->f0x18_64;
    v8 = (void *)v1->f0x8_64;
    v9 = (void *)v1->f0x10_64;
    v10 = (struct s_144961c30_0 *)v3->f0x10_64;
    local_28 = *(uint128_u *)((void *)v1 + 32);
    return (void *)sub_144961c30(v10, v8, v9, v7, __unset(stack_28), __unset(stack_30), v6);
}
