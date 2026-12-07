#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1444bb5e0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/streaming/streaming_14131c000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

struct s_144fd9d80_16 *sub_1444bb5e0(void)
{
    void *v1, *v4, *v6, *v7;
    uint32_t v2, v9, v10;
    uint64_t v3, v5;
    struct s_1444bb5e0_32 *v8;
    struct s_144fd9d80_16 *v11;
    uint64_t local_48;

    v1 = *(ptr_u *)&g_149e24950;
    v2 = *(uint32_u *)&g_149e24948;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 400 + (uint64_t)v1;
        v4 = v1 + 32;
        do {
            v5 = 0;
            v6 = v4;
            do {
                v7 = v1 + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v7)) goto continue_b8;
                *(uint8_t *)v7 = 128;
                v8 = *(ptr_u *)v6;
                if (v8 == NULL) goto continue_b8;
                v9 = atomic_add32((uint64_t)&v8->f0x8_32, 0xffffffff);
                if (v9 != 1) goto continue_b8;
                VCALL(v8, 1)(v8);
                v10 = atomic_add32((uint64_t)&v8->f0xc_32, 0xffffffff);
                if (v10 == 1) {
                    VCALL(v8, 2)(v8);
                }
            continue_b8:
                v5 = v5 + 1;
                v6 = v6 + 24;
            } while (v5 != 16);
            v1 = v1 + 400;
            v4 = v4 + 400;
        } while ((uint64_t)v1 != v3);
        v1 = *(ptr_u *)&g_149e24950;
    }
    *(uint32_u *)&g_149e2494c = 0;
    sub_144fc9930(&local_48, 0);
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    sub_144fd9d80(local_48);
    *(uint64_u *)&g_149e24950 = 0;
    *(uint32_u *)&g_149e24948 = 0;
    sub_144fc9930(&local_48, 0);
    v11 = (struct s_144fd9d80_16 *)sub_144fd9d80(local_48);
    *(uint64_u *)&g_149e24950 = 0;
    return v11;
}
