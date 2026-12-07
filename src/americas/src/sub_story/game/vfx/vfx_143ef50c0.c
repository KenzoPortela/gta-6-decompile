#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_143ef50c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034d40.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cf650.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cf6e0.h"

void sub_143ef50c0(struct s_1451cf6e0_0 *a1, uint32_t a2, uint8_t a3)
{
    sub_1451cf650(a1, a2, a3); return;
}

void sub_143ef50d0(void *a1)
{
    struct s_143ef50d0_32 *v1;
    uint64_t v2, v4, v5;
    struct s_143ef50d0_33 *v3;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143ef50d0_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_143ef50d0_33 *)local_8;
            v1 = *(ptr_u *)a1;
        }
    }
    sub_143ef50c0(*(uint64_u *)(*(uint64_u *)(v3->f0x10_64 + 40) + 16), v1->f0x8_32, v1->f0x10_32 != 0);
    return;
}
