#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1440551c0.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1440551c0(uint64_t a1, struct s_1440551d0_0 *a2)
{
    sub_1440551d0(a2); return;
}

void sub_1440551d0(struct s_1440551d0_0 *a1)
{
    uint64_t v1, v4, v6, v8, v9, v10;
    uint16_t v2, v7;
    struct s_1440551d0_32 *v3, *v5;

    if (a1->f0x72_16 != 0) {
        v1 = a1->f0x68_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    v2 = a1->f0xa_16;
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_1440551d0_32 *)a1->f0x0_64;
    v4 = ((uint32_t)((uint64_t)v2 * 9) << 4) + (uint64_t)v3;
    v5 = v3;
    do {
        if (v5->f0x22_16 != 0) {
            v6 = v5->f0x18_64;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        }
        v7 = v5->f0x12_16;
        if (v7 == 0) goto continue_b13;
        v8 = v5->f0x8_64;
        v9 = (uint32_t)v7 << 4;
        v10 = 0;
        do {
            sub_1403c9020(v8 + v10);
            v10 = v10 + 16;
        } while (v9 != v10);
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    continue_b13:
        v5 = (void *)v5 + 144;
    } while ((uint64_t)v5 != v4);
    if (v3 != NULL) {
        sub_144d9c130(v3); return;
    }
    return;
}
