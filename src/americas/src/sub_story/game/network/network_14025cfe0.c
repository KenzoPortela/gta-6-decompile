#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14025cfe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_14025d090.h"
#include "americas/src/sub_story/game/script/script_142b1d730.h"
#include "americas/src/sub_story/game/script/script_142b1d770.h"

uint64_t sub_14025cfe0(struct s_14025cfe0_0 *a1)
{
    uint32_t v1, v2, v5, v6;
    uint64_t v3;
    struct s_14025cfe0_32 *v4;
    void *v7;

    v1 = a1->f0x0_32;
    if (v1 != 0) {
        sub_142b1d730(v1);
    }
    v2 = a1->f0x4_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        return sub_14025d090(a1);
    }
    v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
    if (v4 == NULL) {
        return sub_14025d090(a1);
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    if (((v5 >> 17) & 0x3ff) == v2 >> 22) {
        v6 = v4->f0x30_32;
        if ((v5 & v6) == v6) {
            v7 = (void *)v4->f0x0_64;
            if (v7 != NULL) {
                sub_142b1d770(*(uint32_u *)(v7 + (uint32_t)v3 * v4->f0x8_32 + 156), a1->f0x8_32);
            }
        }
    }
    return sub_14025d090(a1);
}
