#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d34a40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/task/ai_142d2fd30.h"
#include "americas/src/sub_story/game/task/ai_142d34890.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"

int8_t class_146374630::vf38(struct s_140001440_32 *a2, struct s_140004ce0_1 *a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1, v2;
    uint64_t v3, v4;

    v1 = a5;
    v2 = (uint32_t)sub_142d2fd30(((void *)(a3->f0x0_64)), a3->f0x8_32, 0x1026be21, this->f0x28_32);
    if ((int32_t)v2 >= 0) {
        v3 = ((uint64_t)(sub_140de5ee0(a2->f0x9c_32)));
        if (v3 != 0) {
            v4 = sub_144dc06c0(*(uint32_u *)(v3 + (uint64_t)v1 * 1392 + 1308));
            if ((uint32_t)v4 >= v2) {
                return 1;
            }
        }
    }
    return 0;
}
