#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fae550.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/renderer/renderer_142822e70.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_1458674b0.h"

void sub_141fae550(struct s_141fae550_0 *a1)
{
    void *v1, *v3;
    uint32_t v2, v4, v5, v6;

    v1 = (void *)a1 + 3400;
    sub_140004b40(v1);
    if (a1->f0xc7c_32 == 0) {
        sub_144d9dab0(v1); return;
    }
    v2 = a1->f0xc78_32;
    for (;;) {
        v3 = (void *)a1 + ((int64_t)(int32_t)(v2 == 15 ? 0 : v2 + 1) << 3);
        if (*(uint32_u *)&g_14abbef44 < *(uint32_u *)(v3 + 3064) + 1) break;
        if ((uint32_t)sub_1458674b0(*(uint32_u *)(v3 + 3060)) == 0) break;
        sub_142823b30(a1);
        v4 = a1->f0xc78_32;
        v5 = v4 == 15 ? 0 : v4 + 1;
        v6 = a1->f0xc7c_32;
        a1->f0xc7c_32 = v6 - 1;
        a1->f0xc78_32 = v5;
        if (v6 == 1) break;
        v2 = v5;
    }
    sub_144d9dab0(v1); return;
}
