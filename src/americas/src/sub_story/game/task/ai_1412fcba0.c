#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1412fcba0.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/system/system_1409aec40.h"
#include "americas/src/sub_story/game/script/script_140c995b0.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/task/ai_1453bb610.h"

void sub_1412fcba0(struct s_1412fcba0_0 *a1)
{
    sub_1412fcbc0(a1->f0x8_64);
    sub_1409aec40(a1, 1); return;
}

uint64_t sub_1412fcbc0(uint64_t a1)
{
    struct s_1412fcbc0_32 *v1;
    uint32_t v2, v4, v5, v7, v9, v10, v12, v15, v16, v17, v18;
    uint64_t v3, v8, v13;
    struct s_1412fcbc0_33 *v6;
    void *v11, *v14;
    uint64_t local_48;

    v1 = (struct s_1412fcbc0_32 *)sub_145310cd0(a1);
    if ((~v1->f0xa4_32 & 0x7ffe) != 0) {
        v2 = v1->f0xa0_32;
        v3 = sub_144d9d7a0((uint16_t)v2, v2 >> 16);
        if ((uint8_t)v3 != 0) {
            return v3;
        }
    }
    v4 = v1->f0xcc_32;
    v5 = ~v4;
    if ((v5 & 0x3fffff) == 0) {
        return v5;
    }
    v3 = sub_1453bb610(v4);
    if ((uint8_t)v3 == 0) {
        return v3;
    }
    v6 = *(ptr_u *)&g_149e58198;
    v7 = v6->f0xc_32;
    if (v7 == 0) {
        v8 = 0;
    } else {
        v3 = v6->f0x28_64;
        v9 = v6->f0x30_32;
        v8 = 0;
        for (;;) {
            if ((~*(uint32_u *)(v3 + ((uint64_t)((uint32_t)v8 & 0x1ffff) << 2)) & v9) == 0) break;
            v10 = (uint32_t)v8 + 1;
            if (v7 == v10) {
                return v3;
            }
            v8 = v10;
        }
    }
    if ((uint32_t)v8 == v7) {
        return v3;
    }
    v11 = (void *)v6->f0x0_64;
    v12 = v6->f0x8_32;
    for (;;) {
        v13 = v12 * (uint32_t)v8;
        sub_140c995b0(&local_48, v4);
        v14 = v11 + v13;
        if (local_48 == *(uint64_u *)(v14 + 672)) break;
        v15 = v8 + 1;
        v16 = v7 > v15 ? v7 : v15;
        v17 = v16 - 1;
        for (;;) {
            if (v17 == (uint32_t)v8) {
                v8 = v16;
                break;
            }
            v18 = (uint32_t)v8 + 1;
            if ((~*(uint32_u *)(v6->f0x28_64 + ((uint64_t)(v18 & 0x1ffff) << 2)) & v6->f0x30_32) == 0) {
                v8 = v18;
                break;
            }
            v8 = v18;
        }
        if ((uint32_t)v8 == v7) {
            return v16;
        }
    }
    v3 = sub_144da24a0(&g_14a024230, v4);
    if (v3 == 0 || *(uint64_u *)v3 == 0) {
        return v3;
    }
    *(uint8_t *)(v14 + 1001) = 1;
    *(uint8_t *)&g_149251b6c = 1;
    return (v3 & 0xffffffffffffff00) | 1;
}
