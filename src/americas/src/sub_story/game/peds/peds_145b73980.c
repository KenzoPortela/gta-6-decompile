#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145b73980.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/network/network_1459400f0.h"

uint64_t sub_145b73980(struct s_145b739b0_0 *a1)
{
    sub_145b739b0(a1);
    return sub_1401bd0b0((void *)a1 + 1184);
}

void sub_145b739b0(struct s_145b739b0_0 *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_145b739b0_32 *v2;
    void *v6, *v7;

    v1 = a1->f0x20_32;
    if ((uint8_t)sub_145940230(v1) == 0 || (a1->f0xe_8 & 1) != 0) {
        return;
    }
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_1499a9fe0;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) <= 0x1ffff && (v5 = v2->f0x30_32, (v4 & v5) == v5)) {
        v6 = (void *)v2->f0x0_64;
        if (v6 != NULL) {
            v7 = v6 + v3 * v2->f0x8_32;
            VCALL(v7, 61)(v7, 0, 0, 0);
            a1->f0x8_64 = a1->f0x8_64 | 0x1000000000000;
        }
    }
    return;
}
