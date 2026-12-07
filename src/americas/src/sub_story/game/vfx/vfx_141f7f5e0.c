#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7f5e0.h"
#include "americas/src/sub_story/game/physics/physics_140106fd0.h"
#include "americas/src/sub_story/game/audio/audio_140178180.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"

int8_t sub_141f7f5e0(uint32_t a1, uint32_t a2)
{
    struct s_141f7f5e0_32 *v1;
    uint64_t v2;

    if ((uint8_t)sub_1401781c0(a1) != 0) {
        v1 = (struct s_141f7f5e0_32 *)sub_144fe37f0(a2);
        if (v1 != NULL) {
            v2 = sub_14519e820(v1->f0x30_32, v1->f0x38_64, *(uint32_u *)(*(uint64_u *)&g_146c40d28 + 104));
            if ((uint32_t)v2 != -1) {
                return 1;
            }
        }
    }
    return 0;
}
