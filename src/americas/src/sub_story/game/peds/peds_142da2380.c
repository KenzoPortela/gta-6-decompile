#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142da2380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/network/network_145118560.h"

void sub_142da2380(struct s_142da2380_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_142da2380_32 *v3;
    void *v6;

    if (a1->f0x40_8 != 0) {
        a1->f0x40_8 = 0;
    }
    a1->f0x60_64 = 0;
    sub_145118560((void *)a1 + 128);
    a1->f0xd4_32 = 0;
    v1 = a1->f0xf0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 != 0x1ffff), 0)) {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22 && (v5 = v3->f0x30_32, (v4 & v5) == v5) && v3->f0x0_64 != 0) {
                a1->f0xf0_32 = 0x1ffff;
            }
        }
    }
    a1->f0x10c_32 = 0xbf800000;
    a1->f0x12c_32 = 0xbf800000;
    a1->f0x14c_32 = 0xbf800000;
    v6 = (void *)a1 + 368;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), *(uint128_u *)v6)) & 7) != 0) {
        *(uint64_u *)v6 = 0xbf800000bf800000;
        *(uint64_u *)(v6 + 8) = 0xbf800000bf800000;
    }
    return;
}
