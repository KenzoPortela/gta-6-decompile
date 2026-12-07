#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14432f130.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1418b48c0.h"
#include "americas/src/sub_story/game/peds/peds_14432f0c0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void class_1465c4960::vf1(struct s_14004dc20_0 *a2)
{
    struct s_14432f130_32 *v1;
    struct s_1418b4b70_0 *v2;
    uint32_t v3;
    uint8_t v4, v5;
    uint8_t local_1c[9];

    v1 = (struct s_14432f130_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1418b4b70_0 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = this->f0x10_32;
    *(uint32_u *)local_1c = v3;
    *(uint8_t *)&local_1c[8] = 1;
    *(uint32_u *)&local_1c[4] = this->f0x18_32;
    v4 = this->f0x1c_8;
    if ((v4 & 2) == 0) {
        v5 = v4;
    } else {
        sub_1418b4b70(v2, ((struct s_1418b4b70_1 *)(local_1c)), 0, this->f0x14_8);
        v5 = this->f0x1c_8;
    }
    if ((v5 & 4) != 0) {
        sub_1418b4b70(v2, ((struct s_1418b4b70_1 *)(local_1c)), 1, this->f0x14_8);
        v5 = this->f0x1c_8;
    }
    if ((v5 & 8) != 0) {
        sub_1418b4b70(v2, ((struct s_1418b4b70_1 *)(local_1c)), 2, this->f0x14_8);
        v5 = this->f0x1c_8;
    }
    if ((v5 & 0x10) != 0) {
        sub_1418b4b70(v2, ((struct s_1418b4b70_1 *)(local_1c)), 3, this->f0x14_8);
        v5 = this->f0x1c_8;
    }
    if ((v5 & 0x20) != 0) {
        sub_1418b4b70(v2, ((struct s_1418b4b70_1 *)(local_1c)), 4, this->f0x14_8);
    }
    return;
}
