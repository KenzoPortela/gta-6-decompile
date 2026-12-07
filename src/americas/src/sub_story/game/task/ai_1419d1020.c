#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1419d1020.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403693c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369600.h"
#include "americas/src/sub_story/game/scene/scene_141339c20.h"
#include "americas/src/sub_story/game/streaming/streaming_14197a730.h"
#include "americas/src/sub_story/game/task/ai_1419d11d0.h"
#include "americas/src/sub_story/game/task/ai_1419d1440.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"

void sub_1419d1020(struct s_1419d1020_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_1419d1020_32 *v1;
    uint64_t v2, v7, v8;
    uint32_t v3, v5, v6, v9, v10;
    struct s_1419d1020_33 *v4;
    uint8_t local_40[16];

    v1 = (struct s_1419d1020_32 *)a1->f0x18_64;
    v2 = a2 >> 32;
    if (v1 != NULL && (v1->f0x1c_8 & 1) == 0) {
        if (v1->f0x24_32 == (uint32_t)a2 && v1->f0x28_32 == (uint32_t)(a2 >> 32)) {
            return;
        }
        v1->f0x24_64 = a2;
    } else {
        v3 = a1->f0xc0_32;
        if (v3 != 0x1ffff) {
            v4 = *(ptr_u *)&g_14abbe2e8;
            v5 = v3 & 0x1ffff;
            v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
            if ((~v6 & v4->f0x30_32) == 0 && (v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
                v7 = v4->f0x0_64;
                if (v7 != 0) {
                    if ((uint32_t)a2 != 0) {
                        v8 = a1->f0xcc_64;
                        if ((((uint32_t)a2 == (uint32_t)v8) & ((uint32_t)(a2 >> 32) == (uint32_t)(v8 >> 32))) != 0 || a1->f0x105_8 != 0) {
                            return;
                        }
                        v9 = v4->f0x8_32;
                        if ((uint8_t)sub_1419d1180(a1, a2) == 0) {
                            return;
                        }
                        sub_1419d11d0(a1, a2, a3, v7 + v9 * v5, 0, 0);
                        return;
                    }
                }
            }
        }
    }
    v10 = *(uint32_u *)a1->f0x10_64;
    sub_140073530(local_40, (uint32_t)a2, v2);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_40[8]) == 0) {
        return;
    }
    if (sub_14197b120(local_40, v10) != 0) {
        return;
    }
    sub_1419d1440(local_40, v10, 1);
    return;
}

int32_t sub_1419d1180(struct s_1419d1180_0 *a1, uint64_t a2)
{
    uint64_t v1;
    uint8_t local_20[16];

    sub_140073530(local_20, a2, a2 >> 32);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_20[8]) != 0) {
        v1 = sub_141339c20(local_20, *(uint32_u *)a1->f0x10_64, 4);
    } else {
        v1 = 0;
    }
    return v1;
}
