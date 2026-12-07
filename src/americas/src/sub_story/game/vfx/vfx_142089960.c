#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142089960.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/vfx/vfx_141502e00.h"
#include "americas/src/sub_story/game/task/ai_1419038e0.h"

void sub_142089960(struct s_142089960_0 *a1, struct s_142089960_1 *a2)
{
    uint32_t v1;
    void *v2, *v5, *v6;
    uint64_t v3, v4;

    v1 = a1->f0x50c_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        sub_141504200((void *)a1 + 1288, a2); return;
    }
    v2 = (void *)a1->f0x510_64;
    v3 = (uint64_t)v1 << 6;
    v4 = 0;
    for (;;) {
        v5 = v2 + v4;
        if (*(uint32_u *)v5 == a2->f0x0_32) break;
        v4 = v4 + 64;
        if (__builtin_expect(!!(v3 == v4), 1)) {
            sub_141504200((void *)a1 + 1288, a2); return;
        }
    }
    v6 = v5 + 20;
    *(uint32_u *)v6 = *(uint32_u *)v6 + 1;
    return;
}
