#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1443ea8c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabe60.h"
#include "americas/src/sub_story/game/script/script_1443ea850.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_14661efd0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443ea8c0_32 *v1;
    uint32_t v2, v6;
    struct s_1443ea8c0_33 *v3;
    uint64_t v4, v7;
    struct s_1443ea8c0_34 *v5;

    v1 = (struct s_1443ea8c0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_1443ea8c0_33 *)sub_144da6540(v2);
    if (v3 != NULL) {
        v4 = v3->f0x1130_64;
        if (v4 != 0) {
            v5 = (struct s_1443ea8c0_34 *)sub_144d9f7c0(v2);
            if (v5 != NULL) {
                if ((uint8_t)sub_144e2caf0(((struct s_140030d60_0 *)(((char *)((void *)v5)) + 5296))) != 0) {
                    v6 = v5->f0x170_32 & 0x800;
                    if (v6 == 0) {
                        if (v5->f0x1610_64 == v4) {
                            return 1;
                        }
                    }
                }
            }
        }
    }
    v7 = sub_140aba790(v1->f0x9c_32);
    if ((uint8_t)v7 != 0) {
        return 1;
    }
    return 0;
}
