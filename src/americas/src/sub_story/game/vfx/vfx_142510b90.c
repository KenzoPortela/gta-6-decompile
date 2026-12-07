#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142510b90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec300.h"
#include "americas/src/sub_story/game/physics/physics_1447f1460.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ae0.h"

uint64_t sub_142510b90(struct s_144e258f0_0 *a1, uint32_t a2)
{
    struct s_142510b90_32 *v1;
    struct s_1447f3010_0 *v2;
    uint32_t v3;
    uint64_t v4, v5, v9, v10;
    void *v6;
    uint16_t v7, v8;
    uint8_t local_30[6];
    uint8_t local_28[4];
    uint32_t local_24;

    if (a2 == -1) {
        return 0;
    }
    v1 = (struct s_142510b90_32 *)sub_144e258f0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1447f3010_0 *)sub_144e98ae0(v1->f0x170_64);
    if (v2 == NULL) {
        return 0;
    }
    sub_144e25ab0(v1, local_30, a2);
    v3 = *(uint32_u *)local_30;
    if (v3 == 0) {
        return 0;
    }
    v4 = (__clobbered_r8 & 0xffffffffffff0000) | 0xffff;
    v5 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v3 << 4);
    if (*(uint16_u *)(v5 + 8) == (uint16_t)(v3 >> 16)) {
        v6 = *(ptr_u *)v5;
        if (v6 != NULL) {
            v7 = *(uint16_u *)&local_30[4];
            if (v7 == 0xfffe) {
                v4 = (__clobbered_r8 & 0xffffffffffff0000) | 0xfffe;
            } else {
                v4 = (uint32_t)sub_1403dc2f0(v6, v7);
            }
        }
    }
    v8 = *(uint16_u *)&local_30[4];
    v9 = *(uint64_u *)(*(uint64_u *)(v1->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)v8 * 5) << 4) + 48);
    local_24 = 0;
    v10 = sub_1447f3010(v2, v1, v4, v8, v9, &local_24, local_28, 0x3d4ccccd, 0x3d4ccccd, 0x3d4ccccd, 0x3d4ccccd);
    return v10;
}
