#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fdd510.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140e06e90.h"
#include "americas/src/sub_story/game/streaming/streaming_142df0760.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

void class_14637d140::sub_141fdd510()
{
    struct class_146600350 *v1;
    struct class_146600350 *v2;
    uint8_t local_110[258];

    v1 = (struct class_146600350 *)this->f0xe8_64;
    if (v1 != NULL) {
        *(uint16_u *)local_110 = 0;
        *(uint8_t *)&local_110[2] = 1;
        *(v256_u *)&local_110[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_110[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_110[72] = 0;
        *(v256_u *)&local_110[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_110[112] = 0;
        *(v256_u *)&local_110[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_110[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_110[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_110[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_110[226] = v256(0, 0, 0, 0);
        if ((uint8_t)sub_14519fae0(v1, ((struct s_1400704c0_1 *)(local_110))) != 0) {
            sub_142df0af0(this, 3, 1, 0);
            this->f0x123_8 = this->f0x123_8 | 1;
            return;
        }
    }
    v2 = (struct class_146600350 *)this->f0xe0_64;
    if (v2 == NULL) {
        return;
    }
    *(uint16_u *)local_110 = 0;
    *(uint8_t *)&local_110[2] = 1;
    *(v256_u *)&local_110[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_110[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_110[72] = 0;
    *(v256_u *)&local_110[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_110[112] = 0;
    *(v256_u *)&local_110[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_110[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_110[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_110[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_110[226] = v256(0, 0, 0, 0);
    if ((uint8_t)sub_14519fae0(v2, ((struct s_1400704c0_1 *)(local_110))) == 0) {
        return;
    }
    sub_142df0af0(this, 2, 1, 0);
    return;
}
