#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a35e0.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/audio/audio_14076bde0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1c010.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

struct s_144fd9d80_16 *sub_1422a35e0(void)
{
    void *v1, *v3, *v4, *v6, *v7, *v8;
    uint32_t v2;
    uint64_t v5, v9, v10;
    struct s_144fd9d80_16 *v11;
    uint64_t local_50;
    uint64_t local_48;

    v1 = *(ptr_u *)&g_1474f75b8;
    v2 = *(uint32_u *)&g_1474f75b0;
    if (v2 != 0) {
        local_50 = (uint64_t)v2 * 3472 + (uint64_t)v1;
        v3 = v1 + 143;
        v4 = v1 + 120;
        do {
            v5 = 0;
            v6 = v4;
            v7 = v3;
            do {
                v8 = v1 + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v8)) goto continue_b8;
                *(uint8_t *)v8 = 128;
                v9 = *(uint64_u *)(v6 + 104);
                if (v9 != 0) {
                    ((fn_t)v9)((uint64_t)v7 & 0xfffffffffffffff0);
                }
                v10 = *(uint64_u *)v6;
                if (v10 != 0) {
                    ((fn_t)v10)(((uint64_t)v7 - 104) & 0xfffffffffffffff0);
                }
            continue_b8:
                v5 = v5 + 1;
                v6 = v6 + 216;
                v7 = v7 + 216;
            } while (v5 != 16);
            v1 = v1 + 3472;
            v3 = v3 + 3472;
            v4 = v4 + 3472;
        } while ((uint64_t)v1 != local_50);
        v1 = *(ptr_u *)&g_1474f75b8;
    }
    *(uint32_u *)&g_1474f75b4 = 0;
    sub_144fc9930(&local_48, 0);
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    sub_144fd9d80(local_48);
    *(uint64_u *)&g_1474f75b8 = 0;
    *(uint32_u *)&g_1474f75b0 = 0;
    sub_144fc9930(&local_48, 0);
    v11 = (struct s_144fd9d80_16 *)sub_144fd9d80(local_48);
    *(uint64_u *)&g_1474f75b8 = 0;
    return v11;
}
