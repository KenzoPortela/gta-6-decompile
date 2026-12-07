#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142025480.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"

int8_t sub_142025480(uint32_t a1, uint32_t a2, uint32_t a3, void *a4)
{
    uint32_t v1, v3, v4, v7, v8;
    struct s_142025480_32 *v2;
    void *v5, *v6;
    uint64_t v9, v11;
    uint8_t v10;

    v1 = a3 & 0x1ffff;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a3 >> 17) & 0x1f) << 3));
    if (v2 == NULL) {
        return 0;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) != a3 >> 22) {
        return 0;
    }
    v4 = v2->f0x30_32;
    if ((v3 & v4) != v4) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = v5 + v1 * v2->f0x8_32;
    v7 = ~*(uint32_u *)(v6 + 164);
    if ((v7 & 0x7ffe) == 0) {
        if ((~a2 & 0x7ffe) == 0) {
            return 1;
        }
    } else {
        v8 = *(uint32_u *)(v6 + 160);
        v9 = sub_144d9d7a0((uint16_t)v8, v8 >> 16);
        v10 = 1;
        if ((uint8_t)v9 != 0 || (a2 & 0x7ffe) == 0x7ffe) {
            return v10;
        }
    }
    v11 = sub_144d9d7a0((uint16_t)a1, a1 >> 16);
    v10 = 1;
    if ((uint8_t)v11 != 0) {
        return v10;
    }
    *(uint8_t *)a4 = 1;
    return v10;
}
