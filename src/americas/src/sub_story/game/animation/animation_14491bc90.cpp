#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14491bc90.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/text/text_1418cdd00.h"

uint64_t class_146697c50::vf9(struct s_14491bc90_1 *a2)
{
    uint64_t v1;
    uint8_t local_3c[12];
    uint8_t local_30[29];

    v1 = VCALL(a2, 1)(a2);
    if ((uint32_t)v1 == 1) {
        this->f0x350_8 = this->f0x350_8 | 4;
        if (this->f0x60_8 == 2) {
            *(uint64_u *)local_30 = 0;
            *(uint32_u *)&local_30[8] = 3;
            *(uint32_u *)&local_30[24] = 0;
            *(uint8_t *)&local_30[28] = 0;
            *(uint64_u *)&local_30[16] = 0xffffffff00000000;
            *(uint32_u *)local_3c = 3;
            *(uint64_u *)&local_3c[4] = 0x3f40000000000000;
            v1 = sub_1418cdd00(((struct s_14036ec40_0 *)(this)), ((struct s_140214c90_1 *)(local_3c)), ((struct s_140077fc0_33 *)(local_30)), 0);
            this->f0x61_8 = 1;
            this->f0x62_8 = this->f0x62_8 | 2;
        }
    } else {
        if ((uint32_t)v1 != 2) {
            if ((uint32_t)v1 != 3) {
                return v1;
            }
            if (a2->f0x8_32 == 4 && (this->f0x62_8 & 1) == 0) {
                a2->f0x8_64 = 0;
                a2->f0x18_64 = (uint64_t)this;
            }
        }
        if (this->f0x60_8 != 3) {
            this->f0x61_8 = 2;
            this->f0x62_8 = this->f0x62_8 & 0xfd;
        }
    }
    return v1;
}
