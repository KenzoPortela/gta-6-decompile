#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14026cb50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"

int32_t sub_14026cb50(struct s_14026cb50_0 *a1)
{
    uint32_t v1, v3;
    struct s_14026cb50_32 *v2;

    if (a1->f0x13_8 == 1) {
        return *(uint32_u *)(g_149df77f0 + ((uint64_t)*(uint8_t *)&g_149df7828 << 2));
    }
    if (a1->f0x14_8 == 1) {
        return *(uint32_u *)(g_149df77f8 + ((uint64_t)*(uint8_t *)&g_149df7828 << 2));
    }
    if (a1->f0x11_8 != 1) {
        return 0;
    }
    if (__builtin_expect(!!(a1->f0x10_8 == 1), 0)) {
        return *(uint32_u *)&g_149df77e4;
    }
    if (a1->f0x16_8 == 1) {
        return *(uint32_u *)&g_149df77e0;
    }
    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 != 0x1ffff), 0)) {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if (__builtin_expect(!!((~v3 & v2->f0x30_32) == 0 && (v3 & 0x7fe0000) == (v1 & 0xfffe0000) && v2->f0x0_64 != 0), 0)) {
            return *(uint32_u *)&g_149df77e0;
        }
    }
    if (a1->f0xc_32 == 0) {
        return 0;
    }
    return *(uint32_u *)&g_149df7800;
}
