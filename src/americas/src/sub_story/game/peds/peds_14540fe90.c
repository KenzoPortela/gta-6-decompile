#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14540fe90.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1da0.h"
#include "americas/src/sub_story/game/camera/camera_1407482e0.h"
#include "americas/src/sub_story/game/audio/audio_1425694a0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

void sub_14540fe90(void)
{
    int32_t v1, v7, v9, v11, v14, v15, v16;
    uint64_t v2, v3, v17;
    uint32_t v4, v6, v10, v12, v18;
    struct s_14540fe90_32 *v5;
    void *v8, *v13;

    v1 = 1 - *(uint32_u *)&g_147c34258;
    v2 = v1 << 7;
    v3 = v2 + (uint64_t)g_14a955010;
    v4 = *(uint32_u *)&g_147c3425c;
    if (__builtin_expect(!!(v4 == 0), 0)) {
        *(v256_u *)(g_14a955070 + v2) = v256(0, 0, 0, 0);
        *(v256_u *)(g_14a955050 + v2) = v256(0, 0, 0, 0);
        *(v256_u *)(g_14a955030 + v2) = v256(0, 0, 0, 0);
        *(v256_u *)v3 = v256(0, 0, 0, 0);
    }
    v5 = *(ptr_u *)&g_14ab56668;
    v6 = v5->f0xc_32;
    if (v6 < 1 || v4 >= v6) {
        v7 = v4;
    } else {
        v8 = *(ptr_u *)&g_14875b6c8;
        v9 = ((uint64_t)((int64_t)(v6 + 59) * -2004318071) >> 32) + (uint32_t)v6 + 59;
        v10 = ((int32_t)v9 >> 5) + (v9 >> 31);
        v11 = v4;
        v12 = 1;
        for (;;) {
            if (*(uint8_t *)(v8 + v11) == 0) {
                v13 = (void *)v5->f0x0_64;
                v14 = v11 & 0x1ffff;
                if (__builtin_expect(!!(((v13 == NULL) | ((~*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v14 << 2)) & v5->f0x30_32) != 0)) == 0), 0)) {
                    v15 = *(uint32_u *)(v13 + v14 * v5->f0x8_32 + 208);
                    v16 = (int32_t)(v15 << 21) >> 21;
                    if (v16 <= 1023) {
                        v17 = v3 + ((uint64_t)(v16 >> 6) << 3);
                        *(uint64_u *)v17 = *(uint64_u *)v17 | ((uint64_t)1 << ((uint8_t)v15 & 0x3f));
                    }
                }
            }
            v18 = v11 + 1;
            if (v12 >= v10) {
                v7 = v18;
                break;
            }
            if (v18 >= v6) {
                v7 = v18;
                break;
            }
            v11 = v18;
            v12 = v12 + 1;
        }
    }
    if (__builtin_expect(!!(v7 == (uint32_t)v6), 0)) {
        *(uint32_u *)&g_147c34258 = v1;
        v7 = 0;
    }
    *(uint32_u *)&g_147c3425c = v7;
    return;
}
