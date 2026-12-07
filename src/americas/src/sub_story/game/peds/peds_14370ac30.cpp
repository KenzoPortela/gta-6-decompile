#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14370ac30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1430147f0.h"
#include "americas/src/sub_story/game/peds/peds_14370a970.h"
#include "americas/src/sub_story/game/peds/peds_14370aba0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"

int32_t class_1464ff410::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14370ac30_32 *v1;
    struct s_14370ac30_33 *v2;
    uint32_t v3, v4;
    struct s_14370ac30_34 *v5;

    v1 = (struct s_14370ac30_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14370ac30_33 *)sub_144f68b80(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x1428_32;
    if (v3 == 0) {
        return 0;
    }
    v4 = v2->f0xcbf0_32;
    v5 = ((struct s_14370ac30_34 *)(*(ptr_u *)(v2->f0x1420_64 + ((uint64_t)(v4 % v3) << 3))));
    for (; v5 != NULL; v5 = ((struct s_14370ac30_34 *)(v5->f0x258_64))) {
        if (v5->f0x0_32 == v4) {
            return sub_143014860(((struct s_14012ea30_0 *)(((char *)((void *)v5)) + 36)), this->f0x14_32, this->f0x18_32);
        }
    }
    return 0;
}
