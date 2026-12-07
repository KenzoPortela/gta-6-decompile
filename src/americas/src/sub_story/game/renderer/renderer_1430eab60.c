#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1430eab60.h"
#include "americas/src/sub_story/game/renderer/renderer_1430eac00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1430eab60(uint64_t a1, struct s_1430eab60_1 *a2)
{
    uint16_t v1;
    struct s_1430eab60_32 *v2, *v4;
    uint64_t v3, v7;
    struct s_1430eac00_0 *v5;
    uint32_t v6;

    v1 = a2->f0xa_16;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1430eab60_32 *)a2->f0x0_64;
    v3 = (uint64_t)v1 * 24 + (uint64_t)v2;
    v4 = v2;
    do {
        v5 = (struct s_1430eac00_0 *)v4->f0x10_64;
        v6 = v4->f0xc_32;
        if (v6 != 0) {
            v7 = (uint64_t)v6 * 88;
            do {
                sub_1430eac00(v5);
                v5 = (void *)v5 + 88;
                v7 = v7 - 88;
            } while (v7 != 0);
            v5 = (struct s_1430eac00_0 *)v4->f0x10_64;
        }
        v4->f0xc_32 = 0;
        if (v5 != NULL) {
            sub_144d9c130(v5);
        }
        v4->f0x8_32 = 0;
        v4->f0x10_64 = 0;
        v4 = (void *)v4 + 24;
    } while ((uint64_t)v4 != v3);
    if (v2 != NULL) {
        sub_144d9c130(v2); return;
    }
    return;
}
