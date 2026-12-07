#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1442aebf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/scene/scene_1418f83c0.h"
#include "americas/src/sub_story/game/animation/animation_1420bcec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14266d3d0.h"
#include "americas/src/sub_story/game/network/network_1442aea70.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"
#include "americas/src/sub_story/game/audio/audio_145867f20.h"

uint64_t class_1465d0c60::vf4()
{
    struct s_1442aebf0_32 *v1;
    struct s_1442aebf0_33 *v2;
    struct s_1442aebf0_34 *v3;
    uint32_t v4, v11, v12, v13, v14;
    void *v5, *v10;
    uint64_t v6, v7;
    struct s_1442aebf0_35 *v8;
    struct s_140872980_1 *v9;

    v1 = (struct s_1442aebf0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_1442aebf0_33 *)this->f0x8_64;
    v3 = (struct s_1442aebf0_34 *)v1->f0x20_64;
    do {
        v4 = v3->f0xc_32;
        if (v4 == 0) goto continue_b7;
        v5 = (void *)v3->f0x10_64;
        v6 = (uint64_t)v4 << 3;
        v7 = 0;
        do {
            v8 = ((struct s_14020e2e0_33 *)(*(ptr_u *)(((char *)(v5)) + v7)));
            if (v8 == NULL) goto continue_b6;
            v1 = (struct s_1442aebf0_32 *)VCALL(v8, 0)(v8, 0x24e7293a);
            if ((uint8_t)(uint64_t)v1 == 0) goto continue_b6;
            v1 = (struct s_1442aebf0_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(v8->f0x20_64)), v2->f0x10_32);
            if (v1 == NULL) {
                return (uint64_t)v1;
            }
            v9 = (struct s_140872980_1 *)sub_14266e880(v2->f0x18_32);
            if (v9 == NULL) {
                return (uint64_t)v9;
            }
            v1 = (struct s_1442aebf0_32 *)sub_1452da260(((struct s_1400016d0_33 *)(v1)));
            if (v1 == NULL) {
                return (uint64_t)v1;
            }
            v10 = ((char *)((void *)v1)) + 7024;
            v11 = (uint32_t)v2->f0x1d_8 ^ 1;
            sub_1458682b0(((struct s_14081c390_0 *)(v10)), v11, v9, 0);
            sub_1418f83c0(((struct s_14081c390_0 *)(v10)), v11, v2->f0x1c_8);
            v12 = v2->f0x14_32;
            this->f0x18_32 = v12;
            if (v12 == 0) {
                return v12;
            }
            v13 = *(uint32_u *)&g_14a943768;
            v14 = v13 + (v13 == 0);
            this->f0x1c_32 = v14;
            return v14;
        continue_b6:
            v7 = v7 + 8;
        } while (v6 != v7);
    continue_b7:
        v3 = (struct s_1442aebf0_34 *)v3->f0x28_64;
    } while (v3 != NULL);
    return (uint64_t)v1;
}
