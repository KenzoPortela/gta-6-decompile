#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1443c1800.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_141a4bf80.h"
#include "americas/src/sub_story/game/network/network_141a4c6c0.h"

void sub_1443c1800(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_1443c1800_32 *v2;
    void *v5, *v6;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = v5 + v3 * v2->f0x8_32;
            if ((uint8_t)sub_141a4c6c0(*(uint32_u *)(v6 + 156)) != 0) {
                sub_141a4bfb0(v6, a1 + 4); return;
            }
        }
    }
    return;
}
