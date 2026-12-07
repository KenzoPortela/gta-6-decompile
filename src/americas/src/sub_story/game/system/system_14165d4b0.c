#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14165d4b0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14129d500.h"
#include "americas/src/sub_story/game/system/system_143e0a650.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/stats/stats_145dbeec0.h"

int32_t sub_14165d4b0(uint64_t a1, uint32_t a2, void *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint32_t a9)
{
    uint32_t v1, v2, v5, v7, v9, v10, v11, v16;
    void *v3, *v14;
    uint64_t v4, v12, v13;
    struct s_14165d4b0_32 *v6;
    struct s_14165d4b0_33 *v8;
    uint16_t v15;
    uint64_t local_48;

    sub_144fc9930(&local_48, 0);
    v1 = *(uint32_u *)&g_1498c4844;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_1498c4848;
        v4 = 0;
        v5 = v1;
        do {
            v6 = *(ptr_u *)(v3 + (v4 << 3));
            if (v6 == NULL) {
                v2 = v6 != NULL ? v5 : (v5 != v1 ? v5 : (uint32_t)v4);
                goto continue_b4;
            }
            if (v6->f0x20_64 == a1) {
                v7 = (uint32_t)v4 | 0xc0000000;
                sub_144fd9d80(local_48);
                return v7;
            }
            v2 = v5;
        continue_b4:
            v4 = v4 + 1;
            v5 = v2;
        } while (v1 != v4);
    }
    v8 = (struct s_14165d4b0_33 *)sub_144f97130(48);
    if (v8 != NULL) {
        v8->f0x10_64 = 0xffff0000;
        *(uint128_u *)v8 = 0;
        v8->f0x18_64 = 0xffffffff;
    }
    v9 = a7;
    v10 = a6;
    v11 = a5;
    if (v2 != v1) {
        v12 = v2;
        *(ptr_u *)(*(uint64_u *)&g_1498c4848 + (v12 << 3)) = v8;
    } else {
        if (v1 == *(uint32_u *)&g_1498c4840) {
            sub_145dbeec0((v1 > 1 ? v1 >> 1 : 1) + v1);
            v13 = *(uint32_u *)&g_1498c4844;
            v11 = a5;
        } else {
            v13 = v1;
        }
        v14 = *(ptr_u *)&g_1498c4848;
        *(uint32_u *)&g_1498c4844 = v13 + 1;
        *(ptr_u *)(v14 + ((uint64_t)(uint32_t)v13 << 3)) = v8;
        v12 = v1;
    }
    v15 = a9;
    v16 = (uint32_t)v12 | 0xc0000000;
    sub_14129d500(v8, a2, a3, a4, v11, v10, 0, v9 | 0x8008);
    sub_143e0a650(v8, *(uint32_u *)(a8 + 28), v16, v15);
    v8->f0x20_64 = a1;
    v8->f0x28_32 = v16;
    v7 = v16;
    sub_144fd9d80(local_48);
    return v7;
}
