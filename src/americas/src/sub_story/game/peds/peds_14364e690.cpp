#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14364e690.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/control/control_14074f3f0.h"
#include "americas/src/sub_story/game/animation/animation_14147c620.h"
#include "americas/src/sub_story/game/peds/peds_14364e630.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t class_14647c490::vf1(struct s_14004dc20_0 *a2)
{
    struct s_14364e690_32 *v1;
    struct s_14364e690_33 *v2;
    uint32_t v3, v4;
    uint8_t v5;
    uint64_t v6;

    v1 = (struct s_14364e690_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_14364e690_33 *)sub_1404dd490(v1->f0x9c_32);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = this->f0x10_32;
    v4 = -(uint32_t)this->f0x14_8;
    if (((uint8_t)v3 & 1) == 0) {
        v5 = v3;
    } else {
        v2->f0x10_32 = (v2->f0x10_32 & 0xfffffffe) | (v4 & 1);
        v5 = this->f0x10_32;
    }
    if ((v5 & 2) != 0) {
        v2->f0x10_32 = (v2->f0x10_32 & 0xfffffffd) | (v4 & 2);
    }
    v6 = sub_14147c7b0(v1->f0x9c_32);
    if ((uint8_t)v6 == 0) {
        v1 = (struct s_14364e690_32 *)v6;
    } else {
        v1 = (struct s_14364e690_32 *)sub_14074f4f0(v1->f0x9c_32);
        if (v1 != NULL) {
            return sub_140424c90(v1);
        }
    }
    return (uint64_t)v1;
}
