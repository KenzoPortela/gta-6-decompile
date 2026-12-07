#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141755bb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1403acc30.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"

int8_t class_1466056f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_141755bb0_32 *v1;
    uint8_t v2, v5;
    struct s_141755bb0_33 *v3, *v4;

    v1 = (struct s_141755bb0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_141755bb0_33 *)sub_144f013e0(v1->f0x9c_32);
        if (v3 == NULL) {
            v4 = v3;
            v5 = __clobbered_rcx;
        } else {
            v4 = (struct s_141755bb0_33 *)sub_141755c10(*(uint32_u *)(v3->f0x58_64 + 156), this->f0x14_32);
            v5 = (uint8_t)(uint64_t)v4;
        }
        v2 = (v3 != NULL) & v5;
    }
    return v2;
}

int32_t sub_141755c10(uint32_t a1, uint32_t a2)
{
    return sub_1403accb0(a1, a2);
}
