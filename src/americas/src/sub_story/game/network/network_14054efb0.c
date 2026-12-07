#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14054efb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"

uint64_t sub_14054efb0(void *a1)
{
    struct s_14054efb0_32 *v1;
    void *v2, *v8;
    uint32_t v3, v4, v7, v9;
    uint64_t v5, v6;

    v1 = *(ptr_u *)&g_14abbe8c8;
    v2 = (void *)(((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32);
    v3 = *(uint32_u *)&g_14a4a0c5c;
    if (__builtin_expect(!!(v3 == 0), 1)) {
        return (uint64_t)v2;
    }
    v4 = (uint32_t)(uint64_t)v2 & 0x1ffff;
    v5 = (uint64_t)v3 << 2;
    v6 = v5 - 4;
    v7 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    v2 = NULL;
    for (;;) {
        v8 = (void *)g_14a4a0c60 + (uint64_t)v2;
        if (*(uint32_u *)v8 == v7) break;
        v2 = v2 + 4;
        if (__builtin_expect(!!(v5 == (uint64_t)v2), 1)) {
            return (uint64_t)v2;
        }
    }
    if (v6 == (uint64_t)v2) {
        v9 = v3;
    } else {
        v2 = (void *)memmove(v8, (void *)&g_14a4a0c64 + (uint64_t)v2, v5 - (uint64_t)v2 - 4);
        v9 = *(uint32_u *)&g_14a4a0c5c;
    }
    *(uint32_u *)&g_14a4a0c5c = v9 - 1;
    return (uint64_t)v2;
}
