#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fae5e0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"

void sub_141fae5e0(struct s_141fae5e0_0 *a1)
{
    void *v1, *v3, *v4;
    uint32_t v2, v6, v7, v8;
    struct s_140c1bb10_0 *v5;

    v1 = (void *)a1 + 3400;
    sub_140004b40(v1);
    if (a1->f0xbf0_32 == 0) {
        sub_144d9dab0(v1); return;
    }
    v2 = a1->f0xbec_32;
    for (;;) {
        v3 = (void *)a1 + ((int64_t)(int32_t)(v2 == 7 ? 0 : v2 + 1) << 3);
        if (*(uint32_u *)&g_14abbef44 < *(uint32_u *)(v3 + 2988) + 1) break;
        sub_144ec8b40();
        v4 = (void *)sub_140c1a840();
        v5 = (struct s_140c1bb10_0 *)sub_140c1a850(v4, *(uint32_u *)(v3 + 2984));
        if (v5 == NULL) break;
        sub_140c1bb10(v5, 0x3900f5cf);
        v6 = a1->f0xbec_32;
        v7 = v6 == 7 ? 0 : v6 + 1;
        v8 = a1->f0xbf0_32;
        a1->f0xbf0_32 = v8 - 1;
        a1->f0xbec_32 = v7;
        if (v8 == 1) break;
        v2 = v7;
    }
    sub_144d9dab0(v1); return;
}
