#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1412fefa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/camera/camera_140a0d490.h"
#include "americas/src/sub_story/game/camera/camera_140a0d510.h"
#include "americas/src/sub_story/game/camera/camera_140a0d650.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1b8d0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/camera/camera_14127d920.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"

void sub_1412fefa0(struct s_1412fefa0_0 *a1, struct s_1412fefa0_1 *a2)
{
    struct s_144db7a60_0 *v1;
    struct s_1412fefa0_32 *v2;
    int32_t v3;
    uint32_t v4, v6, v8;
    uint64_t v5;
    struct s_1412fefa0_34 *v7;
    uint128_t local_38;

    v1 = (struct s_144db7a60_0 *)a1->f0x10_64;
    v2 = (struct s_1412fefa0_32 *)sub_140a0d510(v1, a1->f0x58_32);
    if (v2 == NULL || v2->f0x34_32 == 0x87549c0d) {
        return;
    }
    v3 = a1->f0x8c_32;
    if (v3 < 1) {
        v4 = 0;
    } else {
        v4 = (int32_t)(a1->f0x90_32 + 1) % v3;
    }
    a1->f0x90_32 = v4;
    v5 = sub_14127da10(v1);
    local_38 = *(uint128_u *)((void *)a1 + 96);
    v6 = *(uint32_u *)(sub_144db7a60(a1->f0x10_64) + 156);
    v7 = (struct s_1412fefa0_34 *)sub_140a1ba40(v6, &local_38);
    if (v7 == NULL) {
        return;
    }
    if ((v7->f0x11cb_8 & 2) != 0) {
        v8 = v7->f0x338_32;
        if (((uint8_t)v5 & (*(uint32_u *)((v8 < v7->f0x330_16 ? (uint64_t)v8 * 20 + v7->f0x328_64 : 0) + 12) != 0)) != 0) {
            a1->f0x78_32 = *(uint32_u *)&g_14abbef44;
            a1->f0x50_64 = a2->f0x0_64;
            return;
        }
    }
    sub_1412ff0a0(a1, a2); return;
}

void sub_1412ff0a0(struct s_1412ff0a0_0 *a1, struct s_140a0d650_2 *a2)
{
    struct s_1412ff0a0_32 *v1;
    uint32_t v2;

    v1 = (struct s_1412ff0a0_32 *)sub_140a0d510(a1->f0x10_64, a1->f0x58_32);
    if (v1 != NULL) {
        v2 = v1->f0x34_32;
        v1->f0x34_32 = 0x87549c0d;
        if (v2 == 0xef1e3594) {
            sub_140a0d650(a1, 0x87549c0d, a2); return;
        }
    }
    return;
}
