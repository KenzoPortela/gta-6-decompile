#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14441c460.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14441c3d0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"

int8_t class_146609170::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14441c460_32 *v1;
    struct s_14441c460_33 *v2;
    uint32_t v3, v5, v6;
    struct s_14441c460_34 *v4;

    v1 = (struct s_14441c460_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14441c460_33 *)sub_14520f7a0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x418_32;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
        v5 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)(v3 & 0x1ffff) << 2));
        if ((~v5 & v4->f0x30_32) == 0) {
            v6 = v3 & 0xfffe0000;
            if ((v5 & 0x7fe0000) == v6) {
                if (v4->f0x0_64 != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
