#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14015d1b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/task/ai_140151590.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/weapons/weapons_14015d590.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_140c7bd70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

uint64_t sub_14015d1b0(struct s_14015d1b0_0 *a1, uint32_t a2, struct s_14015d1b0_2 *a3)
{
    uint32_t v1, v11, v12, v13, v15, v17;
    void *v2, *v4;
    uint64_t v3, v5, v7, v9, v14, v16, v18;
    uint8_t v6;
    struct s_1450cb0e0_0 *v8;
    struct s_14015d1b0_32 *v10;
    bool v19;

    v1 = a1->f0x12c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x130_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        for (;;) {
            v4 = (void *)((fn_t)*(uint64_u *)(v2 + 8))(*(uint64_u *)v2, a2);
            if ((uint8_t)(uint64_t)v4 != 0) {
                return (uint64_t)v4;
            }
            v2 = v2 + 16;
            if ((uint64_t)v2 == v3) break;
        }
    }
    VCALL(a1, 5)(a1, a3);
    v5 = (uint64_t)((a2 >> 17) & 0x1f) * 568;
    v6 = *(uint8_t *)(g_14abbf426 + v5);
    if (v6 == 255) {
        v4 = (void *)&g_14abbf3b0;
    } else {
        v4 = *(ptr_u *)(g_14abbf3d0 + v5);
        *(uint16_u *)(v4 + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)(g_14abbf3c4 + v5) + v6) << 1)) = 0xffff;
    }
    if (a3 == NULL) {
        return (uint64_t)v4;
    }
    sub_140c7bd70((void *)a3 + 456);
    v7 = a3->f0x1d0_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a3->f0x1c8_32 = 0;
    a3->f0x1d0_64 = 0;
    v8 = (struct s_1450cb0e0_0 *)a3->f0x40_64;
    if (v8 != NULL) {
        sub_1450cb0e0(v8, (void *)a3 + 64);
    }
    a3->f0x40_64 = 0;
    sub_14015d590((void *)a3 + 24);
    v9 = a3->f0x20_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a3->f0x18_32 = 0;
    a3->f0x20_64 = 0;
    v10 = *(ptr_u *)&g_1499ab7a8;
    v11 = ((uint64_t)a3 - v10->f0x0_64) / v10->f0x8_32;
    v12 = (*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
    v13 = v12 < 0xfffe0000 ? v12 + 0x20000 : (v11 & 0x1ffff) | 0x20000;
    v14 = v10->f0x20_64;
    v15 = atomic_add32((uint64_t)&v10->f0x10_32, 0xffffffff);
    v16 = v13 & 0x1ffff;
    v17 = v13 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v10->f0x28_64 + (v16 << 2)) = ((uint32_t)v14 & 0x1ffff) | v17;
        v18 = atomic_cas64((uint64_t)&v10->f0x20_64, v14, ((v14 & 0xffffffff00000000) | v16) + 0x100000000);
        v19 = v14 == v18;
        v4 = (void *)(v19 ? v14 : v18);
        if (v14 != v18) {
            v14 = (uint64_t)v4;
        } else {
            break;
        }
    }
    if (v10->f0x18_64 != 0) {
        return sub_140189080(v10, a3);
    }
    return (uint64_t)v4;
}
