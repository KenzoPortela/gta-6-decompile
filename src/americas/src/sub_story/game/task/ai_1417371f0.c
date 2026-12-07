#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1417371f0.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140194af0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6b60.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a79c0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/audio/audio_140e07810.h"
#include "americas/src/sub_story/game/audio/audio_1440aa8b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1417371f0(struct s_1440ab850_0 *a1, void *a2)
{
    uint64_t v1, v2, v4, v5, v6, v7, v8, v9, v13;
    void *v3, *v15;
    int32_t v10;
    struct s_1417371f0_32 *v11, *v12;
    uint32_t v14;
    uint8_t local_30[8];
    uint64_t local_28;

    v1 = sub_140e07b30(a1, 0xb69a2ac9);
    if (v1 != 0) {
        v2 = *(uint64_u *)a2;
        v3 = (void *)(v1 + 24);
        v4 = v2 != 1 ? v2 + (uint64_t)a2 : 0;
        sub_1402a79c0(v3, (uint8_t)sub_1402a6b60(v2 == 1 ? v2 : (uint64_t)a2 - (uint64_t)local_30 + v2) != 0 ? v4 : (uint64_t)&g_14678d1ba);
    } else {
        local_28 = 1;
        v5 = *(uint64_u *)a2;
        v6 = v5 != 1 ? v5 + (uint64_t)a2 : 0;
        sub_1402a79c0(&local_28, (uint8_t)sub_1402a6b60(v5 == 1 ? v5 : (uint64_t)a2 - (uint64_t)local_30 + v5) != 0 ? v6 : (uint64_t)&g_14678d1ba);
        sub_141737370(a1, &local_28);
    }
    v7 = *(uint64_u *)a2;
    if (v7 == 1) {
        sub_140194af0(a2);
        return;
    }
    v8 = v7 + (uint64_t)a2;
    if (v8 == 0) {
        sub_140194af0(a2);
        return;
    }
    v9 = *(uint64_u *)&g_149e4ff18;
    if (((v9 <= v8) & (v9 != 0) & (v9 + 0x1000000 > v8)) != 0) {
        v10 = *(uint32_u *)&g_149e4ff10;
        if (v10 == 0) {
            sub_140194af0(a2);
            return;
        }
        v11 = *(ptr_u *)&g_149e4ff08;
        v12 = v11;
        v13 = ((uint64_t)(uint32_t)v10 << 3) + ((uint64_t)(uint32_t)v10 << 4);
        for (;;) {
            if (v12->f0x0_64 == v8) {
                v12->f0x10_8 = 0;
                break;
            }
            if (v13 == 24) break;
            v12 = (void *)v12 + 24;
            v13 = v13 - 24;
        }
        if (v10 >= 1) {
            v14 = v10 - 1;
            v15 = (void *)v11 + (uint64_t)v14 * 24;
            if (*(uint64_u *)v15 == v8) {
                *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(v15 + 8);
                *(uint32_u *)&g_149e4ff10 = v14;
            }
        }
    } else {
        sub_144d9c130(v8);
    }
    sub_140194af0(a2);
    return;
}

void sub_141737370(struct s_1440ab850_0 *a1, void *a2)
{
    uint64_t v1, v2, v3, v7;
    int32_t v4;
    struct s_141737370_32 *v5, *v6;
    uint32_t v8;
    void *v9;

    sub_141737430(a1, a2);
    v1 = *(uint64_u *)a2;
    if (v1 == 1) {
        sub_140194af0(a2); return;
    }
    v2 = v1 + (uint64_t)a2;
    if (v2 == 0) {
        sub_140194af0(a2); return;
    }
    v3 = *(uint64_u *)&g_149e4ff18;
    if (((v3 <= v2) & (v3 != 0) & (v3 + 0x1000000 > v2)) != 0) {
        v4 = *(uint32_u *)&g_149e4ff10;
        if (v4 == 0) {
            sub_140194af0(a2); return;
        }
        v5 = *(ptr_u *)&g_149e4ff08;
        v6 = v5;
        v7 = ((uint64_t)(uint32_t)v4 << 3) + ((uint64_t)(uint32_t)v4 << 4);
        for (;;) {
            if (v6->f0x0_64 == v2) {
                v6->f0x10_8 = 0;
                break;
            }
            if (v7 == 24) break;
            v6 = (void *)v6 + 24;
            v7 = v7 - 24;
        }
        if (v4 >= 1) {
            v8 = v4 - 1;
            v9 = (void *)v5 + (uint64_t)v8 * 24;
            if (*(uint64_u *)v9 == v2) {
                *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(v9 + 8);
                *(uint32_u *)&g_149e4ff10 = v8;
            }
        }
    } else {
        sub_144d9c130(v2);
    }
    sub_140194af0(a2); return;
}

void sub_141737430(struct s_1440ab850_0 *a1, void *a2)
{
    void *v1;
    uint64_t v2, v3;
    uint8_t local_20[8];

    v1 = (void *)(sub_1440ab850(a1, 0xb69a2ac9, 4) + 24);
    v2 = *(uint64_u *)a2;
    v3 = v2 != 1 ? v2 + (uint64_t)a2 : 0;
    sub_1402a79c0(v1, (uint8_t)sub_1402a6b60(v2 == 1 ? v2 : (uint64_t)a2 - (uint64_t)local_20 + v2) != 0 ? v3 : (uint64_t)&g_14678d1ba);
    return;
}
