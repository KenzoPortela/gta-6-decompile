#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14557b7f0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/network/network_141a2be80.h"
#include "americas/src/sub_story/game/animation/animation_1435f2310.h"
#include "americas/src/sub_story/game/renderer/renderer_1435f2c70.h"
#include "americas/src/sub_story/game/physics/physics_145560970.h"

void sub_14557b7f0(void)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8;
    uint64_t v2;
    struct s_145560970_0 *v9;
    uint8_t local_ac[8];
    uint8_t local_a4[4];
    uint8_t local_a0[32];
    uint8_t local_80[40];

    v1 = *(uint32_u *)&g_14a1e78c4;
    v2 = 0;
    v3 = 0;
    v4 = 0;
    v5 = 0;
    for (;;) {
        v6 = *(uint16_u *)(g_14a184c20 + v2 * 3184) != 0xffff;
        v7 = v3 + v6;
        v8 = v4 + v6;
        if (v8 > 9 || v7 >= v1) {
            v9 = *(ptr_u *)&g_14a210cb0;
            *(uint32_u *)local_ac = v5;
            *(uint32_u *)&local_ac[4] = v2;
            *(ptr_u *)local_a0 = local_ac;
            *(ptr_u *)&local_a0[8] = (void *)sub_1435f2c70;
            *(uint64_u *)local_80 = 0;
            *(uint32_u *)&local_80[24] = 4;
            *(uint64_u *)&local_80[32] = 0;
            *(uint64_u *)&local_80[8] = 12;
            *(uint64_u *)&local_80[16] = 0x400000005;
            *(ptr_u *)&local_a0[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
            sub_1400548c0(v9, local_a4, local_a0, local_80);
            v2 = v2 + 1;
            if (v7 == v1) break;
            v4 = 0;
            v5 = v2;
        } else {
            v2 = v2 + 1;
            v4 = v8;
        }
        if (v2 == 128) break;
        v3 = v7;
    }
    return;
}
