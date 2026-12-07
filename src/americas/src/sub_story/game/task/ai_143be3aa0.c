#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143be3aa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

int8_t sub_143be3aa0(uint32_t a1, void *a2, void *a3, uint32_t a4)
{
    uint64_t v1, v2, v3, v6;
    void *v4;
    uint32_t v5, v8, v9;
    struct s_143be3aa0_32 *v7;

    if (((a4 == 0) | (a1 == 0)) != 0) {
        return 0;
    }
    v1 = a1;
    v2 = (v1 << 2) + (v1 << 3);
    v3 = 0;
    do {
        v4 = a2 + v3;
        v5 = *(uint32_u *)v4;
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 == 0x1ffff) goto continue_143be3b36;
        v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
        if (v7 == NULL) goto continue_143be3b36;
        v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
        if (((v8 >> 17) & 0x3ff) == v5 >> 22 && (v9 = v7->f0x30_32, (v8 & v9) == v9) && (uint32_t)v6 * v7->f0x8_32 + v7->f0x0_64 == (uint64_t)a3 && *(uint32_u *)(v4 + 4) == a4) {
            return 1;
        }
    continue_143be3b36:
        v3 = v3 + 12;
    } while (v2 != v3);
    return 0;
}
