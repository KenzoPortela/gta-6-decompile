#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142041b60.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/audio/audio_14011c6a0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"

void sub_142041b60(struct s_142041b60_0 *a1)
{
    void *v1;
    uint64_t v2, v3, v4;
    struct s_14048ab40_0 *v5;
    struct s_142041b60_32 *v6;

    sub_144e71130(a1->f0x2a8_32);
    a1->f0x2ae_16 = 0;
    a1->f0x2b0_32 = 0;
    v1 = (void *)a1->f0x290_64;
    if (v1 != NULL) {
        memset(v1, 0, (uint32_t)a1->f0x2ac_16 << 6);
        if (a1->f0x2ac_16 != 0) {
            v2 = 0;
            v3 = 42;
            do {
                v2 = v2 + 1;
                v4 = a1->f0x290_64 + v3;
                *(uint64_u *)(v4 - 10) = 0xffffffff00000000;
                *(uint8_t *)v4 = 0;
                *(uint16_u *)(v4 - 2) = 0xffff;
                v3 = v3 + 64;
            } while (v2 < a1->f0x2ac_16);
        }
    }
    a1->f0x2c4_8 = 0;
    v5 = (struct s_14048ab40_0 *)a1->f0x288_64;
    if (v5 != NULL) {
        sub_14048aae0(v5);
        v6 = *(ptr_u *)&g_14a02df88;
        sub_1455060a0(v6, v5);
        if (v6->f0x18_64 != 0) {
            sub_140189080(v6, v5);
        }
    }
    a1->f0x288_64 = 0;
    return;
}
