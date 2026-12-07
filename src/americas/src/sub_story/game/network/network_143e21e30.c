#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e21e30.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/network/network_143de05b0.h"

void sub_143e21e30(struct s_143e21e30_0 *a1, struct s_143e21e30_1 *a2)
{
    uint32_t v1, v2, v3;
    uint64_t v4;
    struct s_143e21e30_32 *v5;
    uint64_t local_8;

    if ((uint8_t)(a1->f0x12_8 - 5) < 3) {
        return;
    }
    v1 = a2->f0x8_32;
    if (v1 == 0) {
        return;
    }
    v2 = a2->f0x10_32;
    v3 = 0;
    v4 = v1;
    for (;;) {
        v5 = *(ptr_u *)((void *)a2 + v3 + 40);
        local_8 = (uint64_t)v5;
        if ((uint8_t)(v5->f0x12_8 - 5) < 3) break;
        if (v4 == 1) {
            return;
        }
        v3 = v3 + v2;
        v4 = v4 - 1;
    }
    sub_143de0d10(a1, &local_8);
    return;
}

void sub_143e21e90(void *a1)
{
    uint64_t v1, v3, v4;
    struct s_143e21e90_32 *v2;
    uint64_t local_8;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = *(ptr_u *)*(uint64_u *)a1;
    local_8 = (uint64_t)v2;
    if (((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_8 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_8 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_143e21e90_32 *)local_8;
        }
    }
    sub_143e21e30(v2->f0x10_64, v2->f0x18_64);
    return;
}
