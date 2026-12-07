#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141984840.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1419848e0.h"

void sub_141984840(void *a1)
{
    struct s_141984840_32 *v1;
    uint64_t v2, v4, v6, v7, v9;
    struct s_141984840_33 *v3;
    uint8_t v5, v8;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_141984840_33 *)v1->f0x0_64;
    v4 = v2 + 0x1fffff;
    local_8 = (uint64_t)v3;
    v5 = (v4 >= (uint64_t)v3) & (v2 <= (uint64_t)v3);
    if (v5 == 1) {
        v6 = *(uint64_u *)&g_14abce1e8;
        v7 = (uint64_t)&local_8 - v6;
        v8 = (uint64_t)&local_8 < v6;
        v9 = (v4 & 0xffffffffffffff00) | v8;
        if (((v7 > 0xffffff) | v8) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v7 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = (struct s_141984840_33 *)local_8;
        }
    } else {
        v9 = (v4 & 0xffffffffffffff00) | v5;
    }
    sub_1419848e0(v3->f0x10_64, v1->f0x8_64, v1->f0x10_32, (v9 & 0xffffffffffffff00) | (uint8_t)(v1->f0x18_32 != 0), v1->f0x20_32);
    return;
}
