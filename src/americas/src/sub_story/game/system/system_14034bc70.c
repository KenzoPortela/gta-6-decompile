#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14034bc70.h"
#include "americas/src/sub_story/game/peds/peds_140003ab0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_142213c90.h"
#include "americas/src/sub_story/game/streaming/streaming_1428cb9b0.h"
#include "americas/src/sub_story/game/system/system_1443c4830.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/audio/audio_145f0c0b0.h"

uint64_t sub_14034bc70(uint32_t a1, void *a2)
{
    struct s_14034bc70_32 *v1, *v2, *v3, *v7;
    uint32_t v4, v5, v8, v9, v11, v21;
    bool v6;
    uint8_t v10, v18;
    uint64_t v12, v13, v15, v16, v19, v20, v22;
    struct s_14034bc70_33 *v14;
    struct s_14034bc70_34 *v17;

    sub_140004b40(&g_149c3e0e8);
    if (((a1 == 0x18000) | (a1 < 0x10000)) != 0) {
        v1 = *(ptr_u *)&g_149c3e0d8;
        v2 = (struct s_14034bc70_32 *)v1->f0x8_64;
        if (v2->f0x19_8 != 0) {
            v3 = v1;
            v4 = 0;
        } else {
            v3 = v1;
            for (;;) {
                v5 = v2->f0x20_32;
                v6 = v5 >= a1;
                v3 = v6 ? v2 : v3;
                v7 = *(ptr_u *)((void *)v2 + ((uint32_t)(v5 < a1) << 4));
                if (v7->f0x19_8 == 0) {
                    v2 = v7;
                } else {
                    break;
                }
            }
            v4 = v6;
        }
        if (v3->f0x19_8 != 0 || v3->f0x20_32 > a1) {
            if (*(uint64_u *)&g_149c3e0e0 == 0x492492492492492) {
                sub_1422158b0();
                __trap("bp");
            }
            v3 = (struct s_14034bc70_32 *)sub_144f97130(56);
            v3->f0x20_32 = a1;
            v3->f0x28_32 = 0;
            v3->f0x30_64 = 0;
            v3->f0x0_64 = (uint64_t)v1;
            v3->f0x8_64 = (uint64_t)v1;
            v3->f0x10_64 = (uint64_t)v1;
            v3->f0x18_16 = 0;
            sub_145f0c0b0(v2, v4, v3);
        }
        v8 = v3->f0x28_32;
        if (v8 != 0) {
            v9 = v8;
        } else {
            v10 = *(uint8_t *)(g_1465f6d40 + (a1 >> 12));
            v11 = v10 * a1;
            v12 = sub_1443c4830(v11);
            if (v12 == 0) {
                v13 = 0;
                sub_144d9dab0(&g_149c3e0e8);
                return v13;
            }
            *(uint32_u *)a2 = *(uint32_u *)a2 + v11;
            v14 = (struct s_14034bc70_33 *)sub_144f97130(40);
            if (v14 != NULL) {
                v15 = v3->f0x30_64;
                *(uint64_u *)&g_149c3e0d0 = *(uint64_u *)&g_149c3e0d0 + v11;
                v14->f0x0_64 = v15;
                v14->f0x8_64 = v12;
                v16 = v12 + *(uint64_u *)&g_149e1dac0;
                v14->f0x18_32 = v11;
                v14->f0x1c_32 = a1;
                sub_1428cb9b0(2, v16 - *(uint64_u *)&g_149e1dad0, v11);
                v14->f0x10_64 = ~((uint64_t)0xffffffffffffffff << (v10 & 0x3f));
                v14->f0x20_8 = v10;
                v14->f0x21_8 = v10;
            }
            v3->f0x30_64 = (uint64_t)v14;
            v9 = v10 + v3->f0x28_32;
        }
        v17 = (void *)v3 + 48;
        do {
            v17 = (struct s_14034bc70_34 *)v17->f0x0_64;
            v18 = v17->f0x20_8;
        } while (v18 == 0);
        v19 = v17->f0x10_64;
        v20 = ctz64(v19);
        v17->f0x10_64 = v19 & ~((uint64_t)1 << (v20 & 0x3f));
        v21 = v17->f0x1c_32;
        *(uint64_u *)&g_149c3e0c8 = *(uint64_u *)&g_149c3e0c8 + v21;
        v17->f0x20_8 = v18 - 1;
        v13 = v21 * (uint32_t)v20 + v17->f0x8_64;
        v3->f0x28_32 = v9 - 1;
        sub_144d9dab0(&g_149c3e0e8);
        return v13;
    }
    v22 = a1;
    v13 = sub_1443c4830(v22);
    if (v13 != 0) {
        sub_1428cb9b0(2, *(uint64_u *)&g_149e1dac0 + v13 - *(uint64_u *)&g_149e1dad0, v22);
        sub_144d9dab0(&g_149c3e0e8);
        return v13;
    }
    v13 = 0;
    sub_144d9dab0(&g_149c3e0e8);
    return v13;
}
