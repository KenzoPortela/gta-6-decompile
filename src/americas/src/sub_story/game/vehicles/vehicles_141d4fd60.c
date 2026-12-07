#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4fd60.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"

int32_t sub_141d4fd60(struct s_141d4fd60_0 *a1)
{
    uint32_t v1, v2;

    if ((int8_t)a1->f0x10_8 < 0) {
        v1 = sub_1403feb80(a1, __noarg, __noarg)   * 9;
        v2 = ((v1 >> 11) ^ v1) * 0x8001;
    } else {
        v2 = a1->f0x4_32;
    }
    return v2;
}
