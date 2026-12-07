#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145493c40.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140794c30.h"
#include "americas/src/sub_story/game/system/system_140ac0700.h"
#include "americas/src/sub_story/game/network/network_141a2be80.h"
#include "americas/src/sub_story/game/animation/animation_1435f2310.h"
#include "americas/src/sub_story/game/animation/animation_1435f2cb0.h"
#include "americas/src/sub_story/game/physics/physics_145560970.h"

void sub_145493c40(void)
{
    uint32_t v1, v2, v4, v5, v6, v7, v8, v9;
    uint64_t v3;
    struct s_145560970_0 *v10;
    uint8_t local_c0[12];
    uint8_t local_b4[4];
    uint8_t local_b0[32];
    uint8_t local_90[40];

    v1 = *(uint32_u *)&g_14abbef4c;
    *(uint32_u *)&g_14a184034 = 0;
    v2 = *(uint32_u *)&g_14a1e78c4;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    v4 = 0;
    v5 = 0;
    v6 = 0;
    do {
        v7 = *(uint16_u *)(g_14a184c20 + v3 * 3184) != 0xffff;
        v8 = v4 + v7;
        v9 = v5 + v7;
        if (v9 > 9 || v8 >= v2) {
            v10 = *(ptr_u *)&g_14a210cb0;
            *(uint32_u *)local_c0 = v6;
            *(uint32_u *)&local_c0[4] = v3;
            *(uint32_u *)&local_c0[8] = v1;
            *(ptr_u *)local_b0 = local_c0;
            *(ptr_u *)&local_b0[8] = (void *)sub_1435f2cb0;
            *(uint64_u *)local_90 = 0;
            *(uint32_u *)&local_90[24] = 4;
            *(uint64_u *)&local_90[32] = 0;
            *(uint64_u *)&local_90[8] = 12;
            *(uint64_u *)&local_90[16] = 0x400000005;
            *(ptr_u *)&local_b0[16] = (void *)sub_140ac0700;
            *(ptr_u *)&local_b0[24] = (void *)sub_140004380;
            sub_1400548c0(v10, local_b4, local_b0, local_90);
            v3 = v3 + 1;
            if (v8 == v2) {
                return;
            }
            v5 = 0;
            v6 = v3;
        } else {
            v3 = v3 + 1;
            v5 = v9;
        }
        v4 = v8;
    } while (v3 != 128);
    return;
}
