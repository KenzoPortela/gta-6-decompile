#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443b23b0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140048f30.h"
#include "americas/src/sub_story/game/scene/scene_1400fc120.h"
#include "americas/src/sub_story/game/audio/audio_1401104c0.h"
#include "americas/src/sub_story/game/audio/audio_1411ca840.h"
#include "americas/src/sub_story/game/audio/audio_141488ae0.h"
#include "americas/src/sub_story/game/audio/audio_141712580.h"
#include "americas/src/sub_story/game/audio/audio_141f8b900.h"
#include "americas/src/sub_story/game/audio/audio_1420cdfe0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"

void sub_1443b23b0(struct s_1443b23b0_0 *a1, struct s_1443b23b0_1 *a2)
{
    struct s_1443b23b0_32 *v1, *v14;
    uint32_t v2, v3, v4, v8, v9, v10, v11, v17, v18, v20, v21;
    struct s_1443b23b0_34 *v5;
    uint64_t v6;
    void *v7, *v16;
    struct s_1411ca8d0_0 *v12;
    struct s_1443b23b0_36 *v13;
    uint128_t v15;
    struct s_1411ca8d0_0 *v19;
    uint32_t local_64;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[8];
    uint8_t local_48[8];

    sub_140004b40(&g_149ab3cf8);
    v1 = (struct s_1443b23b0_32 *)a1->f0xd0_64;
    v2 = (uint32_t)sub_141488c10(v1, a1->f0xd8_64, a2->f0x18_64, a2->f0x20_8);
    local_64 = v2;
    local_60 = (uint64_t)a2;
    v3 = v2 + 1;
    if (a2->f0x21_8 != 1) {
        v4 = v3;
    } else {
        v4 = v3 % v1->f0x0_32;
    }
    v5 = *(ptr_u *)(a1->f0x8_64 + 48);
    v6 = sub_141f8b900(v5->f0x0_32, v5->f0x4_32);
    v7 = (void *)a1->f0xc8_64;
    v8 = v1->f0x4_32;
    v9 = a1->f0x854_32;
    v10 = *(uint32_u *)(a1->f0xc0_64 + 4);
    sub_144e65ca0(local_48, 0xffffffff);
    v11 = local_64;
    *(uint32_u *)local_48 = v10;
    *(uint32_u *)&local_48[4] = v11;
    v12 = (struct s_1411ca8d0_0 *)sub_1411ca840(v7, *(uint64_u *)local_48, v9, v8, (uint8_t)v6);
    local_58 = (uint64_t)v12;
    if (v12 == NULL) {
        sub_144d9dab0(&g_149ab3cf8); return;
    }
    v13 = (struct s_1443b23b0_36 *)local_60;
    if ((int32_t)v4 >= 0) {
        v14 = (struct s_1443b23b0_32 *)a1->f0xd0_64;
        if ((int32_t)v4 < (int32_t)v14->f0x0_32) {
            ((double (*)(FD_ANYARGS))sub_141488c90)(v14, a1->f0xd8_64, v4,   &v15);
            if (60.0 > as_f64((uint64_t)v15) - v13->f0x18_f64) {
                v16 = (void *)a1->f0xc8_64;
                v17 = a1->f0x854_32;
                v18 = *(uint32_u *)(a1->f0xc0_64 + 4);
                local_64 = v14->f0x4_32;
                sub_144e65ca0(local_50, 0xffffffff);
                *(uint32_u *)local_50 = v18;
                *(uint32_u *)&local_50[4] = v4;
                v19 = (struct s_1411ca8d0_0 *)sub_1411ca840(v16, *(uint64_u *)local_50, v17, local_64, (uint8_t)v6);
                if (v19 == NULL) {
                    sub_141712920(&local_58);
                    sub_144d9dab0(&g_149ab3cf8); return;
                }
                v20 = v13->f0x4_32;
                *(ptr_u *)((void *)v13 + ((uint64_t)v20 << 3) + 8) = v12;
                v13->f0x4_32 = v20 + 2;
                *(ptr_u *)((void *)v13 + ((uint64_t)(v20 + 1) << 3) + 8) = v19;
                sub_144d9dab0(&g_149ab3cf8); return;
            }
        }
    }
    v21 = v13->f0x4_32;
    v13->f0x4_32 = v21 + 1;
    *(ptr_u *)((void *)v13 + ((uint64_t)v21 << 3) + 8) = v12;
    sub_144d9dab0(&g_149ab3cf8); return;
}
