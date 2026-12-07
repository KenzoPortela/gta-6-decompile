#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142043fa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/animation/animation_140e6a070.h"
#include "americas/src/sub_story/game/system/system_142043f60.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/task/ai_1454387e0.h"

int8_t class_1464fdaf0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_142043fa0_32 *v1;
    struct s_142043fa0_33 *v2;

    v1 = (struct s_142043fa0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142043fa0_33 *)sub_144f68b80(v1->f0x9c_32);
    if (v2 != NULL) {
        if (this->f0x14_8 != 1) {
            return (v2->f0xcc8d_8 & 8) >> 3;
        }
        return sub_1454387e0(((struct s_1409f1ff0_33 *)(v2)));
    }
    return 0;
}
