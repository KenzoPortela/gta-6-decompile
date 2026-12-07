#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14441e050.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/vfx/vfx_1401d89d0.h"
#include "americas/src/sub_story/game/peds/peds_144310d00.h"
#include "americas/src/sub_story/game/renderer/renderer_144332550.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_146608510::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14441e050_32 *v1;
    uint8_t v2;
    struct s_1401d89d0_1 *v3;

    v1 = (struct s_14441e050_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = v1->f0x30_8;
        if (v2 == 4) {
            return sub_144333210(v1);
        }
        if (v2 == 3) {
            v1 = (struct s_14441e050_32 *)sub_144310e90(v1);
            if (v1 != NULL) {
                v3 = (struct s_1401d89d0_1 *)v1->f0x0_64;
                if (v3 != NULL) {
                    v1 = (struct s_14441e050_32 *)sub_1401d89d0(((struct s_1401eb240_34 *)(((char *)((void *)v1)) + 128)), v3);
                    if (v1 != NULL) {
                        return sub_144333210(v1);
                    }
                }
            }
        }
        return this->f0x14_8;
    }
    return 0;
}
