#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1450add80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_142d09b70.h"

int8_t sub_1450add80(struct s_1450add80_0 *a1, void *a2)
{
    struct s_1450add80_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v9, v10;

    v1 = *(ptr_u *)&g_14abb6918;
    v2 = a1->f0x70_32;
    if (v2 != 0x1ffff) {
        v3 = v2 & 0x1ffff;
        v4 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v3 << 2));
        if (__builtin_expect(!!((~v4 & v1->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v2 & 0xfffe0000) && v3 * v1->f0x8_32 + v1->f0x0_64 == (uint64_t)a2), 0)) {
            return 1;
        }
    }
    v5 = a1->f0x7c_32;
    if (v5 != 0x1ffff) {
        v6 = v5 & 0x1ffff;
        v7 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v6 << 2));
        if (__builtin_expect(!!((~v7 & v1->f0x30_32) == 0 && (v7 & 0x7fe0000) == (v5 & 0xfffe0000) && v6 * v1->f0x8_32 + v1->f0x0_64 == (uint64_t)a2), 0)) {
            return 1;
        }
    }
    v8 = a1->f0x88_32;
    if (v8 != 0x1ffff) {
        v9 = v8 & 0x1ffff;
        v10 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v9 << 2));
        if (__builtin_expect(!!((~v10 & v1->f0x30_32) == 0 && (v10 & 0x7fe0000) == (v8 & 0xfffe0000) && v9 * v1->f0x8_32 + v1->f0x0_64 == (uint64_t)a2), 0)) {
            return 1;
        }
    }
    return 0;
}
