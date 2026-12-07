#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14447f600.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_142882050.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/network/network_145efc850.h"

void sub_14447f600(void *a1)
{
    struct s_14447f600_32 *v1;
    struct s_14447f600_33 *v2;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_14447f600_33 *)sub_144da6540(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_145efc850(v2->f0x2e40_64, a1); return;
        }
    }
    *(uint128_t *)a1 = 0;
    return;
}
