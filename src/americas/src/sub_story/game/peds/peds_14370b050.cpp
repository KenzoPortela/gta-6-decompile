#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14370b050.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1430147f0.h"
#include "americas/src/sub_story/game/peds/peds_14370a970.h"
#include "americas/src/sub_story/game/peds/peds_14370afc0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"

int8_t class_1464ff290::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14370b050_32 *v1;
    struct s_14370b050_33 *v2;
    uint32_t v3, v4;
    struct s_14370b050_34 *v5;
    uint64_t v6, v7;

    v1 = (struct s_14370b050_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14370b050_33 *)sub_144f68b80(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x1428_32;
    if (v3 == 0) {
        return 0;
    }
    v4 = v2->f0xcbf0_32;
    v5 = ((struct s_14370b050_34 *)(*(ptr_u *)(v2->f0x1420_64 + ((uint64_t)(v4 % v3) << 3))));
    if (v5 == NULL) {
        return 0;
    }
    while (v5->f0x0_32 != v4) {
        v5 = (struct s_14370b050_34 *)v5->f0x258_64;
        if (v5 == NULL) {
            return 0;
        }
    }
    if (this->f0x1c_8 == 1) {
        v6 = sub_143014860(((struct s_14012ea30_0 *)(((char *)((void *)v5)) + 68)), this->f0x14_32, this->f0x18_32);
        if ((uint8_t)v6 != 0) {
            return 1;
        }
    }
    if (this->f0x1d_8 == 1) {
        v7 = sub_143014860(((struct s_14012ea30_0 *)(((char *)((void *)v5)) + 100)), this->f0x14_32, this->f0x18_32);
        if ((uint8_t)v7 != 0) {
            return 1;
        }
    }
    return 0;
}
