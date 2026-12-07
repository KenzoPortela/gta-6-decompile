#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140de5010.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/script/script_1401936f0.h"
#include "americas/src/sub_story/game/stats/stats_140b4c020.h"

void sub_140de5010(struct s_140de5060_1 *a1, struct s_140de5010_1 *a2)
{
    void *v1;
    struct s_140de5010_32 *v2;

    if (a2->f0x30_8 != 2) {
        v1 = (void *)&g_149e39190;
    } else {
        v2 = (struct s_140de5010_32 *)sub_140b4c180(a2);
        if (__builtin_expect(!!(v2 != NULL && v2->f0x4_8 == 1), 0)) {
            v1 = (void *)v2 + 8;
        } else {
            v1 = (void *)&g_149e39190;
        }
    }
    sub_140de5060(v1, a1); return;
}

void sub_140de5060(void *a1, struct s_140de5060_1 *a2)
{
    uint8_t v1, v2;
    struct s_140de5060_32 *v3;
    uint64_t v4, v8;
    uint32_t v5;
    bool v6;
    uint32_t v7;

    v1 = *(uint8_t *)a1;
    v2 = *(uint8_t *)(a1 + 8);
    if (v2 != 0 || (v1 & 1) != 0) {
        v3 = (struct s_140de5060_32 *)a2->f0x30_64;
        v4 = (uint64_t)a1 + 4;
        v5 = a2->f0x0_32;
        v6 = v2 == 0;
        v7 = *(uint32_u *)(v6 ? v4 : ((v1 & 1) != 0 ? v4 : (uint64_t)v3 + ((int64_t)(int32_t)a2->f0x4_32 << 2) + 48));
        v8 = (uint64_t)v3 + ((int64_t)v5 << 2) + 48;
        *(uint32_u *)v8 = *(uint32_u *)(v6 ? v8 : (uint64_t)a1 + 12);
        *(uint32_u *)((void *)v3 + ((int64_t)(1 - v5) << 2) + 48) = v7;
        v3->f0x40_8 = 1;
    }
    return;
}
