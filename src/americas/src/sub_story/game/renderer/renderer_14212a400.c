#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14212a400.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/system/system_1448dd6e0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"

void sub_14212a400(struct s_14212a400_0 *a1, void *a2, struct s_14212a400_2 *a3)
{
    struct s_14212a400_32 *v1;
    int32_t v2;
    uint64_t v3, v5, v8, v10, v11, v12, v14, v18;
    bool v4;
    uint32_t v6, v7, v15, v16, v17;
    void *v9, *v13, *v19;

    v1 = (struct s_14212a400_32 *)sub_144dfd5e0(a2);
    v2 = v1->f0xb4_32;
    if (v2 < 0) {
        return;
    }
    v3 = a1->f0x24_32 - 1;
    v4 = v2 == 0;
    if (v4) {
        v5 = v3;
    } else {
        v5 = *(uint32_u *)v1->f0xb8_64;
    }
    v6 = a3->f0x4_32;
    if (v6 == a3->f0x0_32) {
        v7 = v6 >> 1;
        sub_1448e2140(a3, (v6 > 1 ? v7 : 1) + v6, (uint8_t)v7);
        v8 = a3->f0x4_32;
    } else {
        v8 = v6;
    }
    v9 = (void *)a3->f0x8_64;
    a3->f0x4_32 = v8 + 1;
    *(uint64_u *)(v9 + ((uint64_t)(uint32_t)v8 << 3)) = v5 << 32;
    if (v4) {
        return;
    }
    v10 = (int64_t)v2 - 1;
    v11 = (uint64_t)(uint32_t)(v2 + 1) - 1;
    v12 = 0;
    do {
        v13 = (void *)v1->f0xb8_64;
        if (v10 == v12) {
            v14 = v3;
        } else {
            v14 = *(uint32_u *)(v13 + (v12 << 2) + 4);
        }
        v15 = *(uint32_u *)(v13 + ((uint64_t)(uint32_t)v12 << 2));
        v16 = a3->f0x4_32;
        if (v16 == a3->f0x0_32) {
            v17 = v16 >> 1;
            sub_1448e2140(a3, (v16 > 1 ? v17 : 1) + v16, (uint8_t)v17);
            v18 = a3->f0x4_32;
        } else {
            v18 = v16;
        }
        v19 = (void *)a3->f0x8_64;
        v12 = v12 + 1;
        a3->f0x4_32 = v18 + 1;
        *(uint64_u *)(v19 + ((uint64_t)(uint32_t)v18 << 3)) = (v15 + 1) | (v14 << 32);
    } while (v11 != v12);
    return;
}
