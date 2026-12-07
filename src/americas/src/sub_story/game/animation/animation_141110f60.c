#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141110f60.h"
#include "americas/src/sub_story/game/animation/animation_14011c5a0.h"
#include "americas/src/sub_story/game/audio/audio_140be9ec0.h"
#include "americas/src/sub_story/game/animation/animation_141110fb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1428552d0.h"
#include "americas/src/sub_story/game/physics/physics_144fcd1c0.h"

void sub_141110f60(uint32_t a1)
{
    struct s_142857bc0_0 *v1;
    struct s_141110f60_32 *v2;
    struct s_142857c10_0 *v3;

    v1 = (struct s_142857bc0_0 *)sub_141110fb0(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_142857bc0(v1); return;
    }
    v2 = (struct s_141110f60_32 *)sub_144fcd1c0(a1);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = (struct s_142857c10_0 *)v2->f0x158_64;
        if (v3 != NULL) {
            sub_142857c10(v3); return;
        }
    }
    return;
}
