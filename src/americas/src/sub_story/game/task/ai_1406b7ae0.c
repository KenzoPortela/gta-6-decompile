#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1406b7ae0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"

void sub_1406b7ae0(struct s_1406b7ae0_0 *a1, struct s_1406b7ae0_1 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v8;
    struct s_1406b7ae0_32 *v3;
    void *v6, *v9;
    int16_t v7;
    uint8_t local_20[16];

    v1 = a1->f0x98_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 == 0x1ffff), 1)) {
        a2->f0x0_64 = a1->f0xd8_64;
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        a2->f0x0_64 = a1->f0xd8_64;
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22 || (v5 = v3->f0x30_32, (v4 & v5) != v5)) {
        a2->f0x0_64 = a1->f0xd8_64;
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        a2->f0x0_64 = a1->f0xd8_64;
        return;
    }
    v7 = a1->f0xb8_16;
    if (v7 == 0xffff) {
        a2->f0x0_32 = 0;
        a2->f0x4_16 = 0xffff;
    } else {
        v8 = (uint32_t)v2 * v3->f0x8_32;
        *(uint64_u *)local_20 = a1->f0xb0_64;
        *(uint16_u *)&local_20[8] = v7;
        v9 = v6 + v8;
        *(uint32_u *)&local_20[10] = a1->f0xba_32;
        *(uint16_u *)&local_20[14] = a1->f0xbe_16;
        VCALL(v9, 33)(v9, a2, local_20);
    }
    a2->f0x6_16 = a1->f0xd0_16;
    return;
}
