#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436ac4e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140e16b00.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_1464bfb70__vf50(uint64_t a1, void *a2)
{
    struct s_1436ac4e0_32 *v1;
    uint32_t v2;

    v1 = *(ptr_u *)a2;
    if (sub_144e6ea40(v1->f0x9c_32) == 0) {
        v2 = 77;
    } else {
        v2 = (uint8_t)sub_140e18450(v1, 1) != 0 ? (uint32_t)639 : 1;
    }
    return v2;
}
