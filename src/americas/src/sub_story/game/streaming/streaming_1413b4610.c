#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1413b4610.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_1400f8220.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403693c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369600.h"
#include "americas/src/sub_story/game/renderer/renderer_140ca90e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1433e61a0.h"
#include "americas/src/sub_story/game/audio/audio_1433ec150.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void sub_1413b4610(struct s_1413b4610_0 *a1)
{
    struct s_1413b4610_32 *v1;
    struct s_1413b4610_33 *v2;
    uint64_t v3, v9;
    struct s_1433ec420_0 *v4;
    uint32_t v5, v7, v8;
    struct s_1413b4610_34 *v6;
    uint128_t local_38;
    uint8_t local_28[16];

    v1 = (struct s_1413b4610_32 *)a1->f0x18_64;
    v2 = (struct s_1413b4610_33 *)v1->f0x0_64;
    if ((v1->f0x1c_8 & 2) != 0) {
        sub_1433ec330(a1->f0x10_64, v2->f0x9c_32);
        v1 = (struct s_1413b4610_32 *)a1->f0x18_64;
    }
    if (v1->f0x34_32 != 0) {
        a1->f0x104_8 = 1;
    }
    local_38 = *(uint128_t *)((void *)v2 + 112);
    sub_144dc3790(&local_38, local_28);
    v3 = sub_1413b4700(a1->f0xe0_64, local_28);
    if (v3 == 0) {
        sub_140caa260(a1, v2->f0x9c_32); return;
    }
    v4 = *(ptr_u *)&g_149df7ad8;
    v5 = a1->f0xc0_32;
    if (v5 != 0x1ffff) {
        v6 = *(ptr_u *)&g_14abbe2e8;
        v7 = v5 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) == 0) {
            if ((v8 & 0x7fe0000) == (v5 & 0xfffe0000)) {
                v9 = v7 * v6->f0x8_32 + v6->f0x0_64;
                sub_1433ec420(v4, v9, v3);
                sub_140caa260(a1, v2->f0x9c_32); return;
            }
        }
    }
    v9 = 0;
    sub_1433ec420(v4, v9, v3);
    sub_140caa260(a1, v2->f0x9c_32); return;
}

uint64_t sub_1413b4700(uint64_t a1, void *a2)
{
    uint64_t v1, v2, v3;
    void *v4;
    uint128_t local_48;

    if (*(uint32_u *)&g_14875dca4 == 0) {
        v1 = 0;
    } else {
        v2 = 0;
        v3 = 0;
        for (;;) {
            v4 = (void *)(*(uint64_u *)&g_14875dca8 + v2);
            local_48 = *(uint128_t *)a2;
            v1 = sub_1433e61a0(v4, a1, &local_48);
            if (v1 != 0) break;
            v3 = v3 + 1;
            if (v3 >= *(uint32_u *)&g_14875dca4) {
                return 0;
            }
            v2 = v2 + 64;
        }
    }
    return v1;
}
