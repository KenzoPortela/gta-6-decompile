#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f38a80.h"
#include "americas/src/sub_story/game/renderer/renderer_1447700d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144f389f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f38b80.h"

void sub_144f38a80(uint8_t a1)
{
    uint64_t v1, v3, v5, v6;
    uint32_t v2, v4;

    if (*(uint32_u *)&g_149e46294 == 0) {
        if (a1 == 0) {
            return;
        }
    } else {
        v1 = 0;
        do {
            sub_144f38b20(*(uint64_u *)*(uint64_u *)*(uint64_u *)(g_149e46298 + (v1 << 3)));
            v2 = *(uint32_u *)&g_149e46294;
            v1 = v1 + 1;
        } while (v1 < v2);
        if (a1 == 0) {
            return;
        }
        if (v2 == 0) {
            *(uint64_u *)&g_149e46290 = 32;
            return;
        }
        v3 = 0;
        v4 = v2;
        do {
            v5 = (v3 << 3) + (uint64_t)g_149e46298;
            v6 = *(uint64_u *)*(uint64_u *)v5;
            if (v6 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 24);
                *(uint64_u *)*(uint64_u *)v5 = 0;
                v4 = *(uint32_u *)&g_149e46294;
            }
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    *(uint64_u *)&g_149e46290 = 32;
    return;
}

void sub_144f38b20(struct s_144f38b20_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_144f38b20_32 *v2;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_144f38b20_32 *)a1->f0x8_64;
    v3 = v1;
    do {
        if (v2->f0x0_64 != 0) {
            v2->f0x0_64 = 0;
            sub_144f38b80(v2->f0x8_64, v2->f0x10_32);
            v4 = a1->f0x4_32 - 1;
            a1->f0x4_32 = v4;
            v3 = v4;
        }
        v2 = (void *)v2 + 24;
    } while (v3 != 0);
    return;
}
