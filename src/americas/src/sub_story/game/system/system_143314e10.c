#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143314e10.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/weapons/weapons_1412d1040.h"
#include "americas/src/sub_story/game/peds/peds_141c955b0.h"
#include "americas/src/sub_story/game/peds/peds_143306930.h"

void sub_143314e10(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_143314e10_32 *v1;
    struct s_143314e10_33 *v2;
    uint32_t v3;
    uint64_t v4, v5;

    v1 = (struct s_143314e10_32 *)sub_140203e00();
    v2 = (struct s_143314e10_33 *)sub_143307f40(v1->f0x2c8_64, v1->f0x2d0_16, a3);
    if (v2 == NULL) {
        v3 = 0;
        *(uint32_u *)a1 = v3;
        return;
    }
    if (v2->f0x18_16 == 0) {
        v3 = 0;
        *(uint32_u *)a1 = v3;
        return;
    }
    v4 = 0;
    for (;;) {
        v5 = v4 << 2;
        if ((uint8_t)sub_141c955b0(a2, *(uint32_u *)(v2->f0x10_64 + v5)) != 0) break;
        v4 = v4 + 1;
        if (v4 >= v2->f0x18_16) {
            v3 = 0;
            *(uint32_u *)a1 = v3;
            return;
        }
    }
    v3 = *(uint32_u *)(v2->f0x10_64 + v5);
    *(uint32_u *)a1 = v3;
    return;
}
