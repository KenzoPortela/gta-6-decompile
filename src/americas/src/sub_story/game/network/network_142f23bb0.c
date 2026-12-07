#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f23bb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

int8_t sub_142f23bb0(struct s_142f23bb0_0 *a1, void *a2)
{
    uint32_t v1, v3, v4;
    struct s_142f23bb0_32 *v2;

    v1 = a1->f0x1420_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if (__builtin_expect(!!((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000) && v3 * v2->f0x8_32 + v2->f0x0_64 == (uint64_t)a2), 0)) {
        if (a1->f0x1458_8 != 0) {
            return 1;
        }
        a1->f0x1458_8 = 1;
        return 1;
    }
    return 0;
}
