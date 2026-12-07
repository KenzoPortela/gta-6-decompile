#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140bc6710.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140162420.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/network/network_140bc68c0.h"
#include "americas/src/sub_story/game/scene/scene_140bc68d0.h"
#include "americas/src/sub_story/game/network/network_14121f0a0.h"
#include "americas/src/sub_story/game/peds/peds_141baf980.h"
#include "americas/src/sub_story/game/scene/scene_143d0d0b0.h"
#include "americas/src/sub_story/game/scene/scene_143d135d0.h"
#include "americas/src/sub_story/game/scene/scene_143d13760.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

int8_t class_146512660::vf145()
{
    uint32_t v1, v5, v9;
    struct s_140bc6710_33 *v2;
    bool v3;
    struct s_140bc6710_32 *v4, *v10, *v11;
    struct s_140bc6710_34 *v6;
    uint128_t v7, v8;
    uint8_t v12;
    uint128_t local_48;
    uint128_t local_38;

    if (this->f0xfa_8 == 14) {
        return 1;
    }
    v1 = this->f0x9c_32;
    v2 = (struct s_140bc6710_33 *)sub_1405ef460(v1);
    v3 = v2 == NULL;
    if (v3) {
        v4 = (struct s_140bc6710_32 *)sub_140830a60(v1);
        if (v4 == NULL) {
            return 1;
        }
        v5 = v1;
    } else {
        if ((v2->f0x1e4_8 & 4) != 0) {
            v6 = (struct s_140bc6710_34 *)sub_1405ef460(v1);
            sub_14121f0a0(v6->f0x8_64, (uint8_t)v6->f0x14_32, &local_38);
            sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(this->f0x9c_32))), &local_48);
            v7 = v_shuffle32x4(v_fmul32x4(local_48, local_38), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            sub_140830990(v6, v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
            return 1;
        }
        if ((uint8_t)sub_140bc68b0(v2->f0x1c_32) != 0) {
            return 1;
        }
        sub_140bc68c0(v2);
        v9 = this->f0x9c_32;
        v4 = (struct s_140bc6710_32 *)sub_140830a60(v9);
        if (v4 == NULL) {
            if ((uint8_t)sub_140bc68d0(((struct s_140bc68d0_0 *)(v2))) == 0) {
                return 1;
            }
            sub_143d11a90(((struct s_1425f3a60_32 *)(v2)));
            return 1;
        }
        v5 = v9;
    }
    if ((v4->f0x8_64 & 0xfffffffffffffff0) == (uint64_t)this) {
        v10 = (struct s_140bc6710_32 *)sub_144f855e0(v5);
        if ((v4->f0x10_8 & 0x20) == 0) {
            if (v10 == NULL || (v10->f0x10_8 & 2) == 0) {
                v11 = (struct s_140bc6710_32 *)sub_144eb3750(v5);
                if (v11 != NULL) {
                    if ((uint8_t)sub_144e52850(v11->f0x9c_32) != 0) {
                        sub_143d135d0(v4, 8);
                    }
                }
            } else {
                sub_143d135d0(v4, 8);
            }
        }
    }
    v12 = 1;
    if (!v3) {
        if ((uint8_t)sub_140bc68d0(((struct s_140bc68d0_0 *)(v2))) != 0) {
            sub_143d11a90(((struct s_1425f3a60_32 *)(v2)));
            sub_143d13760(v4);
            v12 = 0;
        }
    }
    if ((v4->f0x10_8 & 2) != 0) {
        sub_141baf980(v4, v12);
    }
    return 1;
}

int8_t sub_140bc68b0(uint32_t a1)
{
    return *(uint32_u *)&g_1492e1d40 == a1;
}
