#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145d59b00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/animation/animation_1406817a0.h"
#include "americas/src/sub_story/game/animation/animation_1413235f0.h"
#include "americas/src/sub_story/game/network/network_141a73dd0.h"

void *sub_145d59b00(struct class_146404350 *a1, uint8_t a2)
{
    struct s_141323730_0 *v1;
    uint64_t v2;
    struct class_1463425e0 *v3;
    void *v4;
    uint8_t local_70[5];
    uint8_t local_68[72];

    v1 = (struct s_141323730_0 *)a1->f0x10_64;
    *(uint32_u *)local_70 = 0x1010000;
    *(uint8_t *)&local_70[4] = 1;
    v2 = sub_1413235f0(v1, a1->f0x448_32, local_70);
    if (v2 == 0) {
        v3 = NULL;
    } else {
        *(uint32_u *)&local_68[16] = 1;
        *(uint8_t *)&local_68[20] = 0;
        *(uint8_t *)&local_68[22] = 0;
        *(uint64_u *)&local_68[24] = 0x300000002;
        *(uint32_u *)&local_68[32] = 0;
        *(uint8_t *)&local_68[36] = 0;
        *(uint16_u *)&local_68[37] = 257;
        *(uint32_u *)&local_68[39] = 0;
        *(uint16_u *)&local_68[43] = 0;
        *(uint128_t *)&local_68[48] = 0;
        *(uint64_u *)&local_68[64] = 0;
        v4 = (void *)(v2 + 32);
        *(uint128_t *)local_68 = *(uint128_u *)v4;
        *(uint8_t *)&local_68[21] = a2;
        v3 = (struct class_1463425e0 *)sub_141a73dd0(v1, local_68);
        *(uint128_u *)((void *)a1 + 1104) = *(uint128_u *)v4;
    }
    return (void *)v3;
}
