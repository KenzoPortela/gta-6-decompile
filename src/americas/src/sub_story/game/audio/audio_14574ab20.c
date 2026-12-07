#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14574ab20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/scene/scene_140071ee0.h"
#include "americas/src/sub_story/game/network/network_141667c00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14574ab20(struct s_14574ab20_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t local_18;

    local_18 = (uint64_t)a2;
    v1 = a1->f0xc_32 + 1;
    if (a1->f0x8_32 < v1) {
        sub_14574ab80((void *)a1 + 8, v1);
    }
    sub_14574abe0((void *)a1 + 8, &local_18);
    a1->f0x18_32 = *(uint32_u *)&g_14abbef40;
    *(v256_u *)((void *)a1 + 28) = *(v256_u *)&g_14ab5cdc0;
    return;
}

void sub_14574ab80(struct s_14574ab80_0 *a1, uint32_t a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)sub_144d9c140(4, (uint64_t)a2 << 2);
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        memcpy(v1, a1->f0x8_64, (uint64_t)v2 << 2);
    }
    v3 = a1->f0x8_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_144d9c130(v3);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

void sub_14574abe0(struct s_14574abe0_0 *a1, void *a2)
{
    uint32_t v1, v2, v7, v9;
    uint64_t v3, v5;
    void *v4, *v6;
    struct s_14574abe0_32 *v8;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == a1->f0x0_32), 0)) {
        v2 = v1 >> 1;
        ((void (*)(FD_ANYARGS))sub_14574ab80)(a1, (v1 > 1 ? v2 : 1) + v1, (uint8_t)v2);
        v3 = a1->f0x4_32;
    } else {
        v3 = v1;
    }
    v4 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v3 + 1;
    if (v4 == NULL) {
        return;
    }
    v5 = *(uint64_u *)a2;
    v6 = v4 + ((uint64_t)(uint32_t)v3 << 2);
    *(uint32_u *)v6 = 0x1ffff;
    if (__builtin_expect(!!(v5 == 0), 0)) {
        v7 = 0x1ffff;
    } else {
        v8 = *(ptr_u *)&g_14abbe8c8;
        v9 = (uint32_t)((v5 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
        v7 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
    }
    *(uint32_u *)v6 = v7;
    return;
}
