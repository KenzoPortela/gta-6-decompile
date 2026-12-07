#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416de510.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_1452f71a0.h"

int32_t sub_1416de510(struct s_1416de510_0 *a1, struct s_1416de510_1 *a2)
{
    struct s_1416de510_32 *v1;

    v1 = (struct s_1416de510_32 *)sub_1452f71a0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1416de550(v1->f0x10_32, a2->f0x2_16, a2->f0x4_8);
}

int8_t sub_1416de550(uint32_t a1, uint16_t a2, uint8_t a3)
{
    return (a1 == 0) | ((a3 != 0) | (a2 != 23));
}
