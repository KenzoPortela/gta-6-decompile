#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"

int32_t sub_145118560(struct s_145118560_0 *a1)
{
    uint32_t v1, v3, v5, v6, v7;
    uint64_t v2;
    struct s_145118560_32 *v4;

    v1 = a1->f0x28_32;
    a1->f0x10_32 = (a1->f0x10_32 & 0xffffff80) | 5;
    *(uint128_t *)a1 = 0;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 == 0x1ffff), 1)) {
        v3 = v1;
        a1->f0x30_64 = 0;
        return v3;
    }
    v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v4 == NULL) {
        v3 = v1;
        a1->f0x30_64 = 0;
        return v3;
    }
    v5 = v1 >> 22;
    v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
    if (((v6 >> 17) & 0x3ff) != v5) {
        v3 = v5;
    } else {
        v7 = v4->f0x30_32;
        if ((v6 & v7) != v7 || v4->f0x0_64 == 0) {
            v3 = v7;
        } else {
            a1->f0x28_32 = 0x1ffff;
            v3 = v7;
        }
    }
    a1->f0x30_64 = 0;
    return v3;
}
