#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142649b40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

int8_t sub_142649b40(struct s_142649b40_0 *a1, uint64_t a2, int32_t a3)
{
    uint32_t v1, v2, v3, v10;
    void *v4, *v9;
    struct s_142649b40_32 *v5;
    uint64_t v6, v7, v8;

    if (a1->f0x40_8 != 1) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 6))(a1)   == 0) {
        return 0;
    }
    v1 = a1->f0x24_32;
    if (((a3 < 1) | (v1 == 0)) != 0) {
        return 0;
    }
    v2 = v1 - 1;
    v3 = a3 - 1;
    v4 = (void *)a1->f0x28_64;
    v5 = *(ptr_u *)&g_14abb6918;
    v6 = (v2 < v3 ? v2 : v3) + 1;
    v7 = (v6 << 2) + (v6 << 3);
    v8 = 0;
    do {
        v9 = v4 + v8;
        if (0.0f > *(float_u *)v9) break;
        v10 = (uint32_t)((a2 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        if (*(uint32_u *)(v9 + 8) == ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10)) {
            return 1;
        }
        v8 = v8 + 12;
    } while (v7 != v8);
    return 0;
}
