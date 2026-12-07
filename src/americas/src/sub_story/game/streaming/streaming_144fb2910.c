#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb2910.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_14010b190.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/network/network_141472e40.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"

void sub_144fb2910(uint64_t a1)
{
    uint64_t v1, v13, v16, v17;
    uint32_t v2;
    struct s_1404b8950_0 *v3;
    void *v4, *v8, *v11, *v12, *v15;
    struct s_144fb2910_32 *v5;
    uint16_t v6, v9, v10, v14;
    struct s_144fb2910_33 *v7;
    uint32_t local_44;

    v1 = a1 & 0xfffffffffffffff0;
    v2 = *(uint32_u *)(v1 + 156);
    if ((uint8_t)sub_144e72530(v2) != 0) {
        return;
    }
    v3 = (struct s_1404b8950_0 *)sub_144e6e9f0(sub_144e6ea40(v2));
    v4 = *(ptr_u *)(v1 + 40);
    if (v4 != NULL) {
        v5 = (struct s_144fb2910_32 *)VCALL(v4, 36)(v4);
        if (v5 != NULL) {
            v6 = *(uint16_u *)&g_1492de6d8;
            if (v6 == 0) {
                return;
            }
            v7 = *(ptr_u *)&g_1492de6d0;
            v8 = (void *)v7 + (uint64_t)v6 * 24;
            for (;;) {
                local_44 = 0x1d632ba1;
                v9 = v7->f0x10_16;
                if (v9 == 0) goto continue_144fb29ce;
                v10 = v5->f0x300_16;
                v11 = (void *)v5->f0x2f8_64;
                v12 = (void *)v7->f0x8_64;
                v13 = (uint32_t)v9 << 3;
                do {
                    if ((uint8_t)sub_14010b190(v11, v10, *(uint32_u *)v12) != 0) {
                        local_44 = *(uint32_u *)(v12 + 4);
                        break;
                    }
                    v12 = v12 + 8;
                    v13 = v13 - 8;
                } while (v13 != 0);
            continue_144fb29ce:
                sub_1404b8950(v3, v7->f0x0_32, &local_44, 0x8000);
                v7 = (void *)v7 + 24;
                if (v7 == v8) {
                    return;
                }
            }
        }
    }
    v14 = *(uint16_u *)&g_1492de6d8;
    if (v14 != 0) {
        v15 = *(ptr_u *)&g_1492de6d0;
        v16 = (uint64_t)((uint32_t)v14 << 3) * 3;
        v17 = 0;
        do {
            sub_1404b8950(v3, *(uint32_u *)(v15 + v17), &g_1466e2508, 0x8000);
            v17 = v17 + 24;
        } while (v16 != v17);
    }
    return;
}
