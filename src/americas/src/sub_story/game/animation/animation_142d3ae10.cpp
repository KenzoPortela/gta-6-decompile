#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142d3ae10.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/animation/animation_142d3adb0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

uint64_t class_146369bd0::vf11(uint64_t a2, uint64_t a3, uint32_t a4)
{
    void *v1, *v3;
    uint64_t v2;
    uint64_t local_168;
    uint64_t local_160;
    uint8_t local_158[20];
    uint8_t local_140[258];

    if (this->f0x30_64 != 0) {
        *(uint16_u *)local_140 = 0;
        local_168 = 0;
        *(uint8_t *)&local_140[2] = 1;
        *(v256_u *)&local_140[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_140[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_140[72] = 0;
        *(v256_u *)&local_140[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_140[112] = 0;
        *(v256_u *)&local_140[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_140[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_140[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_140[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_140[226] = v256(0, 0, 0, 0);
        sub_14055a920(((struct s_14055a920_0 *)(local_158)));
        *(uint32_u *)&local_158[16] = a4;
        local_160 = a3;
        sub_14055a8c0(((struct s_140096f50_37 *)(local_140)), &local_160);
        sub_144ed0120(local_140, 0, ((void *)(a2)));
        v1 = (void *)this->f0x30_64;
        v2 = VCALL(v1, 6)(v1, local_140, &local_168);
        v3 = (void *)local_168;
        if ((uint8_t)v2 != 0) {
            return (uint64_t)v3;
        }
        if (v3 != NULL) {
            VCALL(v3, 0)(v3, 1);
        }
    }
    return 0;
}
