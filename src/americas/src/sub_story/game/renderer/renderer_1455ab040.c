#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ab040.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/animation/animation_1418d8b20.h"
#include "americas/src/sub_story/game/network/network_141bc5a80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/peds/peds_144ed7ea0.h"

void sub_1455ab040(uint32_t a1, struct s_1455ab040_1 *a2)
{
    int32_t v1;
    void *v2, *v3, *v4, *v10, *v14;
    uint64_t v5, v8, v11, v13;
    uint32_t v6, v7, v9, v12, v15, v17, v18, v19, v20;
    struct s_1455ab040_32 *v16;
    uint32_t local_34;

    v1 = a1 & 0x3fffff;
    v2 = (void *)((v1 != 4194303 ? v1 : -1) * *(uint64_u *)&g_148fe3e28 + *(uint64_u *)&g_148fe3e10);
    if (v2 != a2) {
        v3 = v2 + 4;
        *(uint32_u *)v3 = 0;
        v4 = v2 + 8;
        v5 = *(uint64_u *)v4;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        *(uint64_u *)v4 = 0;
        *(uint32_u *)v2 = 0;
        v6 = a2->f0x4_32;
        v7 = a2->f0x0_32;
        if (((v7 != 0) | (v6 == 0)) != 1) {
            sub_1418d8b20(v2, v6);
            memcpy(*(uint64_u *)v4, a2->f0x8_64, (uint64_t)a2->f0x4_32 << 2);
            v8 = *(uint64_u *)v4;
            *(uint64_u *)v2 = a2->f0x0_64;
            a2->f0x0_64 = 0;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
        } else {
            *(uint32_u *)v2 = v7;
            *(uint32_u *)v3 = v6;
            a2->f0x4_32 = 0;
        }
        *(uint64_u *)v4 = 0;
        *(uint64_u *)v4 = a2->f0x8_64;
        a2->f0x8_64 = 0;
        a2->f0x0_32 = 0;
    }
    *(uint64_u *)(v2 + 16) = a2->f0x10_64;
    v9 = *(uint32_u *)(v2 + 4);
    if (v9 == 0) {
        return;
    }
    v10 = *(ptr_u *)(v2 + 8);
    v11 = (uint64_t)v9 << 2;
    v12 = *(uint32_u *)&g_14ab5d128;
    v13 = 0;
    v14 = *(ptr_u *)&g_14abcd210;
    do {
        v15 = *(uint32_u *)(v10 + v13);
        v16 = *(ptr_u *)(v14 + ((uint64_t)v12 << 3));
        v17 = v16->f0x8_32;
        v18 = v15 & 0xfffffff;
        v19 = v18 == 0xfffffff ? 0xffffffff : v18;
        v20 = v19 - v17;
        if (v19 >= v17 && v20 < v16->f0x10_32) {
            sub_144da2470(v17, v16->f0xc_32, &local_34, v15);
            sub_144ed8230(local_34);
            v12 = *(uint32_u *)&g_14ab5d128;
            v14 = *(ptr_u *)&g_14abcd210;
        }
        v13 = v13 + 4;
    } while (v11 != v13);
    return;
}
