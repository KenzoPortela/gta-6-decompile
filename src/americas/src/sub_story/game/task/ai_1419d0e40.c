#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1419d0e40.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"

void sub_1419d0e40(struct s_1419d0e40_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x5c8_64 != 0), 0)) {
        sub_1419d0e90(*(uint64_u *)&g_14ab73228, a1);
        a1->f0x5c8_64 = 0;
    }
    a1->f0x5d0_64 = 0x3ffffffff;
    return;
}

void sub_1419d0e90(struct class_146627820 *a1, void *a2)
{
    uint32_t v1, v5;
    void *v2, *v4;
    uint64_t v3;

    v1 = a1->f0x2764_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x2768_64;
    v3 = 0;
    for (;;) {
        v4 = v2 + (v3 << 3);
        if (*(uint64_u *)v4 == (uint64_t)a2) break;
        v3 = v3 + 1;
        if (__builtin_expect(!!(v1 == v3), 0)) {
            return;
        }
    }
    v5 = v1 - 1;
    if (v5 != (uint32_t)v3) {
        *(uint64_u *)v4 = *(uint64_u *)(v2 + ((uint64_t)v5 << 3));
        v3 = a1->f0x2764_32 - 1;
    }
    a1->f0x2764_32 = v3;
    return;
}
