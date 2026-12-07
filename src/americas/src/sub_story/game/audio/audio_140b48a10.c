#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140b48a10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6e8e0.h"
#include "americas/src/sub_story/game/physics/physics_145181e60.h"

int32_t sub_140b48a10(uint32_t a1, struct s_140b48a20_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    return sub_140b48a20(a1, a2, a3, a4, a5);
}

int32_t sub_140b48a20(uint32_t a1, struct s_140b48a20_1 *a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1;
    uint8_t local_70[40];

    v1 = a5;
    *(uint64_u *)local_70 = 1;
    *(uint128_u *)&local_70[16] = *(uint128_u *)a2;
    *(uint64_u *)&local_70[32] = a2->f0x10_64;
    return sub_145181e90(a1, local_70, a3, sub_141f6e8e0, a4, v1);
}
