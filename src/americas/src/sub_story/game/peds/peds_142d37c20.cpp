#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d37c20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/peds/peds_142d37a40.h"
#include "americas/src/sub_story/game/peds/peds_143c97440.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

uint64_t class_146373c30::vf38(struct s_140001440_32 *a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t v2, v3;
    uint64_t local_158;
    uint8_t local_150[20];
    uint8_t local_138[258];

    if (this->f0x28_32 == 0xcd09fced) {
        if (this->f0x30_64 != 0) {
            v1 = a5;
            *(uint16_u *)local_138 = 0;
            *(uint8_t *)&local_138[2] = 1;
            *(v256_u *)&local_138[8] = v256(0, 0, 0, 0);
            *(v256_u *)&local_138[40] = v256(0, 0, 0, 0);
            *(uint16_u *)&local_138[72] = 0;
            *(v256_u *)&local_138[80] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_138[112] = 0;
            *(v256_u *)&local_138[216] = v256(0, 0, 0, 0);
            *(v256_u *)&local_138[120] = v256(0, 0, 0, 0);
            *(v256_u *)&local_138[152] = v256(0, 0, 0, 0);
            *(v256_u *)&local_138[184] = v256(0, 0, 0, 0);
            *(v256_u *)&local_138[226] = v256(0, 0, 0, 0);
            sub_14055a920(((struct s_14055a920_0 *)(local_150)));
            *(uint32_u *)&local_150[16] = v1;
            local_158 = a3;
            sub_14055a8c0(((struct s_140096f50_37 *)(local_138)), &local_158);
            sub_144ed0120(local_138, 0, a2);
            v2 = sub_14519fae0(((struct class_146600350 *)(this->f0x30_64)), ((struct s_1400704c0_1 *)(local_138)));
            return v2;
        }
    }
    v3 = ((uint64_t)(sub_140de5ee0(a2->f0x9c_32)));
    if (v3 == 0) {
        return (v3 & 0xffffffffffffff00) | 1;
    }
    return sub_143c997d0(((void *)(v3)), a4);
}
