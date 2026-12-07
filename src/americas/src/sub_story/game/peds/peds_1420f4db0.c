#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1420f4db0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/peds/peds_140445590.h"
#include "americas/src/sub_story/game/peds/peds_140ba1e50.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/peds/peds_144fdec90.h"
#include "americas/src/sub_story/game/peds/peds_145168730.h"

void sub_1420f4db0(struct s_1402a6520_1 *a1)
{
    struct s_1420f4db0_32 *v1;
    uint64_t v2;
    struct s_1420f4db0_33 *v3;
    struct s_144ef3fe0_0 *v4;

    v1 = *(ptr_u *)&g_14a94b7a8;
    *(uint128_u *)a1 = 0;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x138_32;
    }
    v3 = (struct s_1420f4db0_33 *)sub_145168730(v2);
    if (v3 != NULL) {
        v4 = (struct s_144ef3fe0_0 *)sub_144fdec90(v3->f0x38_64);
        if (v4 != NULL) {
            sub_1402a6520(v4, a1, 2); return;
        }
    }
    return;
}
