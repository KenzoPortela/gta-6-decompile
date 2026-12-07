#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142971f70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"

void sub_142971f70(struct s_142971f70_0 *a1, uint64_t a2)
{
    uint32_t v1, v3, v4, v6, v8;
    struct s_142971f70_33 *v2;
    uint64_t v5;
    struct s_142971f70_32 *v7;

    v1 = a1->f0x10_32;
    if (__builtin_expect(!!(v1 != 0x1ffff), 0)) {
        v2 = *(ptr_u *)&g_14abbe2e8;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) != 0) {
            v5 = 0;
        } else if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v5 = 0;
        } else {
            v5 = v3 * v2->f0x8_32 + v2->f0x0_64;
        }
    } else {
        v5 = 0;
    }
    if (v5 == a2) {
        return;
    }
    if (__builtin_expect(!!(a2 == 0), 0)) {
        v6 = 0x1ffff;
    } else {
        v7 = *(ptr_u *)&g_14abbe2e8;
        v8 = (uint32_t)((a2 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
        v6 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
    }
    a1->f0x10_32 = v6;
    return;
}
