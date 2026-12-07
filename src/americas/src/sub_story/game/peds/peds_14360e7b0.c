#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14360e7b0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14025cea0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void sub_14360e7b0(uint64_t a1, struct s_14360e7b0_1 *a2, void *a3)
{
    void *v1, *v2;
    uint32_t v3;

    if (a2->f0x4_32 != 0) {
        v1 = (void *)a2->f0x8_64;
        v2 = v1 + 8;
        do {
            sub_14360e820(*(uint64_u *)v1, a3);
            memmove(v1, v2, ((uint64_t)a2->f0x4_32 << 3) + a2->f0x8_64 - (uint64_t)v2);
            v3 = a2->f0x4_32 - 1;
            a2->f0x4_32 = v3;
        } while ((uint64_t)v1 != ((uint64_t)v3 << 3) + a2->f0x8_64);
    }
    return;
}

void sub_14360e820(struct s_14360e830_0 *a1, void *a2)
{
    sub_14360e830(a1, a2); return;
}

void sub_14360e830(struct s_14360e830_0 *a1, void *a2)
{
    uint64_t v1;

    v1 = sub_14360e870(a1->f0x10_64);
    sub_14360e8b0(*(uint32_u *)(a1->f0x8_64 + 24), *(uint64_u *)(*(uint64_u *)a2 + 80), (uint8_t)v1); return;
}

int32_t sub_14360e870(struct s_144db7a60_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = *(uint32_u *)(sub_144db7a60(a1) + 156);
    v2 = sub_144e6ea40(v1);
    if (v2 == 0) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    return sub_140066b50(sub_144e6e9f0(v2), 0x3b5a74818);
}

void sub_14360e8b0(uint32_t a1, struct s_14025cea0_0 *a2, uint8_t a3)
{
    sub_14025cea0(a2, a1, a3); return;
}
