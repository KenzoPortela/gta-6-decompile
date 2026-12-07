#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140f341d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140685d30.h"
#include "americas/src/sub_story/game/system/system_140f34240.h"

int32_t sub_140f341d0(uint32_t a1)
{
    struct s_140f341d0_32 *v1;
    uint32_t v2, v3;
    struct s_140685d30_0 *v4;
    int32_t v5;

    if (a1 != 0x1ffff) {
        v1 = *(ptr_u *)&g_14abb6918;
        v2 = a1 & 0x1ffff;
        v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
        if ((~v3 & v1->f0x30_32) == 0 && (v3 & 0x7fe0000) == (a1 & 0xfffe0000)) {
            v4 = (struct s_140685d30_0 *)(v2 * v1->f0x8_32 + v1->f0x0_64);
            v5 = (uint32_t)sub_140f34240(v4, 0, 0, 1);
            return v5 < 6 ? 5 : v5;
        }
    }
    v4 = NULL;
    v5 = (uint32_t)sub_140f34240(v4, 0, 0, 1);
    return v5 < 6 ? 5 : v5;
}
