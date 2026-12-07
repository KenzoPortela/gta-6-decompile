#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140521bf0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/vfx/vfx_140521c90.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_140521bf0(struct s_140521bf0_0 *a1, void *a2)
{
    int32_t v1;
    uint32_t v2;
    uint64_t v3, v4, v5;

    sub_140004b40(&g_147bc8290);
    v1 = a1->f0xb78_32;
    if (v1 < 1) {
        v2 = 0;
    } else if ((uint8_t)sub_140521c90(a1->f0xa58_64, a2, 0) != 0) {
        v2 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    } else {
        v3 = (int64_t)v1 - 1;
        v4 = 0;
        for (;;) {
            if (v3 == v4) {
                v4 = v1;
                break;
            }
            v5 = sub_140521c90(*(uint64_u *)((void *)a1 + (v4 << 3) + 2656), a2, 0);
            v4 = v4 + 1;
            if ((uint8_t)v5 != 0) break;
        }
        v2 = ((uint64_t)a2 & 0xffffffffffffff00) | (uint8_t)(v4 < (uint64_t)v1);
    }
    sub_144d9dab0(&g_147bc8290);
    return v2;
}
