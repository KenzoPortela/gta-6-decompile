#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145d21f40.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

void sub_145d21f40(struct class_146399310 *a1)
{
    struct s_145d21f40_32 *v1;
    uint32_t v2;
    uint64_t v3, v4;
    struct s_145d21f40_33 *v5;
    struct s_145d21f40_34 *v6;

    v1 = (struct s_145d21f40_32 *)a1->vt->vf40(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = v1->f0xa24_32;
    if (v2 == 0) {
        return;
    }
    v3 = (uint64_t)v2 * 120;
    v4 = 0;
    for (;;) {
        v5 = (struct s_145d21f40_33 *)sub_1450fb340(*(uint32_u *)((void *)v1 + v4 + 2664));
        if (v5 != NULL && v5->f0x30_8 == 3) {
            v6 = (struct s_145d21f40_34 *)sub_144fa1860(v5->f0x9c_32);
            if (v6 != NULL) {
                v6->f0xe4b_8 = v6->f0xe4b_8 & 0xfd;
            }
        }
        v4 = v4 + 120;
        if (v3 == v4) break;
    }
    return;
}
