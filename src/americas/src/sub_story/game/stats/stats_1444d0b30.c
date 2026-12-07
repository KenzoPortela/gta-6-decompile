#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1444d0b30.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/audio/audio_142354140.h"
#include "americas/src/sub_story/game/animation/animation_145f183a0.h"

uint64_t sub_1444d0b30(uint32_t a1, uint8_t a2)
{
    uint64_t v1;

    v1 = sub_145f183a0();
    if (v1 == 0) {
        return v1;
    }
    return sub_1423555d0(a1, a2);
}

uint64_t sub_1444d0b60(void *a1)
{
    struct s_1444d0b60_32 *v1;
    uint64_t v2, v4, v5;
    struct s_1444d0b60_33 *v3;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_1444d0b60_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = (struct s_1444d0b60_33 *)local_8;
        }
    }
    return sub_1444d0b30(v3->f0x10_32, v1->f0x8_32 != 0);
}
