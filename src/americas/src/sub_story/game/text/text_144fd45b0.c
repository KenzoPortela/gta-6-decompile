#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_144fd45b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/system/system_14018ab90.h"
#include "americas/src/sub_story/game/stats/stats_144dd3120.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/system/system_144dd9c90.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t sub_144fd45b0(uint32_t a1, void *a2)
{
    return sub_144fd4620(a1, a2, *(uint64_u *)&g_14ab56e38);
}

void *sub_144fd45c0(struct s_144fd45c0_0 *a1)
{
    void *v1;
    uint64_t v2, v4;
    struct s_144dd9c90_0 *v3;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = (void *)sub_144dd3120(a1->f0x9c_32);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = *(uint64_u *)(*(uint64_u *)v1 + 352);
    if (__builtin_expect(!!(v2 != (uint64_t)sub_144e6da50), 0)) {
        v3 = (struct s_144dd9c90_0 *)((fn_t)v2)(v1);
    } else {
        v3 = v1 + 432;
    }
    v4 = sub_144dd9c70(v3, 0x6e24e5b7);
    if (v4 != 0) {
        return (void *)(v4 + 112);
    }
    return NULL;
}

uint64_t sub_144fd4620(uint32_t a1, void *a2, struct s_144fd4620_2 *a3)
{
    struct s_144fd4620_32 *v1;
    uint64_t v2;
    uint32_t v3, v5, v6, v9, v11, v12, v13, v14;
    uint128_t v4, v8;
    void *v7, *v10;

    if (a3 == NULL) {
        return 0;
    }
    v1 = (struct s_144fd4620_32 *)a3->f0x20_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x60_64;
    }
    if (a1 == 0) {
        return 0;
    }
    v3 = a1 - 1;
    v4 = (uint8_t)v2 & 0x7f;
    v5 = (uint32_t)v2 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = a2 + (uint64_t)v6 * 272;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = v7 + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint64_u *)(v10 + (v12 << 4)) != v2) goto continue_144fd46a1;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    return 0;
                }
                return *(uint64_u *)(a2 + (uint64_t)(v13 >> 4) * 272 + ((v12 & 0xf) << 4) + 24);
            continue_144fd46a1:
                v14 = (v11 - 1) & v11;
                v11 = v14;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            return 0;
        }
        v5 = v6 + 1;
    }
}
