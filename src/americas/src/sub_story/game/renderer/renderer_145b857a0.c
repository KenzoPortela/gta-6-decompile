#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b857a0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"

void *sub_145b857a0(void *a1)
{
    struct s_145b857a0_32 *v1;
    uint64_t v2, v4, v5;
    struct s_145b857a0_33 *v3;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_145b857a0_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_145b857a0_33 *)local_8;
            v1 = *(ptr_u *)a1;
        }
    }
    return (void *)sub_145b85840(*(uint64_u *)*(uint64_u *)(v3->f0x10_64 + 0x3b30), v1->f0x8_64, v1->f0x10_64, v1->f0x18_64, v1->f0x20_64);
}

void *sub_145b85840(struct s_145b85840_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;

    v1 = (void *)a5;
    *(uint32_u *)a2 = a1->f0x24_32;
    *(uint32_u *)a3 = a1->f0x28_32;
    *(uint32_u *)a4 = a1->f0x2c_32;
    *(uint32_u *)v1 = a1->f0x30_32;
    return v1;
}
