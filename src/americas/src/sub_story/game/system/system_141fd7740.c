#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141fd7740.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1405c6480.h"
#include "americas/src/sub_story/game/script/script_140c97620.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"

void sub_141fd7740(struct s_141fd7740_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2;
    struct s_141fd7740_33 *v4;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = (struct s_141fd7740_33 *)sub_14501d140(*(uint32_u *)(*(uint64_u *)((void *)a1 + (v2 << 3) + 8) + 156));
        if (v4 != NULL && v4->f0x10_8 != 0) {
            sub_140c97620(v4, 1, 0);
            v3 = a1->f0x4_32;
        }
        v2 = v2 + 1;
    } while (v2 < v3);
    return;
}
