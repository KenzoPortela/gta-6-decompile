#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144961b40.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"

struct s_144961b40_16 *sub_144961b40(struct s_144961b40_0 *a1, float a2, float a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v2, v3;
    struct s_144961b40_16 *v4;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = (struct s_144961b40_16 *)a1->f0x18_64;
    v4->f0x60_32 = as_u32(a2);
    v4->f0x64_32 = as_u32(a3);
    v4->f0x68_32 = as_u32(a4);
    v4->f0x6c_32 = v1;
    v4->f0x70_32 = v2;
    v4->f0x74_32 = v3;
    v4->f0x78_8 = 1;
    return v4;
}

struct s_144961b40_16 *sub_144961b80(void *a1)
{
    struct s_144961b80_32 *v1;
    uint64_t v2, v4, v5;
    struct s_144961b80_33 *v3;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_144961b80_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_144961b80_33 *)local_8;
            v1 = *(ptr_u *)a1;
        }
    }
    return (struct s_144961b40_16 *)sub_144961b40(v3->f0x10_64, v1->f0x8_32, v1->f0x10_32, v1->f0x18_32, v1->f0x20_32, v1->f0x28_32, v1->f0x30_32);
}
