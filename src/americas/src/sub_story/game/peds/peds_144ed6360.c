#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144ed6360.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140176990.h"
#include "americas/src/sub_story/game/vfx/vfx_144ed6550.h"
#include "americas/src/sub_story/game/vfx/vfx_144ed66c0.h"

int8_t sub_144ed6360(struct s_144ed6360_0 *a1, uint32_t a2, float a3, uint8_t a4)
{
    uint32_t v1, v4, v8, v11, v13, v17;
    struct s_144ed6360_32 *v2;
    uint64_t v3, v6, v10, v16;
    uint8_t v5;
    struct s_144ed6550_0 *v7;
    void *v9, *v12, *v14, *v15, *v18;
    uint8_t local_190[232];
    uint8_t local_a8[108];

    *(uint32_u *)&local_190[128] = 0;
    *(uint64_u *)&local_190[136] = 0;
    *(uint32_u *)&local_190[144] = 0;
    *(uint64_u *)&local_190[152] = 0;
    *(uint32_u *)&local_190[160] = 0;
    *(uint64_u *)&local_190[168] = 0;
    *(uint32_u *)&local_190[176] = 0;
    *(uint64_u *)&local_190[184] = 0;
    *(uint32_u *)&local_190[192] = 0;
    *(uint64_u *)&local_190[200] = 0;
    *(uint32_u *)&local_190[208] = 0;
    *(uint128_u *)&local_190[216] = 0;
    sub_144ed66c0(a1->f0x10_64, local_190);
    v1 = *(uint32_u *)&local_190[192];
    if (v1 != 0) {
        v2 = *(ptr_u *)&local_190[184];
        v3 = ((uint64_t)v1 << 2) + ((uint64_t)v1 << 4);
        for (;;) {
            if (v2->f0x0_32 == a2) {
                v2->f0x8_32 = as_u32(a3);
                v4 = *(uint32_u *)&g_14abbef40;
                v2->f0xc_32 = v4;
                v5 = 1;
                if (a4 == 0) {
                    return v5;
                }
                v2->f0x10_8 = 1;
                return v5;
            }
            v2 = (void *)v2 + 20;
            v6 = v3 - 20;
            if (v3 == 20) break;
            v3 = v6;
        }
    }
    *(uint64_u *)&local_a8[96] = 0;
    *(uint32_u *)&local_a8[104] = 0;
    v7 = (struct s_144ed6550_0 *)a1->f0x20_64;
    if (v7 != NULL) {
        sub_144ed6550(v7, local_a8);
        v8 = *(uint32_u *)&local_a8[104];
        if (v8 != 0) {
            v9 = *(ptr_u *)&local_a8[96];
            v10 = ((uint64_t)v8 << 2) + ((uint64_t)v8 << 4);
            do {
                if (*(uint32_u *)v9 != a2) goto continue_144ed6479;
                *(float_u *)(v9 + 8) = a3;
                v11 = *(uint32_u *)&g_14abbef40;
                *(uint32_u *)(v9 + 12) = v11;
                v5 = 1;
                if (a4 == 0) {
                    return v5;
                }
                v12 = v9 + 16;
                *(uint8_t *)v12 = 1;
                return 1;
            continue_144ed6479:
                v9 = v9 + 20;
                v10 = v10 - 20;
            } while (v10 != 0);
        }
    }
    v13 = a1->f0xa4_32;
    if (v13 == 0) {
        return 0;
    }
    v14 = (void *)a1->f0xa8_64;
    v15 = v14;
    v16 = 0;
    while (*(uint32_u *)v15 != a2) {
        v16 = v16 + 1;
        if (v13 == v16) {
            return 0;
        }
        v15 = v15 + 20;
    }
    *(float_u *)(v15 + 8) = a3;
    v17 = *(uint32_u *)&g_14abbef40;
    v18 = v14 + v16 * 20;
    *(uint32_u *)(v18 + 12) = v17;
    v5 = 1;
    if (a4 == 0) {
        return v5;
    }
    v12 = v18 + 16;
    *(uint8_t *)v12 = 1;
    return 1;
}
