#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141a93570.h"
#include "americas/src/sub_story/game/vfx/vfx_1408260b0.h"
#include "americas/src/sub_story/game/audio/audio_145820130.h"

void sub_141a93570(struct s_141a93570_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7;
    void *v8;

    v1 = (uint64_t)a1->f0x14_32 & 0x7fffffff;
    if (v1 == 0) {
        sub_1408260b0((void *)a1 + 16);
        sub_145820190(a1); return;
    }
    v2 = v1 << 3;
    v3 = 0;
    do {
        v4 = a1->f0x18_64;
        v5 = v4 != 1 ? v4 + (uint64_t)&a1->f0x18_64 : 0;
        v6 = *(uint64_u *)(v5 + v3);
        if (v6 == 1) goto continue_b5;
        v7 = v6 + v5;
        if (-v7 != v3) {
            v8 = (void *)(v7 + v3);
            VCALL(v8, 2)(v8, 1);
        }
    continue_b5:
        v3 = v3 + 8;
    } while (v2 != v3);
    sub_1408260b0((void *)a1 + 16);
    sub_145820190(a1); return;
}
