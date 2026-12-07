#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1453ef3a0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/task/ai_140b8b500.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"

uint64_t sub_1453ef3a0(uint32_t a1, uint8_t a2, struct s_1453ef3a0_2 *a3)
{
    uint64_t v1;
    uint128_t local_18;

    *(v256_u *)a3 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a3 + 32) = v256(0, 0, 0, 0);
    a3->f0x0_32 = 0x3f800000;
    a3->f0x14_32 = 0x3f800000;
    a3->f0x28_32 = 0x3f800000;
    if ((a2 & 1) != 0) {
        v1 = 0x3f800000;
    } else {
        v1 = sub_144de7c70(a1);
        if (v1 != 0) {
            local_18 = *(uint128_t *)(v1 + 112);
            sub_144dc3790(&local_18, (void *)a3 + 48);
        }
    }
    return v1;
}
