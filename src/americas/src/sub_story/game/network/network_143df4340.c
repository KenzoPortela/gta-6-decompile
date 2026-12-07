#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143df4340.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/peds/peds_1407c5f70.h"

int16_t sub_143df4340(void *a1)
{
    uint64_t rax;
    uint64_t v1, v2, v3, v4;
    uint64_t local_8;

    local_8 = rax;
    v1 = *(uint64_u *)&g_14abce178;
    local_8 = (uint64_t)a1;
    if (__builtin_expect(!!(((v1 + 0x1fffff >= (uint64_t)a1) & (v1 <= (uint64_t)a1)) == 1), 1)) {
        v2 = *(uint64_u *)&g_14abce1e8;
        v3 = (uint64_t)&local_8 - v2;
        if (((v3 > 0xffffff) | ((uint64_t)&local_8 < v2)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v3 >> 9)) = 1;
            a1 = (void *)local_8;
        }
    }
    v4 = *(uint64_u *)((a1 == NULL ? (uint64_t)a1 : (uint64_t)a1 + 8) + 8);
    return *(uint16_u *)((((uint32_t)v4 & 3) != 1 ? v4 & 0xfffffffffffffff8 : (uint64_t)&g_14abc4750) + 112);
}

int32_t sub_143df43d0(struct s_143df43d0_0 *a1)
{
    uint64_t v1;

    v1 = sub_143df4340(*(uint64_u *)a1->f0x0_64);
    *(uint64_u *)a1->f0x8_64 = (uint32_t)v1;
    return v1;
}
