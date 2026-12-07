#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14076b190.h"
#include "americas/src/sub_story/game/network/network_1401808c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14076b190(struct s_14076b190_0 *a1, struct s_14076b190_1 *a2)
{
    uint16_t v1, v2, v7;
    uint64_t v3, v5, v9, v12, v13, v14;
    struct s_14076b190_32 *v4;
    void *v6, *v11;
    struct s_14076b190_33 *v8;
    uint32_t v10;

    v1 = a1->f0x8_16;
    v2 = a2->f0x8_16;
    if (v1 != v2) {
        a1->f0x8_16 = v2;
        a1->f0xa_16 = v2;
        if (v2 == 0) {
            a1->f0x0_64 = 0;
            return;
        }
        v3 = (uint64_t)((uint32_t)v2 << 3) * 3;
        v4 = (struct s_14076b190_32 *)sub_144d9c140(8, v3);
        v5 = 0;
        do {
            v6 = (void *)v4 + v5;
            if (v6 != NULL) {
                *(uint32_u *)v6 = 0;
                *(uint128_u *)(v6 + 8) = 0;
            }
            v5 = v5 + 24;
        } while (v3 != v5);
        a1->f0x0_64 = (uint64_t)v4;
        v7 = a1->f0x8_16;
    } else {
        v7 = v1;
        v4 = (struct s_14076b190_32 *)a1->f0x0_64;
    }
    if (v7 == 0) {
        return;
    }
    v8 = (struct s_14076b190_33 *)a2->f0x0_64;
    v9 = (uint64_t)((uint32_t)v7 << 3) * 3;
    do {
        v4->f0x0_32 = v8->f0x0_32;
        if ((void *)v8 == v4) goto continue_b17;
        v4->f0xc_32 = 0;
        v10 = v8->f0xc_32;
        if (v10 == 0) goto continue_b17;
        v12 = (uint64_t)v10 << 2;
        v11 = (void *)v8->f0x10_64;
        if (v4->f0x8_32 < v10) {
            v13 = v4->f0x10_64;
            if (__builtin_expect(!!(v13 != 0), 0)) {
                sub_144d9c130(v13);
            }
            v4->f0x10_64 = 0;
            v4->f0x8_32 = 0;
            v14 = sub_144d9c140(4, v12);
            v4->f0x10_64 = v14;
            if (v14 == 0) {
                __trap("bp");
            }
            v4->f0x8_32 = v10;
        }
        memcpy(v4->f0x10_64, v11, v12);
        v4->f0xc_32 = v10;
    continue_b17:
        v4 = (void *)v4 + 24;
        v8 = (void *)v8 + 24;
        v9 = v9 - 24;
    } while (v9 != 0);
    return;
}
