#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144e32090.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/audio/audio_140327f80.h"
#include "americas/src/sub_story/game/peds/peds_140433590.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/system/system_14067aab0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144e32130.h"

uint64_t sub_144e32090(struct s_144e32090_0 *a1, struct s_144e32090_1 *a2, struct s_144e32090_2 *a3, void *a4)
{
    a1->f0x20_64 = (uint64_t)a3;
    if (a4 != NULL) {
        sub_144e2aaa0(a1, *(uint64_u *)a4, 1);
    } else {
        sub_144e2abb0(a3->f0x10_64, a1, a3->f0x8_64, a2->f0x40_64);
    }
    return sub_144e320f0(a1, a2, a3->f0x0_64, a1->f0x0_64);
}

uint64_t sub_144e320f0(struct s_144e320f0_0 *a1, struct s_144e320f0_1 *a2, uint64_t a3, struct s_144e2aaa0_1 *a4)
{
    uint64_t v1;

    sub_144e2aaa0(a1, a4, 1);
    a1->f0x8_64 = a2->f0x40_64;
    v1 = sub_144e32130(a2);
    a1->f0x10_64 = v1;
    a1->f0x18_64 = a3;
    return v1;
}
