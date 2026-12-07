#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1418a2ee0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/network/network_141636520.h"
#include "americas/src/sub_story/game/text/text_1418a3020.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/stats/stats_14505a3a0.h"
#include "americas/src/sub_story/game/stats/stats_1457d2fc0.h"

int8_t class_14653ad30::vf21(uint64_t a2, uint64_t a3)
{
    struct s_1418a2ee0_33 *v1;
    struct s_1418a2ee0_34 *v2;
    uint32_t v3, v4;
    uint16_t v5, v7;
    struct s_1418a2ee0_35 *v6;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_1418a2ee0_33 *)sub_144dd7510(*(uint32_u *)(this->f0x10_64 + 156));
    if (v1 != NULL) {
        sub_14505a930(sub_144eb3550(v1->f0x9c_32), 6, 1);
        v2 = (struct s_1418a2ee0_34 *)sub_144e24670(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = v2->f0x10_32;
            if (!((v3 >> 8) & 1)) {
                v2->f0x10_32 = v3 | 0x100;
                if ((v2->f0x30_64 | v2->f0x20_64) != 0) {
                    ((fn_t)v2->f0x38_64)(((char *)((void *)v2)) + 32, 8, 1);
                }
            }
        }
    }
    v4 = this->f0xd0_32;
    if ((v4 & 0x1fc0000) != 0xc0000) {
        sub_144ecf9b0();
        return 1;
    }
    v5 = this->f0x1d6_16;
    if ((uint8_t)sub_1405514e0(v5) == 0) {
        sub_144ecf9b0();
        return 1;
    }
    v6 = (struct s_1418a2ee0_35 *)sub_1418a3020(((struct s_1400016d0_33 *)(this->f0x10_64)), v4);
    if (v6 == NULL) {
        sub_144ecf9b0();
        return 1;
    }
    if ((v6->f0xd0_32 & 0x1fc0000) != 0x180000 || v5 != v6->f0x8f2_16) {
        if (v5 != 0) {
            v7 = this->f0x1d4_16;
            this->f0x1d4_16 = ((uint32_t)(((int8_t)v7 < 0) & (v5 == 3)) << 8) | ((uint32_t)v7 & 0xfffffeff);
            sub_1457d2fc0(((struct s_1457d2fc0_0 *)(v6)), v5);
            this->f0x1d6_16 = 0;
        }
    }
    sub_144ecf9b0();
    return 1;
}
