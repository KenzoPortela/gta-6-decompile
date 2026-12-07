#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14016a100.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a630.h"
#include "americas/src/sub_story/game/animation/animation_1408bb230.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_14540c4c0.h"

void sub_14016a100(struct s_14016a100_0 *a1, struct s_14016a100_1 *a2, uint32_t a3)
{
    struct s_14016a100_32 *v1;
    uint64_t v2;
    uint8_t local_28[8];

    v1 = (struct s_14016a100_32 *)sub_144e258f0(a2);
    if (v1 == NULL) {
        sub_1408bb230(a1, a2->f0x38_64); return;
    }
    if (v1->f0x10_32 != 0) {
        v2 = sub_14010a630(v1, a3);
        sub_14540c4c0(v1, local_28, (uint32_t)v2);
        if (*(uint32_u *)local_28 == 0) {
            sub_144e43930(v1, a1); return;
        }
        a1->f0x0_64 = *(uint64_u *)local_28;
        return;
    }
    sub_1408bb230(a1, a2->f0x38_64); return;
}
