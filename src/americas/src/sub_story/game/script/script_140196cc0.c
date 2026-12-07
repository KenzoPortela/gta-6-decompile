#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140196cc0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_14016a240.h"
#include "americas/src/sub_story/game/system/system_144dacd70.h"
#include "americas/src/sub_story/game/audio/audio_1450508b0.h"
#include "americas/src/sub_story/game/peds/peds_14526e1b0.h"

int8_t sub_140196cc0(void)
{
    sub_140196ce0(*(uint64_u *)&g_14ab56e30, 0);
    return 1;
}

void sub_140196ce0(struct class_1465a8b10 *a1, uint32_t a2)
{
    uint32_t v1;
    uint128_t v2, v3, v4;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint8_t local_278[52];
    uint64_t local_238;

    if (a2 == 0) {
        if (a1->f0x1569_8 != 1 || a1->f0x156a_8 != 1) {
            v1 = 0;
        } else if ((uint8_t)sub_144dacd70() != 0) {
            v1 = 0;
        } else {
            v1 = -(*(int32_u *)&g_14abbef50 / 2);
        }
    } else {
        v1 = 0;
    }
    *(v256_u *)&local_278[20] = v256(0, 0, 0, 0);
    local_238 = 32;
    *(v256_u *)local_278 = v256(0, 0, 0, 0);
    sub_14526e1b0(local_278);
    v2 = *(uint32_u *)&local_278[48];
    v3 = *(uint128_t *)&local_278[32];
    v4 = *(uint128_t *)local_278;
    local_288 = *(uint128_t *)&local_278[16];
    local_2a8 = v3;
    local_298 = v4;
    sub_1450508b0((void *)a1 + 4024, &local_298, &local_2a8, v2, &local_238, &local_288, v1);
    return;
}
