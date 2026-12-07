#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14486fc80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140bb5230.h"
#include "americas/src/sub_story/game/script/script_141876950.h"
#include "americas/src/sub_story/game/script/script_141876cb0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"

void sub_14486fc80(void)
{
    sub_14486fcc0();
    sub_141876cb0(*(uint64_u *)&g_149e71378, *(uint16_u *)&g_149e71382);
    *(uint64_u *)&g_149e71378 = 0;
    *(uint32_u *)&g_149e71380 = 0;
    return;
}

void sub_14486fcc0(void)
{
    uint32_t v1, v5, v7;
    void *v2;
    uint64_t v3, v4;
    struct s_14486fcc0_32 *v6;
    bool v8;

    v1 = *(uint32_u *)&g_14a9f3f6c;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14a9f3f70;
        v3 = (uint64_t)v1 << 2;
        v4 = 0;
        do {
            v5 = *(uint32_u *)(v2 + v4);
            if (v5 == 0) goto continue_b5;
            v6 = (struct s_14486fcc0_32 *)sub_144e7e0f0(sub_144ddb100(0), v5, 42);
            if (v6 != NULL) {
                v7 = v6->f0x4_32;
                v8 = (v7 & 3) != 1;
                v6->f0x4_32 = (v7 & 0xfffffffc) | v8;
                sub_141876950(v5, v8, 1);
            }
        continue_b5:
            v4 = v4 + 4;
        } while (v3 != v4);
    }
    *(uint8_t *)&g_14a9f49d4 = 1;
    *(uint32_u *)&g_14a9f3f6c = 0;
    return;
}
