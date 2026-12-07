#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141b512c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141b51360.h"

void sub_141b512c0(uint32_t a1, uint64_t a2, void *a3)
{
    struct s_141b512c0_32 *v1;
    uint32_t v2, v3;
    void *v4, *v5;
    uint64_t v6;

    if (__builtin_expect(!!(a1 != 0x1ffff), 0)) {
        v1 = *(ptr_u *)&g_14abbe8c8;
        v2 = a1 & 0x1ffff;
        v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
        if ((~v3 & v1->f0x30_32) == 0) {
            if ((v3 & 0x7fe0000) == (a1 & 0xfffe0000)) {
                v4 = (void *)v1->f0x0_64;
                if (v4 != NULL) {
                    v5 = v4 + v2 * v1->f0x8_32;
                    VCALL(v5, 138)(v5, a3, 0, v4); return;
                }
            }
        }
    }
    if (a2 != 0) {
        v6 = sub_141b51360(a2);
        if (v6 != 0) {
            *(uint128_t *)a3 = *(uint128_t *)(v6 + 240);
            return;
        }
    }
    *(uint128_t *)a3 = 0;
    return;
}
