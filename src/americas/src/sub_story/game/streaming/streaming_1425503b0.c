#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1425503b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/stats/stats_1404708e0.h"
#include "americas/src/sub_story/game/camera/camera_14243f2d0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

void sub_1425503b0(void)
{
    uint16_t v1, v5;
    uint64_t v2, v6;
    void *v3, *v7, *v8, *v10, *v12;
    uint32_t v4, v9, v11;
    int32_t v13;

    v1 = *(uint16_u *)&g_1476471d0;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = *(ptr_u *)&g_1476471c8;
    v4 = *(uint32_u *)&g_14abbef40;
    v5 = v1;
    for (;;) {
        v6 = (uint64_t)(uint32_t)v2 * 96;
        v7 = v3 + v6;
        if (v4 > *(uint32_u *)(v7 + 84) + *(uint32_u *)(v7 + 80)) {
            sub_14243f2d0(*(uint64_u *)&g_14aab7e28 + 112, *(uint32_u *)(v7 + 88));
            v3 = *(ptr_u *)&g_1476471c8;
            v8 = v3 + v6;
            sub_1425504c0(*(uint32_u *)v8, *(uint32_u *)(v8 + 88));
            v9 = v2 - 1;
            v10 = v3 + ((uint32_t)v2 & 0xffff) * 96;
            v11 = *(uint32_u *)&g_1476471d0 - 1;
            *(uint16_u *)&g_1476471d0 = v11;
            v12 = v3 + (v11 & 0xffff) * 96;
            *(uint32_u *)v10 = *(uint32_u *)v12;
            *(uint128_t *)(v10 + 16) = *(uint128_t *)(v12 + 16);
            *(uint64_u *)(v10 + 29) = *(uint64_u *)(v12 + 29);
            sub_1453c60b0(v10 + 40, v12 + 40);
            *(uint64_u *)(v10 + 64) = *(uint64_u *)(v12 + 64);
            *(uint32_u *)(v10 + 88) = *(uint32_u *)(v12 + 88);
            *(uint64_u *)(v10 + 80) = *(uint64_u *)(v12 + 80);
            *(uint32_u *)(v10 + 92) = *(uint32_u *)(v12 + 92);
            v2 = v9;
            v5 = v11;
            v4 = *(uint32_u *)&g_14abbef40;
        }
        v13 = (uint32_t)v2 + 1;
        if (v13 >= v5) break;
        v2 = (uint32_t)v13;
    }
    return;
}

void sub_1425504c0(uint32_t a1, uint32_t a2)
{
    struct s_1425504c0_32 *v1;
    uint32_t v2, v3;
    void *v4;
    struct s_1425504c0_33 *v5;

    if (a1 == 0x1ffff) {
        return;
    }
    v1 = *(ptr_u *)&g_14abb6918;
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return;
    }
    if ((v3 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        return;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 != NULL) {
        v5 = (struct s_1425504c0_33 *)sub_144eda820(*(uint32_u *)(v4 + v2 * v1->f0x8_32 + 156));
        if (v5 != NULL) {
            if (v5->f0x50_32 == a2) {
                v5->f0x50_32 = 0;
            }
        }
    }
    return;
}
