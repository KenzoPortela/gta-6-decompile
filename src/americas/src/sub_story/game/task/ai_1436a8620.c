#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436a8620.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14014c9a0.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"

uint64_t class_1464c6c50__vf30(uint64_t a1, struct s_1436a8620_1 *a2)
{
    struct s_1436a8620_32 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)&g_14a9b3e18;
    if ((uint8_t)sub_14014c9a0(v1->f0xe94_32, v1->f0xe98_64, 0xd36c97a9) == 0) {
        v2 = a2->f0x1d8_64 == 0 ? (uint32_t)38 : 23;
    } else {
        v2 = ((uint64_t)(uint8_t)((int8_t (*)(FD_ANYARGS))sub_140bc1ed0)(a2->f0x10_64, 1, 169)   << 1) + 3;
    }
    return v2;
}
