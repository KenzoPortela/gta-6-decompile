#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420a63f0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_140432390.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int8_t sub_1420a63f0(void)
{
    struct s_1420a63f0_32 *v1;
    int32_t v2;
    uint64_t v3;
    void *v4, *v5;

    v1 = *(ptr_u *)&g_14ab760a0;
    v2 = v1->f0x5c4_32;
    if (v2 >= 1) {
        v3 = 0;
        do {
            sub_140432390(*(uint64_u *)&g_14a9b3db0, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1480) + (v3 << 3)));
            v3 = v3 + 1;
        } while ((uint64_t)v2 != v3);
        v1 = *(ptr_u *)&g_14ab760a0;
    }
    v1->f0x5c4_32 = 0;
    v4 = (void *)v1 + 1488;
    v5 = (void *)v1->f0x5c8_64;
    if (__builtin_expect(!!(v4 != v5 && v5 != NULL), 0)) {
        sub_144d9c130(v5);
    }
    v1->f0x5c8_64 = (uint64_t)v4;
    v1->f0x5c0_32 = 32;
    return 1;
}
