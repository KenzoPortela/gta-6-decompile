#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420499a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_1420580b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47560.h"

int8_t class_1464ecf90::vf1(struct s_14004dc20_0 *a2, void *a3)
{
    struct s_1420499a0_32 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_1420499a0_32 *)sub_144e6ea00(a2, this->f0x8_32);
    if (v1 != NULL) {
        v2 = v1->f0x9c_32;
        if ((uint8_t)sub_144f47560(v2) != 0) {
            v3 = sub_1420580b0(v2);
            if (v3 != 0) {
                sub_144ed0120(a3, this->f0xc_32, ((void *)(v3)));
                return 1;
            }
        }
    }
    return 0;
}
