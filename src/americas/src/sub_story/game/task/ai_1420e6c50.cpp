#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1420e6c50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/task/ai_1420e6bd0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6100.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"

int8_t class_14660d5b0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e6c50_32 *v1;
    uint8_t v2, v5;
    uint64_t v3;
    bool v4;
    struct s_1420e6c50_33 *v6;
    uint32_t v7;

    v1 = (struct s_1420e6c50_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = ((uint64_t)(sub_144ef6110(v1->f0x9c_32)));
        v4 = v3 != 0;
        if (!v4) {
            v5 = __clobbered_rcx;
            return v4 & v5;
        }
        v6 = (struct s_1420e6c50_33 *)sub_144ef6100(((void *)(v3)));
        if ((~v6->f0x8_32 & this->f0x14_32) == 0) {
            v7 = ~v6->f0xc_32 & this->f0x18_32;
            if (v7 == 0) {
                v5 = (~v6->f0x10_32 & this->f0x1c_32) == 0;
                return v4 & v5;
            }
        }
        v5 = 0;
        v2 = v4 & v5;
    }
    return v2;
}
