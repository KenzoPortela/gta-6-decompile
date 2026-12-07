#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145371b20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145371ba0.h"

void sub_145371b20(struct s_145371b20_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2;
    struct s_145371b60_0 *v4;

    v1 = a1->f0xac_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(ptr_u *)((void *)a1 + (v2 << 3) + 176);
        if (v4 != NULL) {
            sub_145371b60(v4);
            v3 = a1->f0xac_32;
        }
        v2 = v2 + 1;
    } while (v2 < v3);
    return;
}

void sub_145371b60(struct s_145371b60_0 *a1)
{
    if (a1->f0x602_8 != 0) {
        a1->f0x603_8 = 0;
        return;
    }
    if ((a1->f0x603_8 & 1) == 0) {
        if (__builtin_expect(!!(a1->f0x604_8 == 1), 0)) {
            a1->f0x608_32 = *(uint32_u *)&g_14abbef40;
        }
        sub_145371ba0(a1, 0); return;
    }
    a1->f0x603_8 = 0;
    return;
}
