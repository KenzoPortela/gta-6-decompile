#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145833f80.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/stats/stats_141aed6f0.h"
#include "americas/src/sub_story/game/script/script_141b6a960.h"
#include "americas/src/sub_story/game/stats/stats_141cc50c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/stats/stats_145918670.h"

void sub_145833f80(struct s_145833f80_0 *a1, struct s_145833fe0_1 *a2)
{
    uint16_t v1;
    uint64_t v2;

    v1 = a1->f0x8_16;
    if (v1 == a1->f0xa_16) {
        sub_145918670(a1, (uint64_t)v1 + 16, v1);
        v2 = a1->f0x8_16;
    } else {
        v2 = v1;
    }
    a1->f0x8_16 = v2 + 1;
    ((struct s_145833fe0_0 * (*)(FD_ANYARGS))sub_145833fe0)(((uint32_t)(uint16_t)v2 << 4) + a1->f0x0_64, a2, __noarg); return;
}

struct s_145833fe0_0 *sub_145833fe0(struct s_145833fe0_0 *a1, struct s_145833fe0_1 *a2)
{
    uint16_t v1;

    if ((void *)a1 == a2) {
        return a1;
    }
    if (a1->f0x8_16 != a2->f0x8_16) {
        v1 = a1->f0xa_16;
        if (v1 != 0) {
            sub_141b6a960(a1->f0x0_64, v1);
        }
    }
    sub_145834030(a1, a2);
    return a1;
}

void sub_145834030(struct s_145834030_0 *a1, struct s_145834030_1 *a2)
{
    uint16_t v1, v2, v3;
    uint64_t v4, v5, v6, v10;
    void *v7;
    struct s_141aed6f0_1 *v8;
    struct s_141aed6f0_0 *v9;

    v1 = a1->f0x8_16;
    v2 = a2->f0x8_16;
    if (v1 == v2) {
        v3 = v1;
        v4 = a1->f0x0_64;
    } else {
        a1->f0x8_16 = v2;
        a1->f0xa_16 = v2;
        if (v2 == 0) {
            a1->f0x0_64 = 0;
            return;
        }
        v5 = (uint64_t)((uint32_t)v2 << 3) * 3;
        v4 = sub_144d9c140(8, v5);
        v6 = 0;
        do {
            v7 = (void *)(v4 + v6);
            if (v7 != NULL) {
                *(uint32_u *)v7 = 0;
                *(uint64_u *)(v7 + 8) = 0;
                *(uint32_u *)(v7 + 16) = 0;
            }
            v6 = v6 + 24;
        } while (v5 != v6);
        a1->f0x0_64 = v4;
        v3 = a1->f0x8_16;
    }
    if (v3 == 0) {
        return;
    }
    v8 = (struct s_141aed6f0_1 *)(a2->f0x0_64 + 8);
    v9 = (struct s_141aed6f0_0 *)(v4 + 8);
    v10 = (uint64_t)((uint32_t)v3 << 3) * 3;
    for (;;) {
        *(uint32_u *)((void *)v9 - 8) = *(uint32_u *)((void *)v8 - 8);
        sub_141aed6f0(v9, v8);
        if (v10 == 24) {
            return;
        }
        v8 = (void *)v8 + 24;
        v9 = (void *)v9 + 24;
        v10 = v10 - 24;
    }
}
