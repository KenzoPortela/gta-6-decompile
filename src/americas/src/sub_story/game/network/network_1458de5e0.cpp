#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458de5e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1400febc0.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/task/ai_1415510f0.h"
#include "americas/src/sub_story/game/text/text_14195f600.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf6a60.h"
#include "americas/src/sub_story/game/task/ai_143b7e0b0.h"
#include "americas/src/sub_story/game/audio/audio_1443ba8b0.h"
#include "americas/src/sub_story/game/network/network_14472e820.h"
#include "americas/src/sub_story/game/peds/peds_14472ea20.h"
#include "americas/src/sub_story/game/peds/peds_14472ebf0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_1451e9e00.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/network/network_145939870.h"

int32_t class_146670a50::vf28()
{
    struct s_1458de5e0_33 *v1;
    struct s_1458de5e0_34 *v2;
    uint32_t v3, v5, v6, v7, v8;
    uint64_t v4, v12, v13;
    struct s_1458de5e0_32 *v9;
    uint128_t v10;
    struct s_1458de5e0_35 *v11;

    if ((uint8_t)sub_141bf6a60(((struct class_1462e6510 *)(this->f0x10_64)), this->f0x3e8_8) != 0) {
        if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(this)), 114) != 0) {
            return 1;
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_143b7f580)(this, 114)   == 0) {
            return 0;
        }
        sub_14472e820(this, 0);
    } else {
        if (this->f0x1f4_8 == 1) {
            ((struct class_1465f6470 *)((struct class_1465f6470 *)((uint64_t)this + 368)))->vf1();
        }
        v1 = (struct s_1458de5e0_33 *)sub_144da10f0(*(uint32_u *)(this->f0x10_64 + 156));
        v2 = (struct s_1458de5e0_34 *)sub_1400febc0(((void *)(v1->f0x650_64)), ((void *)(v1->f0x660_64)), 442, 1);
        if (v2 != NULL) {
            v3 = v2->f0x838_32;
            v4 = sub_145939870(this);
            if ((v3 >> 22) & 1) {
                if ((uint8_t)v4 == 0) {
                    v5 = v2->f0x838_32;
                    if ((v5 >> 22) & 1) {
                        v6 = v5 & 0xffbfffff;
                        v2->f0x838_32 = v6;
                    }
                }
            } else if ((uint8_t)v4 != 0) {
                v7 = v2->f0x838_32;
                if (!((v7 >> 22) & 1)) {
                    v8 = v7 | 0x400000;
                    v2->f0x838_32 = v8;
                }
            }
        }
        v9 = (struct s_1458de5e0_32 *)this->f0x10_64;
        v10 = sub_1451e9e50(v9->f0xf8_16, 4.0f, 9.0f, 0xb3bcce56);
        if (!(this->f0xd8_f32 >= as_f32((uint32_t)v10))) {
            return 0;
        }
        v11 = (struct s_1458de5e0_35 *)sub_141460980(v9->f0x9c_32);
        if (v11 == NULL) {
            return 0;
        }
        if ((uint8_t)sub_14472ea20(this) == 0) {
            if ((uint8_t)sub_14472ebf0(this) == 0) {
                return 0;
            }
            v12 = v11->f0x14_32;
            v13 = 64;
        } else {
            v12 = v11->f0x14_32;
            v13 = 105;
        }
        sub_14195f600(v12, v13, 0);
    }
    return 0;
}
