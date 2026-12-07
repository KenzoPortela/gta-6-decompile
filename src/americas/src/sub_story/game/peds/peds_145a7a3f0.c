#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145a7a3f0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/peds/peds_1406e3d60.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_14121cce0.h"
#include "americas/src/sub_story/game/peds/peds_141706660.h"
#include "americas/src/sub_story/game/peds/peds_142dbeb80.h"
#include "americas/src/sub_story/game/peds/peds_1450001a0.h"

void sub_145a7a3f0(struct s_145a7a3f0_0 *a1)
{
    sub_145a7a410(a1->f0x8_64);
    sub_141706670(a1); return;
}

void sub_145a7a410(uint64_t a1)
{
    void *v1, *v5;
    uint32_t v2;
    struct s_145a7a410_32 *v3;
    uint64_t v4;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint32_u *)(v1 + 156);
    if ((uint8_t)sub_1450001a0(v2) != 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_14121cce0)(sub_1406e43d0(v2), 0x82b5cb06, 1); return;
    }
    v3 = (struct s_145a7a410_32 *)sub_140651480(*(uint64_u *)&g_14ab56e30, v1, 38, 0, 1, 5);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x70_64;
    v5 = (void *)(((uint64_t)v3 + 31) & 0xfffffffffffffff0);
    if (v4 != 0) {
        ((fn_t)v4)(v5);
    }
    if (v5 != NULL) {
        *(ptr_u *)(v5 + 8) = v1;
    }
    v3->f0x60_64 = (uint64_t)sub_142dbeb80;
    v3->f0x68_64 = (uint64_t)sub_1408d04c0;
    v3->f0x70_64 = (uint64_t)sub_140004380;
    return;
}
