#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141430b30.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

uint64_t class_14633ed90::vf1(struct s_140007b80_0 *a2)
{
    void *v1;
    uint64_t v2, v3;
    uint8_t local_120[258];

    v1 = (void *)this->f0x10_64;
    v2 = this->f0x18_64 | (uint64_t)v1;
    if (v2 == 0) {
        return v2;
    }
    if (this->f0x8_64 != 0) {
        v3 = *(uint64_u *)&g_14ab56e38;
        *(uint16_u *)local_120 = 0;
        *(uint8_t *)&local_120[2] = 1;
        *(v256_u *)&local_120[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_120[72] = 0;
        *(v256_u *)&local_120[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_120[112] = 0;
        *(v256_u *)&local_120[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[226] = v256(0, 0, 0, 0);
        sub_144ed0120(local_120, 0, ((void *)(v3)));
        sub_144ed0120(local_120, 1, ((void *)(a2->f0x8_64)));
        sub_144ed0120(local_120, 2, ((void *)(a2->f0x0_64)));
        v2 = sub_14519fae0(((struct class_146600350 *)(this->f0x8_64)), ((struct s_1400704c0_1 *)(local_120)));
        if ((uint8_t)v2 != 0) {
            v1 = (void *)this->f0x10_64;
        } else {
            v1 = (void *)this->f0x18_64;
        }
    }
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = VCALL(v1, 1)(v1);
    }
    return v2;
}
