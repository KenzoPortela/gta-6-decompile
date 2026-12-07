#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14116b500.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"

void sub_14116b500(struct s_14116b500_0 *a1, uint64_t a2)
{
    uint32_t v1, v3, v4, v5, v6, v7, v11, v13;
    struct s_14116b500_33 *v2;
    bool v8, v9;
    uint64_t v10;
    struct s_14116b500_32 *v12;

    v1 = a1->f0x10_32;
    if (__builtin_expect(!!(v1 != 0x1ffff), 0)) {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = v1 & 0xfffe0000;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v4 << 2));
        v6 = ~v5 & v2->f0x30_32;
        v7 = v5 & 0x7fe0000;
        v8 = v7 == v3;
        v9 = v6 == 0;
        if ((v6 != 0 || v7 != v3) && (v9 & v8) != 1) {
            v10 = 0;
        } else {
            v10 = v4 * v2->f0x8_32 + v2->f0x0_64;
        }
    } else {
        v10 = 0;
    }
    if (v10 == a2) {
        return;
    }
    if (__builtin_expect(!!(a2 == 0), 0)) {
        v11 = 0x1ffff;
    } else {
        v12 = *(ptr_u *)&g_14abb6918;
        v13 = (uint32_t)((a2 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
        v11 = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000) | v13;
    }
    a1->f0x10_32 = v11;
    return;
}
