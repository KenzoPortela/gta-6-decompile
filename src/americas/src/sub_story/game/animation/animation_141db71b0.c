#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141db71b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141bcec80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_145badd90.h"

void sub_141db71b0(uint32_t a1, uint32_t a2)
{
    void *v1, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14;
    uint64_t v2, v3, v4, v5, v6, v15, v17;
    struct s_141db71b0_32 *v16;

    v1 = *(ptr_u *)&g_147f0a730;
    v2 = (uint64_t)a1 * 56;
    v3 = sub_144d9c140(8, v2);
    v4 = a2;
    if (a2 != 0) {
        v5 = v4 * 56;
        v6 = 0;
        for (;;) {
            v7 = (void *)(v3 + v6);
            if (v7 != NULL) {
                v8 = v1 + v6;
                *(uint8_t *)v7 = *(uint8_t *)v8;
                v9 = v8 + 8;
                *(uint64_u *)(v7 + 8) = *(uint64_u *)v9;
                v10 = v8 + 16;
                *(uint32_u *)(v7 + 16) = *(uint32_u *)v10;
                *(uint64_u *)v9 = 0;
                *(uint32_u *)v10 = 0;
                *(uint8_t *)v8 = 1;
                v11 = v8 + 24;
                *(uint64_u *)(v7 + 24) = *(uint64_u *)v11;
                v12 = v8 + 32;
                *(uint32_u *)(v7 + 32) = *(uint32_u *)v12;
                *(uint64_u *)v11 = 0;
                *(uint32_u *)v12 = 0;
                v13 = v8 + 40;
                *(uint64_u *)(v7 + 40) = *(uint64_u *)v13;
                v14 = v8 + 48;
                *(uint32_u *)(v7 + 48) = *(uint32_u *)v14;
                *(uint64_u *)v13 = 0;
                *(uint32_u *)v14 = 0;
            }
            v6 = v6 + 56;
            if (v5 == v6) break;
        }
    }
    if (a2 != a1) {
        v15 = v4 * 56;
        v16 = (struct s_141db71b0_32 *)(v3 + v15);
        v17 = v2 - v15;
        do {
            if (v16 != NULL) {
                v16->f0x8_64 = 0;
                v16->f0x10_32 = 0;
                v16->f0x0_8 = 1;
                v16->f0x18_64 = 0;
                v16->f0x20_32 = 0;
                v16->f0x28_64 = 0;
                v16->f0x30_32 = 0;
            }
            v16 = (void *)v16 + 56;
            v17 = v17 - 56;
        } while (v17 != 0);
    }
    sub_145badd90(v1, *(uint16_u *)&g_147f0a740);
    *(uint16_u *)&g_147f0a740 = a1;
    *(uint64_u *)&g_147f0a730 = v3;
    return;
}
