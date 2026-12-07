#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143029c40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/animation/animation_14134bc10.h"
#include "americas/src/sub_story/game/frontend/frontend_141698d60.h"

void sub_143029c40(struct s_143029c40_0 *a1, struct s_143029c40_1 *a2)
{
    uint32_t v1, v3, v4;
    struct s_143029c40_32 *v2;
    void *v5;
    uint64_t v6;
    float v7;

    if (a2 == NULL) {
        return;
    }
    v1 = a1->f0x8_32;
    if (v1 == 0x1ffff) {
        a1->f0x8_32 = a2->f0x4_32;
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((~v3 & v2->f0x30_32) != 0 || (v3 & 0x7fe0000) != (v1 & 0xfffe0000) || v2->f0x0_64 == 0) {
        a1->f0x8_32 = a2->f0x4_32;
        return;
    }
    v4 = a1->f0x14_32;
    if (v4 == 0) {
        a1->f0x8_32 = a2->f0x4_32;
        return;
    }
    v5 = (void *)a1->f0x18_64;
    v6 = ((uint64_t)v4 << 2) + ((uint64_t)v4 << 4);
    while (*(uint32_u *)(v5 + 4) != v1) {
        if (v6 == 20) {
            a1->f0x8_32 = a2->f0x4_32;
            return;
        }
        v5 = v5 + 20;
        v6 = v6 - 20;
    }
    v7 = a2->f0xc_f32;
    if (!(v7 > *(float_u *)(v5 + 12)) || !(v7 >= 0.0f)) {
        return;
    }
    a1->f0x8_32 = a2->f0x4_32;
    return;
}
