#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1434e63e0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14079c080.h"
#include "americas/src/sub_story/game/task/ai_142d619b0.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"

void *sub_1434e63e0(struct class_146412c90 *a1, uint32_t a2)
{
    struct s_1434e63e0_32 *v1;
    uint64_t v2, v4;
    uint32_t v3;
    void *v5;
    uint8_t local_78[57];

    v1 = (struct s_1434e63e0_32 *)sub_145238d70(a2);
    v2 = v1->f0x5c_64;
    v3 = v1->f0x58_32;
    if ((((uint32_t)v2 != 0xffff) & (v3 != -1)) == 1) {
        v4 = sub_1405bb2a0(a1->f0x10_64, a1->f0x608_32);
        if (v4 != 0) {
            *(uint128_t *)&local_78[16] = 0;
            *(uint64_u *)&local_78[16] = a1->f0x10_64;
            *(uint32_u *)&local_78[52] = 0x3f800000;
            *(uint32_u *)&local_78[44] = ((uint64_t)(uint8_t)sub_14079c4f0(a1->f0x5d0_32, a1->f0x608_32) << 1) + 1;
            *(uint32_u *)&local_78[48] = 5;
            *(uint128_t *)local_78 = *(uint128_t *)((void *)v1 + 16);
            *(uint32_u *)&local_78[32] = v3;
            *(uint64_u *)&local_78[36] = v2;
            *(uint8_t *)&local_78[56] = (v1->f0x74_8 >> 6) & 1;
            v5 = (void *)sub_142d62110(v4 + 32, local_78);
            return v5;
        }
    }
    return NULL;
}
