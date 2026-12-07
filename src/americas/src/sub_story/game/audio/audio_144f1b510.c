#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f1b510.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_144da28d0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/audio/audio_144f1b5f0.h"
#include "americas/src/sub_story/game/frontend/frontend_144fab310.h"

void sub_144f1b510(void *a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2, v4, v5, v6, v9;
    struct s_144f1b510_32 *v3;
    void *v7, *v8;

    if (a2 == 0) {
        return;
    }
    sub_144fab4b0(1);
    v1 = 0;
    do {
        v2 = *(uint32_u *)(a1 + (v1 << 3));
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
        if (v3 == NULL) goto continue_b9;
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if (((v5 >> 17) & 0x3ff) != v2 >> 22) goto continue_b9;
        v6 = v3->f0x30_32;
        if ((v5 & v6) != v6) goto continue_b9;
        v7 = (void *)v3->f0x0_64;
        if (v7 == NULL) goto continue_b9;
        v8 = v7 + v4 * v3->f0x8_32;
        v9 = *(uint32_u *)(v8 + 156);
        if ((v2 ^ v9) > 0x3fffff) goto continue_b9;
        if (sub_144de6230(v9) == 0) {
            sub_144f1b5f0(v8, 0);
        }
    continue_b9:
        v1 = v1 + 1;
    } while (a2 != v1);
    sub_144da28d0(1); return;
}
