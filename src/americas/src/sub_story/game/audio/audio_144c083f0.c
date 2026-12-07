#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c083f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/audio/audio_142a991d0.h"
#include "americas/src/sub_story/game/script/script_142aa4720.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"

void sub_144c083f0(struct s_1402a6520_1 *a1, uint32_t a2, uint32_t a3)
{
    struct s_142aa6c00_0 *v1;
    struct s_144c083f0_32 *v2;
    struct s_144ef3fe0_0 *v3;
    uint32_t local_14;

    *(uint128_u *)a1 = 0;
    v1 = *(ptr_u *)&g_14ab739c0;
    local_14 = a2;
    v2 = (struct s_144c083f0_32 *)sub_142aa6c00(v1, &local_14);
    if (v2 != NULL) {
        v3 = (struct s_144ef3fe0_0 *)sub_142a991d0(v2->f0x28_64, v2->f0x30_16, a3);
        if (v3 != NULL) {
            sub_1402a6520(v3, a1, 2); return;
        }
    }
    return;
}
