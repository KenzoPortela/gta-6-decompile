#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141daba20.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_142779250.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141daba20(struct s_141daba20_0 *a1)
{
    uint32_t v1, v2, v3;
    void *v4, *v6, *v9, *v10;
    uint64_t v5, v7, v8, v11;

    v1 = a1->f0x4_32;
    if (v1 <= 46) {
        if (a1->f0x0_32 < 47) {
            sub_142779250(a1);
            v2 = a1->f0x4_32;
            if (v2 == 47) {
                a1->f0x4_32 = 47;
                return;
            }
            v3 = v2;
        } else {
            v3 = v1;
        }
        v4 = (void *)a1->f0x8_64;
        v5 = (uint64_t)v3 << 4;
        for (;;) {
            if (v4 != NULL) {
                *(uint128_u *)(v4 + v5) = 0;
            }
            if (v5 == 736) {
                a1->f0x4_32 = 47;
                return;
            }
            v5 = v5 + 16;
        }
    }
    if (v1 == 47) {
        a1->f0x4_32 = 47;
        return;
    }
    v6 = (void *)a1->f0x8_64;
    v7 = ((uint64_t)v1 << 4) - 752;
    v8 = 0;
    do {
        v9 = v6 + v8;
        *(uint32_u *)(v9 + 756) = 0;
        v10 = v9 + 760;
        v11 = *(uint64_u *)v10;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        *(uint32_u *)(v9 + 752) = 0;
        *(uint64_u *)v10 = 0;
        v8 = v8 + 16;
    } while (v7 != v8);
    a1->f0x4_32 = 47;
    return;
}
