#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be41a0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a69160.h"
#include "americas/src/sub_story/game/network/network_142962a80.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_144be41a0(struct s_144be41a0_0 *a1)
{
    uint64_t v1, v2;
    struct s_144be41a0_32 *v3;
    uint32_t v4;
    struct s_142963850_0 *v5;
    uint128_t v6;
    uint128_t local_88;
    uint8_t local_78[71];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_78 = v1;
    *(uint64_u *)&local_78[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144be41a0_32 *)sub_14526e340(local_78);
    if (v3 != NULL) {
        v4 = v3->f0x9c_32;
        if ((uint8_t)sub_144e23920(v4) != 0) {
            v5 = (struct s_142963850_0 *)sub_144eda820(v4);
            if (v5 != NULL) {
                v6 = atan2f(v3->f0x44_32, v3->f0x54_32);
                local_88 = *(uint128_t *)((void *)v3 + 112);
                sub_144dc3790(&local_88, local_78);
                *(uint32_u *)&local_78[48] = 0;
                *(v256_u *)&local_78[16] = v256(0, 0, 0, 0);
                *(uint32_u *)&local_78[52] = v6;
                *(uint8_t *)&local_78[56] = 0;
                *(uint64_u *)&local_78[60] = 0xffffffff00000000;
                *(uint16_u *)&local_78[68] = 256;
                *(uint8_t *)&local_78[70] = 0;
                sub_142963850(v5, local_78, 0);
            }
        }
    }
    return;
}
