#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142d3af20.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/animation/animation_142d3adb0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

uint64_t class_146369bd0::vf38(uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t rax;
    uint64_t v1;
    uint32_t v2;
    uint64_t local_158;
    uint8_t local_150[20];
    uint8_t local_138[258];

    if (this->f0x28_64 == 0) {
        v1 = (rax & 0xffffffffffffff00) | 1;
    } else {
        v2 = a5;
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
        *(uint32_u *)&local_150[16] = v2;
        local_158 = a3;
        sub_14055a8c0(((struct s_140096f50_37 *)(local_138)), &local_158);
        sub_144ed0120(local_138, 0, ((void *)(a2)));
        v1 = sub_14519fae0(((struct class_146600350 *)(this->f0x28_64)), ((struct s_1400704c0_1 *)(local_138)));
    }
    return v1;
}
