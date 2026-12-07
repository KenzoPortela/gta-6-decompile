#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1428404f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c7e60.h"
#include "americas/src/sub_story/game/task/ai_142023690.h"
#include "americas/src/sub_story/game/animation/animation_143725900.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

uint64_t sub_1428404f0(struct s_1428404f0_0 *a1, uint64_t a2)
{
    void *v1;
    uint32_t v2;
    struct class_146600350 *v3;
    uint64_t v4;
    uint8_t local_128[258];

    if (((a2 == 0) | (a1 == NULL)) == 0) {
        v1 = *(ptr_u *)&g_148f00338;
        v2 = (uint8_t)sub_142023690(a1->f0x9c_32) != 0 ? (uint32_t)0xd561dec4 : 0xfcc99e9a;
        v3 = (struct class_146600350 *)sub_143725900(*(uint64_u *)v1, v2);
        if (v3 != NULL) {
            *(uint16_u *)local_128 = 0;
            *(uint8_t *)&local_128[2] = 1;
            *(v256_u *)&local_128[8] = v256(0, 0, 0, 0);
            *(v256_u *)&local_128[40] = v256(0, 0, 0, 0);
            *(uint16_u *)&local_128[72] = 0;
            *(v256_u *)&local_128[80] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_128[112] = 0;
            *(v256_u *)&local_128[216] = v256(0, 0, 0, 0);
            *(v256_u *)&local_128[120] = v256(0, 0, 0, 0);
            *(v256_u *)&local_128[152] = v256(0, 0, 0, 0);
            *(v256_u *)&local_128[184] = v256(0, 0, 0, 0);
            *(v256_u *)&local_128[226] = v256(0, 0, 0, 0);
            sub_144ed0120(local_128, 0, a1);
            sub_144ed0120(local_128, 1, a2);
            v4 = sub_14519fae0(v3, local_128);
            return v4;
        }
    }
    return 0;
}
