#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14233e750.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/task/ai_140158c60.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/frontend/frontend_141a34450.h"
#include "americas/src/sub_story/game/frontend/frontend_1422f93c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5bf0.h"

int32_t sub_14233e750(struct s_14233e750_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint8_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v10;
    struct s_14233e750_32 *v2;
    uint8_t v3, v5;
    uint32_t v4, v7;
    uint64_t v6, v9;
    uint16_t v8;
    uint32_t local_13c;
    uint8_t local_138[6];
    uint8_t local_130[6];
    uint8_t local_128[6];
    uint8_t local_120[6];
    uint8_t local_118[6];
    uint8_t local_110;

    v1 = (void *)a7;
    v2 = (struct s_14233e750_32 *)a6;
    v3 = a5;
    v4 = *(uint32_u *)a2;
    if (v4 != 0x60429c49) {
        *(uint32_u *)local_138 = v2->f0x0_32;
        *(uint8_t *)&local_138[4] = v2->f0x4_8;
        v5 = v2->f0x5_8;
        local_13c = v4;
        *(uint8_t *)&local_138[5] = v5;
        v6 = sub_1422f93c0(a1, &local_13c, a3, a4, v3, local_138, v1);
    } else {
        local_110 = 0;
        v7 = v2->f0x0_32;
        if (v1 == NULL) {
            *(uint32_u *)local_128 = v7;
            *(uint8_t *)&local_128[4] = v2->f0x4_8;
            *(uint8_t *)&local_128[5] = v2->f0x5_8;
            *(uint32_u *)local_130 = 0;
            *(uint16_u *)&local_130[4] = 0xff01;
            sub_140592930(&local_110, 256, (a3 & 0xffffffffffffff00) | 11, local_130, a3, a4, v3, local_128);
        } else {
            v8 = v2->f0x4_16;
            *(uint32_u *)local_118 = v7;
            *(uint16_u *)&local_118[4] = v8;
            *(uint32_u *)local_120 = 0;
            *(uint16_u *)&local_120[4] = 0xff01;
            VCALL(v1, 3)(v1, &local_110, 256, 11, local_120, a3, a4, v3, local_118);
        }
        v9 = a1->f0x150_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        a1->f0x150_64 = 0;
        if (local_110 != 0) {
            v10 = (void *)a1 - 24;
            a1->f0x150_64 = sub_144fb5bf0(&local_110, 0xffffffff);
            sub_141a34450(v10, (void *)a1 + 336);
        }
        v6 = 2;
    }
    return v6;
}
