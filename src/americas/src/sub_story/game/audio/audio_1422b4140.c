#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1422b4140.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/camera/camera_1401fef90.h"
#include "americas/src/sub_story/game/system/system_140c29a10.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5b20.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/audio/audio_144edf270.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd4750.h"
#include "americas/src/sub_story/game/network/network_1452d3170.h"

int8_t sub_1422b4140(struct s_1422b4140_0 *a1, uint128_t a2)
{
    uint64_t v1, v4, v8;
    uint8_t v2, v6;
    void *v3;
    struct s_144edf270_0 *v5;
    uint128_t v7;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[64];

    v1 = *(uint64_u *)&g_14a94d9f0;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)sub_144e3bfa0(v1);
        v4 = sub_1452d3170(v3, a1->f0x0_32, a1->f0x4_32, a1->f0x8_32, 0x3c23d70a, 0);
        v5 = *(ptr_u *)&g_1474f6fa0;
        v6 = (uint32_t)v4 != 0;
        if (((v5 != NULL) & v6) != 1) {
            v2 = v6;
        } else {
            *(v256_u *)local_68 = v256(0, 0, 0, 0);
            *(v256_u *)&local_68[16] = v256(0, 0, 0, 0);
            *(uint32_u *)local_68 = 0x3f800000;
            *(uint32_u *)&local_68[20] = 0x3f800000;
            *(uint32_u *)&local_68[40] = 0x3f800000;
            v7 = *(uint128_t *)a1;
            local_78 = u128(0x3f59999a3f59999a, 0x3f59999a3f59999a);
            local_88 = u128(0xbf59999abf59999a, 0xbf59999abf59999a);
            *(uint128_t *)&local_68[48] = v7;
            sub_144fd4870(v5, &local_88, &local_78, local_68);
            v8 = sub_144edf270(v5);
            if ((int32_t)v8 < 0) {
                v2 = 1;
            } else {
                v2 = (float)(int32_t)v8 > as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)a2)), a2, u128(0x4120000041200000, 0x4120000041200000)));
            }
        }
    }
    return v2;
}
