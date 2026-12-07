#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1420485a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_140239c10.h"
#include "americas/src/sub_story/game/renderer/renderer_140610990.h"
#include "americas/src/sub_story/game/task/ai_1406983f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"

int8_t class_1464f50f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420485a0_32 *v1;
    struct s_1420485a0_33 *v2;
    struct s_1420485a0_34 *v3;
    uint32_t v4;

    v1 = (struct s_1420485a0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1420485a0_33 *)sub_144efb210(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1420485a0_34 *)sub_140698610(v2->f0x294_32);
    if (v3 != NULL) {
        if ((~v3->f0xf0_32 & this->f0x14_32) == 0) {
            v4 = ~v3->f0xf4_32 & this->f0x18_32;
            if (v4 == 0) {
                return 1;
            }
        }
    }
    return 0;
}
