#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145372710.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ae120.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ae160.h"
#include "americas/src/sub_story/game/system/system_140ac0700.h"
#include "americas/src/sub_story/game/script/script_142f75220.h"
#include "americas/src/sub_story/game/streaming/streaming_142fe8f50.h"
#include "americas/src/sub_story/game/physics/physics_145560970.h"

void sub_145372710(void)
{
    uint32_t v1, v2, v3, v4, v6, v8, v9, v10, v11;
    uint64_t v5;
    struct s_145560970_0 *v7;
    uint8_t local_b0[12];
    uint8_t local_a4[4];
    uint8_t local_a0[32];
    uint8_t local_80[40];

    v1 = *(uint32_u *)&g_149e24c9c;
    v2 = v1 < 4 ? v1 : 4;
    v3 = v1 < 25 ? v1 : 25;
    *(uint32_u *)&g_147f00b70 = 0;
    v4 = *(uint32_u *)&g_147f00b74;
    *(uint32_u *)local_b0 = v4;
    *(uint32_u *)&local_b0[4] = v3;
    *(uint32_u *)&local_b0[8] = v2;
    *(uint32_u *)&g_147f00b74 = v4 + v3;
    if (v1 < 2) {
        v5 = v3;
    } else {
        v6 = v2 - 1;
        do {
            v7 = *(ptr_u *)&g_14a210cb0;
            *(uint64_u *)local_80 = 0;
            *(uint32_u *)&local_80[24] = 4;
            *(uint64_u *)&local_80[32] = 0;
            *(uint64_u *)&local_80[8] = 4;
            *(uint64_u *)&local_80[16] = 0x400000005;
            *(ptr_u *)local_a0 = local_b0;
            *(ptr_u *)&local_a0[8] = (void *)sub_142fe8f50;
            *(ptr_u *)&local_a0[16] = (void *)sub_140ac0700;
            *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
            sub_1400548c0(v7, local_a4, local_a0, local_80);
            v6 = v6 - 1;
        } while (v6 != 0);
        v5 = *(uint32_u *)&local_b0[4];
    }
    v8 = atomic_add32((uint64_t)&g_147f00b70, 1);
    v9 = v8;
    for (;;) {
        if (v9 >= (uint32_t)v5) break;
        v10 = (v9 + *(uint32_u *)local_b0) % *(uint32_u *)&g_149e24c9c;
        sub_1406ae120(v10);
        v11 = atomic_add32((uint64_t)&g_147f00b70, 1);
        v9 = v11;
        v5 = *(uint32_u *)&local_b0[4];
    }
    if (v9 == (uint32_t)(v5 + *(uint32_u *)&local_b0[8] - 1)) {
        sub_1406ae160();
    }
    return;
}
