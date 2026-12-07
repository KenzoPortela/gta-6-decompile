#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc5030.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/audio/audio_142420250.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void *sub_145bc5030(void *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v4, v5, v6, v7, v8;
    struct s_145bc5030_32 *v9;

    v1 = *(uint32_u *)&g_14ab7f538;
    if (v1 != 0) {
        v2 = v1;
    } else {
        sub_145bc50d0();
        v2 = *(uint32_u *)&g_14ab7f538;
    }
    v3 = *(uint32_u *)&g_14ab7f540 + 1;
    *(uint32_u *)&g_14ab7f540 = v3;
    if (v3 == (uint32_t)v2 && *(uint8_t *)&g_14ab7f547 != 0) {
        v4 = sub_1400f6200(v2);
        sub_142423c90((uint32_t)v4);
        v2 = *(uint32_u *)&g_14ab7f538;
    }
    v5 = *(uint64_u *)a1;
    v6 = (uint64_t)((uint32_t)v5 % (uint32_t)v2) << 3;
    v7 = *(uint64_u *)&g_14ab7f530 + v6;
    v8 = *(uint64_u *)v7;
    v9 = (struct s_145bc5030_32 *)sub_144f97130(344);
    if (v9 != NULL) {
        v9->f0x0_64 = v5;
        v9->f0x8_64 = 8;
        v9->f0x150_64 = v8;
    }
    *(ptr_u *)v7 = v9;
    return *(ptr_u *)(*(uint64_u *)&g_14ab7f530 + v6);
}

void sub_145bc50d0(void)
{
    int32_t v1;
    uint64_t v2;

    v1 = (uint32_t)sub_1400f6200(10);
    *(uint32_u *)&g_14ab7f538 = v1;
    *(uint64_u *)&g_14ab7f530 = sub_144f97130(v1 > -1 ? (uint64_t)(uint32_t)v1 << 3 : 0xffffffffffffffff);
    if (v1 != 0) {
        v2 = 0;
        do {
            *(uint64_u *)(*(uint64_u *)&g_14ab7f530 + (v2 << 3)) = 0;
            v2 = v2 + 1;
        } while ((uint32_t)v1 != v2);
    }
    *(uint8_t *)&g_14ab7f547 = 1;
    return;
}
