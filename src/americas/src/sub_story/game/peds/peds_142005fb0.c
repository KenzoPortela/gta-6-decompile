#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142005fb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1401ff310.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/renderer/renderer_140678010.h"
#include "americas/src/sub_story/game/audio/audio_140c8c900.h"
#include "americas/src/sub_story/game/renderer/renderer_140f5dd90.h"
#include "americas/src/sub_story/game/renderer/renderer_141768470.h"
#include "americas/src/sub_story/game/peds/peds_14399f190.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t sub_142005fb0(uint64_t a1, struct s_142005fb0_1 *a2, struct s_142005fb0_2 *a3, struct s_14399f190_0 *a4)
{
    struct s_1401ff310_0 *v1;
    uint8_t v2, v6;
    void *v3;
    uint64_t v4, v5, v8, v9, v10, v11, v12, v13;
    struct s_142005fb0_32 *v7;

    v1 = (struct s_1401ff310_0 *)sub_144e6e9f0(a4);
    if (a1 == 0 || a2 == NULL) {
        return (uint64_t)v1;
    }
    v2 = a2->f0x14e_8;
    if (v2 != 0) {
        v3 = (void *)a2->f0xc8_64;
        v4 = (uint32_t)v2 << 2;
        v5 = 0;
        for (;;) {
            sub_140437e10(v1, (uint64_t)*(uint32_u *)(v3 + v5) | 0x100000000, 0);
            v5 = v5 + 4;
            if (v4 == v5) break;
        }
    }
    sub_1406782d0(v1, a2->f0x128_64, a2->f0x15a_8);
    v6 = a2->f0x158_8;
    if (v6 == 0) {
        return v6;
    }
    v7 = (struct s_142005fb0_32 *)a2->f0x118_64;
    if ((uint64_t)a2 != a3->f0x10_64) {
        v8 = (uint64_t)((uint32_t)v6 << 2) * 3;
        for (;;) {
            if (v7->f0xa_8 != 0) {
                v9 = sub_141769b50(a4, 1, v7, v7->f0x4_32);
            } else {
                v9 = sub_1401ff310(v1, (uint64_t)v7->f0x0_32 | 0x100000000);
                if ((uint8_t)v9 == 0) {
                    v9 = sub_141769b50(a4, 1, v7, v7->f0x4_32);
                }
            }
            v7 = (void *)v7 + 12;
            v10 = v8 - 12;
            if (v8 == 12) {
                return v9;
            }
            v8 = v10;
        }
    }
    v11 = (uint32_t)v6 << 2;
    v12 = v11 * 3;
    for (;;) {
        if (v7->f0xa_8 != 0) {
            v11 = sub_141769b50(a4, 1, v7, v7->f0x4_32);
        } else if (v7->f0x9_8 == 1) {
            v11 = sub_1401ff310(v1, (uint64_t)v7->f0x0_32 | 0x100000000);
            if ((uint8_t)v11 == 0) {
                v11 = sub_141769b50(a4, 1, v7, v7->f0x4_32);
            }
        }
        v7 = (void *)v7 + 12;
        v13 = v12 - 12;
        if (v12 == 12) {
            v1 = (struct s_1401ff310_0 *)v11;
            break;
        }
        v12 = v13;
    }
    return (uint64_t)v1;
}
