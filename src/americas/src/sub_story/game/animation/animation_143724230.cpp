#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143724230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/streaming/streaming_142de6450.h"
#include "americas/src/sub_story/game/animation/animation_1437241a0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_1464f3830::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t v1, v5;
    struct s_143724230_32 *v2;
    struct s_143724230_33 *v3;
    void *v4;
    uint32_t local_1c;

    v1 = ((uint64_t)(sub_144e6ea00(a2, this->f0x10_32)));
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_143724230_32 *)sub_144e6ea20(a2, this->f0x14_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_143724230_33 *)sub_1401b01d0(v2->f0x9c_32);
    if (v3 != NULL) {
        v4 = (void *)v3->f0x10_64;
        if (v4 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 0))(v4, 18)   != 0) {
                VCALL(v4, 73)(v4, &local_1c);
                v5 = sub_142de6770(local_1c, ((void *)(v1)));
                if ((uint8_t)v5 != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
