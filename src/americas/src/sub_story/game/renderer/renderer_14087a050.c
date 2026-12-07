#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14087a050.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"

void sub_14087a050(struct s_14087a050_0 *a1, void *a2)
{
    uint32_t v1, v4, v5, v6;
    struct s_14087a050_32 *v2;
    void *v3;

    v1 = a1->f0x10_32;
    v2 = *(ptr_u *)&g_14abb6918;
    if (__builtin_expect(!!(v1 != 0x1ffff), 0)) {
        v4 = v1 & 0x1ffff;
        v3 = (void *)v2->f0x28_64;
        v5 = *(uint32_u *)(v3 + ((uint64_t)v4 << 2));
        if ((~v5 & v2->f0x30_32) == 0 && (v5 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            if (__builtin_expect(!!(v4 * v2->f0x8_32 + v2->f0x0_64 == (uint64_t)a2), 1)) {
                return;
            }
        }
    } else {
        v3 = (void *)v2->f0x28_64;
    }
    v6 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    a1->f0x10_32 = (*(uint32_u *)(v3 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    return;
}
