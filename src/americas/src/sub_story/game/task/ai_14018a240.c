#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14018a240.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/task/ai_1401898e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14018a240(struct s_14018a240_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v5, v14, v16;
    uint64_t v4, v7, v8, v10, v11, v12;
    void *v6, *v9, *v13;
    struct s_14018a240_32 *v15;

    v1 = a1->f0x4_32;
    if (v1 == a1->f0x0_32) {
        v2 = v1 >> 1;
        v3 = (v1 > 1 ? v2 : 1) + v1;
        v4 = ((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(4, (uint64_t)v3 << 2, (uint8_t)v2);
        v5 = a1->f0x4_32;
        if (v5 != 0) {
            v6 = (void *)a1->f0x8_64;
            v7 = (uint64_t)v5 << 2;
            v8 = 0;
            do {
                v9 = (void *)(v4 + v8);
                if (v9 != NULL) {
                    *(uint32_u *)v9 = *(uint32_u *)(v6 + v8);
                }
                v8 = v8 + 4;
            } while (v7 != v8);
        }
        v10 = a1->f0x8_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        a1->f0x8_64 = v4;
        a1->f0x0_32 = v3;
        v11 = a1->f0x4_32;
    } else {
        v11 = v1;
        v4 = a1->f0x8_64;
    }
    a1->f0x4_32 = v11 + 1;
    if (v4 == 0) {
        return;
    }
    v12 = *(uint64_u *)a2;
    v13 = (void *)(v4 + ((uint64_t)(uint32_t)v11 << 2));
    *(uint32_u *)v13 = 0x1ffff;
    if (v12 == 0) {
        v14 = 0x1ffff;
    } else {
        v15 = *(ptr_u *)&g_14abb6918;
        v16 = (uint32_t)((v12 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
        v14 = (*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & 0xfffe0000) | v16;
    }
    *(uint32_u *)v13 = v14;
    return;
}
