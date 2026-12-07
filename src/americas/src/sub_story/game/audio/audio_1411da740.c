#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411da740.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/streaming/streaming_1409487d0.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/peds/peds_140bd3520.h"
#include "americas/src/sub_story/game/peds/peds_140fc8b30.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

__regs_t sub_1411da740(struct s_1411da740_0 *a1, uint32_t a2)
{
    uint128_t xmm0;
    struct s_1411da740_33 *v1;
    struct s_140066b50_0 *v2;
    uint64_t v3;

    v1 = *(ptr_u *)a1->f0x0_64;
    if (v1 == NULL) {
        return __regs(  (uint64_t)v1,   xmm0);
    }
    v1 = (struct s_1411da740_33 *)sub_144e6ea40(v1->f0x9c_32);
    if (v1 != NULL && (a2 == 0 || a1->f0x8_32 != 1)) {
        v2 = (struct s_140066b50_0 *)sub_144e6e9f0(v1);
        v3 = sub_140066b50(v2, 0xa062c3e9);
        sub_1402191e0(v2, 0xa062c3e9);
        sub_1400b25e0(v2, 0xcb4b6a55);
        sub_1400b25e0(v2, 0x5537f5bf);
        sub_1402191e0(v2, 0x11fcd7457);
        sub_1402191e0(v2, 0x128064589);
        ((uint64_t (*)(FD_ANYARGS))sub_1402191e0)(v2, 0x2e43e7a8,   &xmm0,   &v1);
        if ((uint8_t)v3 != 0) {
            sub_140a00ca0(a1->f0x0_64);
            sub_140bd3520(a1->f0x0_64);
            sub_140fc8c50(a1->f0x0_64);
            return __tailcall(sub_140437dc0(a1->f0x0_64));
        }
    }
    return __regs(  (uint64_t)v1,   xmm0);
}
