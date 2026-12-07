#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142970220.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/game/control/control_14112c3a0.h"
#include "americas/src/sub_story/game/peds/peds_142d5e270.h"

void sub_142970220(void *a1, void *a2)
{
    void *v1, *v3;
    uint32_t v2, v5;
    uint64_t v4, v8;
    struct s_142970220_32 *v6;
    struct s_142970220_33 *v7;

    v1 = a2 + 4;
    v2 = *(uint32_u *)v1;
    if (v2 == 0) {
        return;
    }
    v3 = a1 + 5152;
    v4 = 0;
    v5 = v2;
    do {
        v6 = *(ptr_u *)&g_14a9e8908;
        v7 = (struct s_142970220_33 *)sub_14112c830(v6->f0x500_64, v6->f0x508_16, *(uint32_u *)(a2 + (v4 << 2) + 8));
        if (v7 == NULL) goto continue_b7;
        if (v7->f0x20_16 == 0) goto continue_b7;
        v8 = 0;
        do {
            sub_142d5e270(v3, *(uint32_u *)(v7->f0x18_64 + (v8 << 2)));
            v8 = v8 + 1;
        } while (v8 < v7->f0x20_16);
        v5 = *(uint32_u *)v1;
    continue_b7:
        v4 = v4 + 1;
    } while (v4 < v5);
    return;
}
