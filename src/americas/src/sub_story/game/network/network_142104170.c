#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142104170.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144ed2680.h"

int32_t class_14664c570__vf4(void)
{
    uint32_t v1, v3, v4, v7;
    struct s_142104170_33 *v2;
    void *v5, *v6;

    v1 = *(uint32_u *)(sub_144ed2680() + 604);
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return 0;
    }
    if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = v5 + v3 * v2->f0x8_32;
            if ((~*(uint32_u *)(v6 + 164) & 0x7ffe) != 0) {
                v7 = *(uint32_u *)(v6 + 160);
                return sub_144d9d7a0((uint16_t)v7, v7 >> 16);
            }
        }
    }
    return 0;
}
