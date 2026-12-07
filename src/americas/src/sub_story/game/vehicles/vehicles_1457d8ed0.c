#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d8ed0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

int32_t sub_1457d8ed0(struct class_146405970 *a1)
{
    uint64_t rbx;
    uint8_t v1;

    v1 = a1->f0x16c_8;
    if ((v1 & 1) == 0) {
        sub_14546c910(a1, 3);
    }
    return (rbx & 0xffffffffffffff00) | (~v1 & 1);
}
