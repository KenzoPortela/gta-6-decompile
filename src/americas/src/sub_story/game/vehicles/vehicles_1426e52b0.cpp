#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1426e52b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1403e32e0.h"
#include "americas/src/sub_story/game/task/ai_1403e3370.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140e68dc0.h"

int8_t class_14620bbf0::vf40(struct s_140001440_32 *a2, struct s_1403e32e0_2 *a3)
{
    uint32_t v1;

    if (a3->f0x150_8 == 0) {
        v1 = a3->f0x40_32;
        if (v1 - 9 >= 2 && v1 != 265) {
            return sub_1403e3370(((struct class_146209ce0 *)(this)), a2, a3);
        }
    }
    return 1;
}
