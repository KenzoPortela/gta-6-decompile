#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d2d7f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/peds/peds_1401acaf0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/network/network_14025cfe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/scene/scene_14132fa10.h"
#include "americas/src/sub_story/game/script/script_142b1d770.h"
#include "americas/src/sub_story/game/task/ai_142d2da40.h"
#include "americas/src/sub_story/game/streaming/streaming_1437ea390.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_14025cfe0_0 *class_1465d24b0::vf3(struct s_14025cfe0_0 *a2, struct s_1401013c0_1 *a3, uint32_t a4, uint64_t a5, uint8_t a6)
{
    void *v1;
    uint32_t v2, v3, v5, v8, v9, v10, v12, v13, v15, v16, v17, v18, v19;
    uint64_t v4, v6, v11, v20;
    struct s_142d2d7f0_32 *v7;
    struct s_142d2d7f0_33 *v14;
    uint32_t local_84;
    uint8_t local_80[12];
    uint8_t local_70[48];

    v1 = (void *)a5;
    a2->f0x0_64 = 0x1ffff00000000;
    *(uint128_u *)(((char *)((void *)a2)) + 8) = 0;
    v2 = *(uint32_u *)v1;
    if (v2 != 0) {
        v3 = v2;
    } else {
        v3 = this->f0x8_32;
    }
    v4 = ((int8_t (*)(FD_ANYARGS))sub_1437eb2f0)(a4, 0);
    sub_142d2da40(&local_84, v3);
    v5 = a3->f0x28_32;
    v6 = (uint64_t)v5 & 0x1ffff;
    if (v6 != 0x1ffff) {
        v7 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
        if (v7 != NULL) {
            v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
            if (((v8 >> 17) & 0x3ff) == v5 >> 22) {
                v9 = v7->f0x30_32;
                if ((v8 & v9) == v9 && v7->f0x0_64 != 0) {
                    v10 = (uint8_t)v4 != 0 ? a4 : 0x2391f568;
                    sub_1401bd1f0(((struct s_140008d40_0 *)(local_70)), 0, 0);
                    *(uint32_u *)&local_70[16] = 0xffffffff;
                    *(uint64_u *)local_80 = 0;
                    *(uint32_u *)&local_80[8] = 0;
                    *(uint128_u *)&local_70[24] = 0;
                    *(uint64_u *)&local_70[40] = 0;
                    sub_1403c9020(((struct s_140008d40_0 *)(local_70)));
                    *(uint32_u *)&local_70[16] = 0xffffffff;
                    *(uint16_u *)&local_70[20] = 256;
                    *(uint8_t *)&local_70[22] = 0;
                    if (*(uint32_u *)&local_70[28] != 0) {
                        *(uint32_u *)&local_70[28] = 0;
                    }
                    *(uint64_u *)&local_70[32] = 0;
                    v11 = *(uint64_u *)&local_70[40];
                    if (v11 != 0) {
                        sub_144d9c130(v11);
                    }
                    v12 = local_84;
                    *(uint64_u *)&local_70[40] = 0;
                    *(uint32_u *)&local_70[24] = 0;
                    *(uint32_u *)local_80 = v12;
                    sub_1401acaf0(a3, v10, ((struct s_142b1e6c0_2 *)(local_80)));
                    v13 = a3->f0x28_32;
                    v14 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
                    v15 = v13 & 0x1ffff;
                    v16 = v14->f0x30_32;
                    v17 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
                    v18 = v17 >> 17;
                    ((void (*)(FD_ANYARGS))sub_142b1d7e0)(a2, (((v13 >> 22) ^ (v18 & 0x3ff)) | ((v17 & v16) ^ v16)) != 0 ? 0 : v15 * v14->f0x8_32 + v14->f0x0_64, v10, (uint8_t)v18);
                    a2->f0xc_32 = v12;
                    *(uint128_u *)&local_70[32] = 0;
                    *(uint32_u *)&local_70[24] = 0;
                    sub_1403c9020(((struct s_140008d40_0 *)(local_70)));
                    return a2;
                }
            }
        }
    }
    v19 = local_84;
    v20 = sub_142b1df80(a3, v19, a6);
    sub_142b1d7b0(a2, (uint32_t)v20);
    a2->f0xc_32 = v19;
    return a2;
}
