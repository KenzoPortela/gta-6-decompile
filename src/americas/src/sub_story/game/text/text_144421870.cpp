#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_144421870.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/text/text_141b472d0.h"
#include "americas/src/sub_story/game/system/system_1444217e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"

int32_t class_146606470::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144421870_32 *v1;
    struct s_144421870_33 *v2;

    v1 = (struct s_144421870_32 *)sub_144e6ea20(a2, this->f0x10_32);
    v2 = (struct s_144421870_33 *)sub_144e6ea00(a2, this->f0x14_32);
    if (((v2 == NULL) | (v1 == NULL)) == 0) {
        if (((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1) {
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144ead9e0)(*(uint32_u *)(v2->f0x20_64 + 612), 28)   != 0) {
                return sub_141b472d0(v2, v1, 0, 0);
            }
        }
    }
    return 0;
}
