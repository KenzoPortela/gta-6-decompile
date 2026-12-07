#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d30a10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/task/ai_142d306c0.h"
#include "americas/src/sub_story/game/task/ai_142d30a60.h"

int32_t class_1463758f0::vf38(struct s_140001440_32 *a2, struct s_140004ce0_1 *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_140504440(((void *)(a3->f0x0_64)), a3->f0x8_32, 0xdab9bc95)));
    if (v1 == 0) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    return sub_142d30a60(((struct class_146372e70 *)(this)), ((void *)(v1)), a2, a3, a5);
}
