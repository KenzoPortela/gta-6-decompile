#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145807d90.h"
#include "americas/src/sub_story/game/audio/audio_14003c490.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/camera/camera_140b98390.h"
#include "americas/src/sub_story/game/control/control_141a24810.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/physics/physics_1454524e0.h"
#include "americas/src/sub_story/game/network/network_14553d6e0.h"

int8_t sub_145807d90(uint64_t a1, void *a2)
{
    sub_145807db0(a2);
    return 1;
}

void sub_145807db0(void *a1)
{
    void *v1, *v4, *v6;
    uint64_t v2, v11;
    uint32_t v3, v5, v7, v8, v9, v10, v12;
    uint32_t local_13c;
    uint16_t local_136;
    uint8_t local_134[4];
    uint8_t local_130[24];
    uint8_t local_118[256];

    *(v256_u *)&local_118[224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_118 = v256(0, 0, 0, 0);
    sub_140643cd0();
    sub_140643cd0();
    v1 = (void *)sub_1454524e0(a1);
    sub_14553d6e0(local_118, 256, v1);
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_118,   &v2);
    v3 = *(uint32_u *)(*(uint64_u *)&g_147c21b58 + ((uint64_t)((uint32_t)v2 % *(uint32_u *)&g_147c21b60) << 2));
    if (v3 == -1) {
        return;
    }
    v4 = *(ptr_u *)&g_147c21b48;
    v5 = v3;
    for (;;) {
        v6 = v4 + (uint64_t)v5 * 12;
        if (*(uint32_u *)v6 == (uint32_t)v2) break;
        v7 = *(uint32_u *)(v6 + 8);
        if (v7 == -1) {
            return;
        }
        v5 = v7;
    }
    v8 = *(uint32_u *)(v6 + 4);
    if (v8 != -1) {
        v9 = v8 & 0x3fffff;
        v10 = ((*(uint32_u *)&g_147c21ad4 & 0x3f) << 22) | v9;
        local_13c = v10;
        if (v9 != 0x3fffff) {
            v11 = sub_144da24a0(&g_147c21ac8, v10) + 12;
            *(uint8_t *)v11 = *(uint8_t *)v11 | 1;
            v12 = *(uint32_u *)&g_147c21ad0;
            local_136 = 2;
            sub_144d9edb0(v12, local_134, v10);
            sub_141a24810(local_130, &local_13c, local_134, &local_136);
        }
    }
    return;
}
