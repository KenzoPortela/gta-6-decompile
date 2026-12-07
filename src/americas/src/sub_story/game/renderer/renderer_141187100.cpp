#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141187100.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/animation/animation_141102960.h"
#include "americas/src/sub_story/game/animation/animation_1411029d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141134ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_141187210.h"
#include "americas/src/sub_story/game/renderer/renderer_141187220.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"

int32_t class_1463fe530::vf4(struct s_141187100_1 *a2)
{
    struct s_141187100_32 *v1;
    void *v2, *v7;
    uint64_t v3;
    struct s_141187100_33 *v4;
    struct s_141187100_34 *v5;
    uint8_t v6;
    uint8_t local_e8[190];

    v1 = (struct s_141187100_32 *)a2->f0x58_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)a2->f0x50_64;
    if (v2 == NULL) {
        return 0;
    }
    if ((v1->f0xd0_32 & 0x7ff) != 114) {
        v3 = 0;
    } else {
        sub_141134ca0(((struct s_141134ca0_0 *)(local_e8)));
        v4 = (struct s_141187100_33 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
        if (v4 != NULL) {
            VCALL(v2, 109)(v2, v4, local_e8);
            v5 = (struct s_141187100_34 *)sub_144fdf400(v4->f0x9c_32);
            if (v5 != NULL) {
                v6 = v5->f0xbe5_8;
                v7 = (void *)sub_1411029d0(v5->f0xbd0_64, v6);
                if (v7 != NULL && v6 == 0) {
                    VCALL(v7, 59)(v7, v4, local_e8);
                }
            }
        }
        if (*(uint32_u *)&local_e8[152] == 13) {
            if (*(uint32_u *)&local_e8[156] == 0) {
                *(uint32_u *)&local_e8[156] = 47;
            }
        }
        sub_141187210(this->f0x8_32, ((struct s_1400f9670_36 *)(local_e8)));
        *(uint8_t *)&local_e8[189] = 1;
        v3 = sub_141187220(((struct s_140e5e5d0_1 *)(local_e8)), v4->f0x9c_32);
    }
    return v3;
}
