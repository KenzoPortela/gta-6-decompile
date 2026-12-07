#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14183b1a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140b06e80.h"
#include "americas/src/sub_story/game/streaming/streaming_141518330.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cabe0.h"

void sub_14183b1a0(struct s_14183b1a0_0 *a1, struct s_145302dc0_1 *a2)
{
    uint16_t v1;
    uint64_t v2;
    void *v3;

    if (a1->f0x68_8 == 0) {
        sub_140004b40(&g_149c3b600);
        v1 = *(uint16_u *)&g_149c3b628;
        if (v1 == *(uint16_u *)&g_149c3b630) {
            sub_1457cabe0((uint64_t)v1 + 16, v1);
            v2 = *(uint16_u *)&g_149c3b628;
        } else {
            v2 = v1;
        }
        v3 = *(ptr_u *)&g_149c3b620;
        *(uint16_u *)&g_149c3b628 = v2 + 1;
        *(ptr_u *)(v3 + ((uint64_t)(uint16_t)v2 << 3)) = a1;
        a1->f0x68_8 = 1;
        ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_149c3b600, __noarg);
    }
    if (a1->f0x0_64 != (uint64_t)a2) {
        a1->f0x60_32 = 0;
    }
    sub_145302dc0(a1, a2); return;
}
