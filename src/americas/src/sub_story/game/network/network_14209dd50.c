#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14209dd50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/network/network_140d3aaf0.h"

int32_t sub_14209dd50(struct s_14209dd50_0 *a1)
{
    uint64_t v1, v3, v4, v5;
    struct s_14209dd50_32 *v2;
    uint64_t local_10;

    v2 = *(ptr_u *)a1->f0x0_64;
    v1 = *(uint64_u *)&g_14abce178;
    local_10 = (uint64_t)v2;
    if (__builtin_expect(!!(((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1), 0)) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_14209dd50_32 *)local_10;
        }
    }
    v5 = sub_140d3ac30(v2->f0x10_64);
    *(uint64_u *)a1->f0x8_64 = (uint32_t)v5;
    return v5;
}
