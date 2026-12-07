#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14116f0a0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/audio/audio_14116f130.h"

void sub_14116f0a0(struct s_14116f0a0_0 *a1, uint32_t a2)
{
    if (__builtin_expect(!!(a1->f0x10_32 != 0), 0)) {
        a1->f0x1d_8 = 0;
        sub_14116f0d0(a1, a2);
        a1->f0x10_32 = 0;
    }
    return;
}

void sub_14116f0d0(void *a1, uint32_t a2)
{
    uint16_t v1, v5;
    void *v2;
    uint64_t v3;
    struct s_14116f0d0_32 *v4;

    v1 = *(uint16_u *)&g_147bd0b80;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_147bd0b78;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(v2 + (v3 << 3));
        if (v4 == a1) break;
        v3 = v3 + 1;
        if (v1 == v3) {
            return;
        }
    }
    sub_14116f130(*(uint64_u *)&g_14ab7eca0, v4->f0x10_32, a2);
    v5 = v1 - 1;
    *(uint16_u *)&g_147bd0b80 = v5;
    *(uint64_u *)(v2 + ((uint64_t)(uint32_t)v3 << 3)) = *(uint64_u *)(v2 + ((uint64_t)v5 << 3));
    return;
}
