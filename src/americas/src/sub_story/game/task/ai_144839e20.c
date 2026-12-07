#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144839e20.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/audio/audio_140276920.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/scene/scene_144f82a00.h"

int32_t sub_144839e20(struct s_144839e20_0 *a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1, v2, v6, v19, v21, v22;
    uint64_t v3, v4, v5, v8, v9, v11, v13, v14, v15, v16, v17, v18, v20;
    struct s_144839e20_32 *v7, *v10, *v12;
    uint16_t v23, v27;
    uint8_t v24;
    void *v25, *v26;

    sub_1400fd6e0(a1);
    if (a2 == 0) {
        v1 = 0;
        sub_140522430(a1);
        return v1;
    }
    v2 = a1->f0x28_32;
    if (v2 == 0) {
        v1 = 0;
        sub_140522430(a1);
        return v1;
    }
    v3 = a2 * 0x9ddfea08eb382d69 + 0x7927fb4e8c3fbc99;
    v4 = ((v3 >> 47) ^ v3) * 0x9ddfea08eb382d69;
    v5 = a1->f0x30_64;
    v6 = v2 - 1;
    v7 = (struct s_144839e20_32 *)(v5 + ((uint64_t)((((uint32_t)(v4 >> 47) ^ (uint32_t)v4) * 0xeb382d69) & v6) << 4));
    v8 = *(uint64_u *)v7;
    if (v8 == 0) {
        v1 = 0;
        sub_140522430(a1);
        return v1;
    }
    v9 = v8;
    v10 = v7;
    do {
        if (v9 != a2) goto continue_144839ec8;
        v11 = v10->f0x8_64;
        if ((v11 & 0x3c00000000000000) != 0) goto continue_144839ec8;
        if ((uint16_t)(v11 >> 26) == 0) {
            for (;;) {
                if (v8 != a2 || (v7->f0x8_64 & 0x3c00000000000000) != 0) goto continue_144839f74;
                v12 = (struct s_144839e20_32 *)(v5 + ((uint64_t)(v6 & (uint32_t)(((uint64_t)v7 - v5 + 16) >> 4)) << 4));
                v13 = *(uint64_u *)v12;
                v14 = v2;
                while (v13 != 0) {
                    v15 = (v12->f0x8_64 >> 58) & 0xf;
                    v16 = (uint32_t)v14;
                    v17 = ((v13 + 0x651e95c4d06fbfb1) ^ v15) * 0x9ddfea08eb382d69;
                    v18 = ((v17 >> 47) ^ (v15 ^ v17)) * 0x9ddfea08eb382d69;
                    v19 = v14 - 1;
                    v20 = ((uint64_t)((((uint32_t)(v18 >> 47) ^ (uint32_t)v18) * 0xeb382d69) & v19) << 4) + v5;
                    if ((uint32_t)(((((uint64_t)v7 < v20 ? v16 : 0) << 4) + (uint64_t)v7 - v20) >> 4) < (uint32_t)(((((uint64_t)v12 >= v20 ? 0 : v16) << 4) + (uint64_t)v12 - v20) >> 4)) {
                        *(uint128_u *)v7 = *(uint128_u *)v12;
                        v21 = a1->f0x28_32;
                        v5 = a1->f0x30_64;
                        v22 = v21 - 1;
                        v14 = v21;
                        v7 = v12;
                    } else {
                        v22 = v19;
                    }
                    v12 = (struct s_144839e20_32 *)(v5 + ((uint64_t)(v22 & (uint32_t)(((uint64_t)v12 - v5 + 16) >> 4)) << 4));
                    v13 = *(uint64_u *)v12;
                }
                *(uint128_u *)v7 = 0;
                a1->f0x2c_32 = a1->f0x2c_32 - 1;
                break;
            continue_144839f74:
                v7 = (struct s_144839e20_32 *)(v5 + ((uint64_t)(v6 & (uint32_t)(((uint64_t)v7 - v5 + 16) >> 4)) << 4));
                v8 = *(uint64_u *)v7;
                if (v8 == 0) break;
            }
            sub_140276920((void *)a1 + 56, ((uint32_t)v11 & 0x3ffffff) + a1->f0x48_64, v11, 0);
        } else {
            v23 = v11 >> 42;
            v10->f0x8_64 = (v11 & 0x3ffffffffffffff) | 0x4000000000000000;
            if ((uint16_t)(v11 >> 42) == 0xffff || a1->f0x50_32 == 0) {
                v24 = 0;
            } else {
                v25 = (void *)a1->f0x68_64;
                v24 = 0;
                do {
                    v26 = v25 + ((uint32_t)v23 << 4);
                    v27 = *(uint16_u *)(v26 + 8);
                    v24 = v24 | *(uint8_t *)(*(uint64_u *)v26 + 16);
                    v23 = v27;
                } while (v23 != 0xffff);
            }
            sub_144f82a00(a1, a2, a3, 0, v24);
        }
        v1 = 1;
        sub_140522430(a1);
        return v1;
    continue_144839ec8:
        v10 = (struct s_144839e20_32 *)(v5 + ((uint64_t)(v6 & (uint32_t)(((uint64_t)v10 - v5 + 16) >> 4)) << 4));
        v9 = *(uint64_u *)v10;
    } while (v9 != 0);
    v1 = 0;
    sub_140522430(a1);
    return v1;
}
