#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145972db0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_141a31e90.h"
#include "americas/src/sub_story/game/camera/camera_141fcdc20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/animation/animation_145972ff0.h"

void sub_145972db0(uint32_t a1)
{
    uint64_t v1, v2, v7, v8, v12, v15, v16, v17;
    uint32_t v3;
    struct s_145972db0_32 *v4;
    void *v5, *v6, *v9, *v10, *v13, *v14;
    struct s_1450caf90_0 *v11;
    struct s_1450cb0e0_0 *v18;
    uint32_t local_64;
    uint64_t local_60;

    v1 = a1;
    v2 = sub_144d9c140(8, (v1 << 5) + (v1 << 7));
    v3 = *(uint32_u *)&g_147c1ccc4;
    v4 = *(ptr_u *)&g_147c1ccc8;
    if (v3 != 0) {
        v5 = (void *)(v2 + 39);
        v6 = (void *)v4 + 39;
        local_64 = a1;
        v7 = ((uint64_t)v3 << 5) + ((uint64_t)v3 << 7);
        local_60 = (uint64_t)v5;
        v8 = 0;
        do {
            v9 = (void *)(v2 + v8);
            if (v9 == NULL) goto continue_b6;
            v10 = (void *)v4 + v8;
            v11 = *(ptr_u *)v10;
            *(ptr_u *)v9 = v11;
            if (v11 != NULL) {
                sub_1450caf90(v11, v9);
            }
            *(uint32_u *)(v9 + 8) = *(uint32_u *)(v10 + 8);
            *(uint32_u *)(v9 + 12) = *(uint32_u *)(v10 + 12);
            *(uint8_t *)(v9 + 20) = *(uint8_t *)(v10 + 20);
            *(uint32_u *)(v9 + 16) = *(uint32_u *)(v10 + 16);
            v12 = *(uint64_u *)(v10 + 112);
            if (v12 != 0) {
                ((fn_t)v12)(((uint64_t)v5 + v8) & 0xfffffffffffffff0, ((uint64_t)v6 + v8) & 0xfffffffffffffff0);
            }
            *(uint64_u *)(v9 + 104) = *(uint64_u *)(v10 + 104);
            *(uint64_u *)(v9 + 112) = v12;
            *(uint64_u *)(v9 + 120) = *(uint64_u *)(v10 + 120);
            v13 = v9 + 128;
            *(uint128_u *)v13 = 0;
            sub_145972ff0(v13, v10 + 128);
            v14 = v9 + 144;
            *(uint128_u *)v14 = 0;
            sub_145972ff0(v14, v10 + 144);
        continue_b6:
            v8 = v8 + 160;
        } while (v7 != v8);
        do {
            v4->f0x94_32 = 0;
            v15 = v4->f0x98_64;
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
            v4->f0x90_32 = 0;
            v4->f0x98_64 = 0;
            v4->f0x84_32 = 0;
            v16 = v4->f0x88_64;
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
            v4->f0x80_32 = 0;
            v4->f0x88_64 = 0;
            v17 = v4->f0x78_64;
            if (v17 != 0) {
                ((fn_t)v17)((uint64_t)v6 & 0xfffffffffffffff0);
            }
            v18 = (struct s_1450cb0e0_0 *)v4->f0x0_64;
            if (v18 != NULL) {
                sub_1450cb0e0(v18, v4);
            }
            v4->f0x0_64 = 0;
            v4 = (void *)v4 + 160;
            v6 = v6 + 160;
            v7 = v7 - 160;
        } while (v7 != 0);
        v4 = *(ptr_u *)&g_147c1ccc8;
    }
    if (v4 != NULL) {
        sub_144d9c130(v4);
    }
    *(uint64_u *)&g_147c1ccc8 = v2;
    *(uint32_u *)&g_147c1ccc0 = a1;
    return;
}
