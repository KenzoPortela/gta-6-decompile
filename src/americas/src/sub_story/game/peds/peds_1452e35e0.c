#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1452e35e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/peds/peds_140430870.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"

int8_t sub_1452e35e0(struct s_1452e35e0_0 *a1, void *a2, uint8_t a3)
{
    struct s_1452e35e0_32 *v1;
    int32_t v2, v5;
    void *v3;
    uint64_t v4, v7, v11;
    uint32_t v6, v9, v10;
    struct s_1452e35e0_33 *v8;

    v1 = (struct s_1452e35e0_32 *)sub_144da10f0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x1a4_32;
    if (v2 < 1) {
        return 0;
    }
    v3 = (void *)v1 + 424;
    v4 = v2;
    for (;;) {
        v5 = *(uint32_u *)(v3 + 4);
        if (((uint32_t)v5 & 0x7fffffff) == 0x6f175677) break;
        if (v4 == 1) {
            return 0;
        }
        v3 = v3 + 16;
        v4 = v4 - 1;
    }
    if (v5 < 0) {
        return 0;
    }
    v6 = *(uint32_u *)(v3 + 8);
    v7 = (uint64_t)v6 & 0x1ffff;
    if (v7 == 0x1ffff) {
        return 0;
    }
    v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
    if (v8 == NULL) {
        return 0;
    }
    v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
    if (((v9 >> 17) & 0x3ff) == v6 >> 22 && (v10 = v8->f0x30_32, (v9 & v10) == v10) && (uint32_t)v7 * v8->f0x8_32 + v8->f0x0_64 == (uint64_t)a2) {
        v11 = sub_140430870(a1, 0, 0, a3, 1, 0);
        if ((uint8_t)v11 != 0) {
            return 1;
        }
    }
    return 0;
}
