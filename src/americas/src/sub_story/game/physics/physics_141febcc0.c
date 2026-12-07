#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141febcc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/network/network_14054b920.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/script/script_142f70d40.h"
#include "americas/src/sub_story/game/physics/physics_145560970.h"

void sub_141febcc0(void)
{
    uint32_t v1, v3, v4, v6;
    int32_t v2;
    struct s_145560970_0 *v5;
    uint32_t local_a8;
    uint8_t local_a4[4];
    uint8_t local_a0[32];
    uint8_t local_80[40];

    v1 = *(uint32_u *)&g_147efe944;
    if (v1 < 60) {
        v2 = v1;
    } else {
        v2 = 60;
    }
    *(uint32_u *)&g_147eff150 = v2;
    v3 = f32_to_i64_trunc(f32_round_ceil((float)v2 * 0.1f));
    *(uint32_u *)&g_147eff14c = v3;
    if (v3 != 0) {
        v4 = 0;
        do {
            v5 = *(ptr_u *)&g_14a210cb0;
            *(uint64_u *)local_80 = 0;
            *(uint32_u *)&local_80[24] = 4;
            *(uint64_u *)&local_80[32] = 0;
            local_a8 = v4;
            *(uint64_u *)&local_80[8] = 4;
            *(uint64_u *)&local_80[16] = 0x400000005;
            *(ptr_u *)local_a0 = &local_a8;
            *(ptr_u *)&local_a0[8] = (void *)sub_142f70d40;
            *(ptr_u *)&local_a0[16] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
            sub_1400548c0(v5, local_a4, local_a0, local_80);
            v6 = v4 + 1;
            v4 = v6;
        } while (v4 < *(uint32_u *)&g_147eff14c);
    }
    return;
}
