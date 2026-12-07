#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143bf2420.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/peds/peds_14006ba10.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/script/script_14018aa50.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec300.h"
#include "americas/src/sub_story/game/network/network_1420819e0.h"
#include "americas/src/sub_story/game/physics/physics_1447f1460.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ae0.h"

uint64_t sub_143bf2420(struct s_143bf2420_0 *a1, uint32_t a2)
{
    struct s_143bf2420_32 *v1;
    struct s_143bf2420_33 *v2;
    struct s_1447f3010_0 *v3;
    struct s_1400746e0_0 *v4;
    uint32_t v5;
    uint64_t v6, v7, v11;
    void *v8;
    uint16_t v9, v10;
    uint32_t local_34;
    uint8_t local_30[6];
    uint8_t local_28[4];
    uint8_t local_24[4];

    v1 = (struct s_143bf2420_32 *)sub_144e25990(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_143bf2420_33 *)v1->f0x18_64;
    v3 = (struct s_1447f3010_0 *)sub_144e98ae0(v2->f0x170_64);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_1400746e0_0 *)VCALL(a1, 21)(a1);
    if (v4 == NULL) {
        return 0;
    }
    local_34 = 0;
    if ((uint8_t)sub_1400746e0(v4, a2, &local_34) == 0) {
        return 0;
    }
    sub_144e25ab0(v2, local_30, local_34);
    v5 = *(uint32_u *)local_30;
    if (v5 == 0) {
        return 0;
    }
    v6 = (__clobbered_r8 & 0xffffffffffff0000) | 0xffff;
    v7 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v5 << 4);
    if (*(uint16_u *)(v7 + 8) == (uint16_t)(v5 >> 16)) {
        v8 = *(ptr_u *)v7;
        if (v8 != NULL) {
            v9 = *(uint16_u *)&local_30[4];
            if (v9 == 0xfffe) {
                v6 = (__clobbered_r8 & 0xffffffffffff0000) | 0xfffe;
            } else {
                v6 = (uint32_t)sub_1403dc2f0(v8, v9);
            }
        }
    }
    v10 = *(uint16_u *)&local_30[4];
    v11 = sub_1447f3010(v3, v2, v6, v10, *(uint64_u *)(*(uint64_u *)(v2->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)v10 * 5) << 4) + 48), local_24, local_28, 0x3d4ccccd, 0x3d4ccccd, 0x3d4ccccd, 0x3d4ccccd);
    return v11;
}
