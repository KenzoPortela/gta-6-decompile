#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1436b0c00.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/scene/scene_1409cc560.h"
#include "americas/src/sub_story/game/streaming/streaming_143084940.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/animation/animation_1452feca0.h"
#include "americas/src/sub_story/game/physics/physics_145440e00.h"

int32_t sub_1436b0c00(uint32_t a1)
{
    struct s_1436b0c00_32 *v1;
    uint32_t v2, v6;
    struct s_1452feca0_0 *v3;
    uint64_t v4, v7;
    struct s_1436b0c00_33 *v5;
    uint8_t local_38[24];

    v1 = (struct s_1436b0c00_32 *)sub_144f3e9a0(a1, 0, 0xffffffff);
    if (v1 == NULL) {
        v2 = 330;
    } else {
        v3 = (struct s_1452feca0_0 *)v1->f0x1e0_64;
        v4 = v1->f0x3f0_64;
        v5 = (struct s_1436b0c00_33 *)sub_145440e00(v3, v4);
        if (v5 == NULL) {
            v2 = 331;
        } else {
            if ((uint8_t)sub_1409cca30(v3, v4) == 0) {
                return 449;
            }
            v6 = v5->f0x38_32;
            if ((v6 >> 19) & 1) {
                v2 = 332;
            } else if ((v6 >> 20) & 1) {
                v2 = 418;
            } else {
                *(uint128_t *)local_38 = 0;
                *(uint64_u *)&local_38[16] = 0;
                v2 = (uint8_t)sub_143084a70(v1, local_38, v1->f0x604_32) != 0 ? (uint32_t)1 : 849;
                v7 = *(uint64_u *)&local_38[16];
                if (v7 != 0) {
                    sub_144d9c130(v7);
                }
            }
        }
    }
    return v2;
}
