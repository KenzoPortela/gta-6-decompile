#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145947240.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/scene/scene_140ec14f0.h"
#include "americas/src/sub_story/game/animation/animation_1417b46a0.h"
#include "americas/src/sub_story/game/network/network_141a93990.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"

int8_t sub_145947240(uint32_t a1, void *a2, void *a3)
{
    struct s_145947240_33 *v1;
    struct s_145947240_34 *v2;
    struct s_144d9f880_0 *v3;
    uint32_t v4;

    v1 = *(ptr_u *)(sub_141a93990() + 8);
    v2 = (struct s_145947240_34 *)sub_1400ff260(v1->f0x10_64, v1->f0x18_16, a1);
    if (v2 != NULL) {
        v3 = (struct s_144d9f880_0 *)VCALL(v2, 7)(v2, __noarg, a1);
        if ((uint8_t)sub_144d9f880(v3, *(uint64_u *)&g_146da7588) != 0) {
            *(uint32_u *)a2 = v2->f0x14_32;
            v4 = v2->f0x18_32;
            *(uint32_u *)a3 = v4;
            return 1;
        }
    }
    return 0;
}
