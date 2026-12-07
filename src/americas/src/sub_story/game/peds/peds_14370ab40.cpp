#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14370ab40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_14370aad0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"

int8_t class_1464ff470::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14370ab40_32 *v1;
    struct s_14370ab40_33 *v2;
    int32_t v3;
    int8_t v4;
    uint8_t v5;

    v1 = (struct s_14370ab40_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14370ab40_33 *)sub_144f68b80(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = v2->f0xccbd_8;
        if (v3 >= (int8_t)this->f0x14_8) {
            v4 = this->f0x15_8;
            v5 = 1;
            if (v4 == -1 || v3 < v4) {
                return v5;
            }
        }
    }
    return 0;
}
