#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420621a0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/task/ai_1438ac900.h"

int32_t sub_1420621a0(struct class_14651a0e0 *a1)
{
    struct s_1420621a0_32 *v1;

    if ((uint8_t)sub_140eccea0(a1, 0) == 0) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14a02ceb0;
    if (*(uint8_t *)(v1->f0x0_64 + (a1->f0x14c_32 & 0x1ffff) * v1->f0x8_32 + 98) == 1) {
        if (sub_1438ad170(a1) != 0) {
            return 0;
        }
    }
    return 1;
}
