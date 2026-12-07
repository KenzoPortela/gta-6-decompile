#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1416360c0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/task/ai_142cb1410.h"

void sub_1416360c0(struct s_1416360c0_0 *a1)
{
    uint16_t v1;
    void *v2, *v3;
    uint64_t v4, v5, v7;
    uint32_t v6;

    sub_141636150(*(uint64_u *)&g_149dc5c30, a1, (void *)a1 + 8);
    v1 = a1->f0x28_16;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        if (a1->f0x18_8 != 0) {
            return;
        }
        v2 = (void *)a1 + 24;
    } else {
        v3 = (void *)a1->f0x20_64;
        v4 = (uint64_t)((uint32_t)v1 << 4) * 3;
        v5 = 0;
        do {
            v6 = *(uint32_u *)(v3 + v5);
            v5 = v5 + 48;
            v7 = (uint64_t)a1 + ((uint64_t)(v6 >> 5) << 2) + 16;
            *(uint32_u *)v7 = *(uint32_u *)v7 | ((uint32_t)1 << ((uint8_t)v6 & 0x1f));
        } while (v4 != v5);
        if (__builtin_expect(!!(a1->f0x18_8 != 0), 1)) {
            return;
        }
        ((void (*)(FD_ANYARGS))sub_142cb4860)(v3, v3 + ((uint32_t)((uint64_t)v1 * 3) << 4), v1, 1);
        v2 = (void *)a1 + 24;
    }
    *(uint8_t *)v2 = 1;
    return;
}

void sub_141636150(struct s_141636150_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v3;
    struct s_141636150_32 *v2;
    uint64_t v4;
    int32_t v5, v7;
    bool v6;

    if (__builtin_expect(!!(a1->f0x10_8 != 0 || a1->f0x20_16 == 0), 0)) {
        v1 = 0;
        *(uint32_u *)a3 = v1;
        return;
    }
    v2 = (void *)a1 + 16;
    v3 = 0;
    for (;;) {
        v4 = v2->f0x8_64 + ((uint64_t)v3 << 4);
        if (*(uint64_u *)(v4 + 8) == (uint64_t)a2) break;
        v5 = v3 + 1;
        v6 = v5 >= v2->f0x10_16;
        v7 = v6 ? 0 : v5;
        v2 = v6 ? NULL : v2;
        if (((v7 == 0) & (v2 == NULL)) != 0) {
            v1 = 0;
            *(uint32_u *)a3 = v1;
            return;
        }
        v3 = v7;
    }
    v1 = *(uint32_u *)v4;
    *(uint32_u *)a3 = v1;
    return;
}
