#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1426b1c50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/scene/scene_140955d50.h"

int8_t sub_1426b1c50(struct s_1426b1c50_0 *a1, struct s_1426b1c50_1 *a2)
{
    struct s_1426b1c50_32 *v1;
    uint32_t v2, v3, v8, v12;
    uint64_t v4, v5, v6, v7, v9, v10, v11, v13, v14, v15;
    void *v16, *v17;
    uint8_t v18, v19;

    v1 = *(ptr_u *)&g_14abb6918;
    v2 = a2->f0x9c_32;
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = (uint64_t)v3 << 7;
        v5 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32);
        v6 = 0;
        do {
            v7 = *(uint64_u *)((void *)a1 + v6 + 80) + (v5 << 3);
            if (__builtin_expect(!!(v2 == *(uint32_u *)(v7 + 8) && (*(uint8_t *)(v7 + 12) & 0x40) != 0), 1)) {
                return 1;
            }
            v6 = v6 + 128;
        } while (v4 != v6);
    }
    v8 = a1->f0x1014_32;
    if (v8 != 0) {
        v9 = (uint64_t)v8 << 7;
        v5 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32);
        v10 = 0;
        do {
            v11 = *(uint64_u *)((void *)a1 + v10 + 4192) + (v5 << 3);
            if (__builtin_expect(!!(v2 == *(uint32_u *)(v11 + 8) && (*(uint8_t *)(v11 + 12) & 0x40) != 0), 1)) {
                return 1;
            }
            v10 = v10 + 128;
        } while (v9 != v10);
    }
    v12 = a1->f0x2024_32;
    if (v12 == 0) {
        return 0;
    }
    v13 = ((uint64_t)v12 << 7) - 128;
    v14 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32);
    v15 = 0;
    for (;;) {
        v16 = *(ptr_u *)((void *)a1 + v15 + 8304);
        v17 = v16 + (v14 << 3);
        v18 = ((*(uint8_t *)(v17 + 12) & 0x40) >> 6) & (v2 == *(uint32_u *)(v17 + 8));
        v19 = v18;
        if (v18 != 0) {
            return v19;
        }
        if (v13 != v15) {
            v15 = v15 + 128;
        } else {
            break;
        }
    }
    return v19;
}
