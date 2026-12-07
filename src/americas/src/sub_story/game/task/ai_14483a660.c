#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14483a660.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/audio/audio_140276920.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/scene/scene_144f82a00.h"

int32_t sub_14483a660(struct s_14483a660_0 *a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1, v2, v6, v20, v22, v23;
    uint64_t v3, v4, v5, v8, v9, v11, v12, v14, v15, v16, v17, v18, v19, v21;
    struct s_14483a660_32 *v7, *v10, *v13;
    uint16_t v24, v28;
    uint8_t v25;
    void *v26, *v27;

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
    v3 = ((a2 + 0x651e95c4d06fbfb1) ^ 4) * 0x9ddfea08eb382d69;
    v4 = ((v3 >> 47) ^ v3 ^ 4) * 0x9ddfea08eb382d69;
    v5 = a1->f0x30_64;
    v6 = v2 - 1;
    v7 = (struct s_14483a660_32 *)(v5 + ((uint64_t)((((uint32_t)(v4 >> 47) ^ (uint32_t)v4) * 0xeb382d69) & v6) << 4));
    v8 = *(uint64_u *)v7;
    if (v8 == 0) {
        v1 = 0;
        sub_140522430(a1);
        return v1;
    }
    v9 = v8;
    v10 = v7;
    do {
        if (v9 != a2) goto continue_14483a718;
        v11 = v10->f0x8_64;
        if ((v11 & 0x3c00000000000000) != 0x1000000000000000) goto continue_14483a718;
        v12 = v11 >> 26;
        if ((uint16_t)(v11 >> 26) == 0) {
            for (;;) {
                if (v8 != a2 || (v7->f0x8_64 & 0x3c00000000000000) != 0x1000000000000000) goto continue_14483a7db;
                v13 = (struct s_14483a660_32 *)(v5 + ((uint64_t)(v6 & (uint32_t)(((uint64_t)v7 - v5 + 16) >> 4)) << 4));
                v14 = *(uint64_u *)v13;
                v15 = v2;
                while (v14 != 0) {
                    v16 = (v13->f0x8_64 >> 58) & 0xf;
                    v17 = (uint32_t)v15;
                    v18 = ((v14 + 0x651e95c4d06fbfb1) ^ v16) * 0x9ddfea08eb382d69;
                    v19 = ((v18 >> 47) ^ (v16 ^ v18)) * 0x9ddfea08eb382d69;
                    v20 = v15 - 1;
                    v21 = ((uint64_t)((((uint32_t)(v19 >> 47) ^ (uint32_t)v19) * 0xeb382d69) & v20) << 4) + v5;
                    if ((uint32_t)(((((uint64_t)v7 < v21 ? v17 : 0) << 4) + (uint64_t)v7 - v21) >> 4) < (uint32_t)(((((uint64_t)v13 >= v21 ? 0 : v17) << 4) + (uint64_t)v13 - v21) >> 4)) {
                        *(uint128_u *)v7 = *(uint128_u *)v13;
                        v22 = a1->f0x28_32;
                        v5 = a1->f0x30_64;
                        v23 = v22 - 1;
                        v15 = v22;
                        v7 = v13;
                    } else {
                        v23 = v20;
                    }
                    v13 = (struct s_14483a660_32 *)(v5 + ((uint64_t)(v23 & (uint32_t)(((uint64_t)v13 - v5 + 16) >> 4)) << 4));
                    v14 = *(uint64_u *)v13;
                }
                *(uint128_u *)v7 = 0;
                a1->f0x2c_32 = a1->f0x2c_32 - 1;
                break;
            continue_14483a7db:
                v7 = (struct s_14483a660_32 *)(v5 + ((uint64_t)(v6 & (uint32_t)(((uint64_t)v7 - v5 + 16) >> 4)) << 4));
                v8 = *(uint64_u *)v7;
                if (v8 == 0) break;
            }
            sub_140276920((void *)a1 + 56, ((uint32_t)v11 & 0x3ffffff) + a1->f0x48_64, v11, 4);
        } else {
            v24 = v11 >> 42;
            v10->f0x8_64 = (v11 & 0x13ffffffffffffff) | 0x4000000000000000;
            if ((uint16_t)(v11 >> 42) == 0xffff || a1->f0x50_32 == 0) {
                v25 = 0;
            } else {
                v26 = (void *)a1->f0x68_64;
                v25 = 0;
                do {
                    v27 = v26 + ((uint32_t)v24 << 4);
                    v28 = *(uint16_u *)(v27 + 8);
                    v25 = v25 | *(uint8_t *)(*(uint64_u *)v27 + 16);
                    v24 = v28;
                } while (v24 != 0xffff);
            }
            sub_144f82a00(a1, a2, a3, 4, v25);
        }
        v1 = (v12 & 0xffffffffffffff00) | 1;
        sub_140522430(a1);
        return v1;
    continue_14483a718:
        v10 = (struct s_14483a660_32 *)(v5 + ((uint64_t)(v6 & (uint32_t)(((uint64_t)v10 - v5 + 16) >> 4)) << 4));
        v9 = *(uint64_u *)v10;
    } while (v9 != 0);
    v1 = 0;
    sub_140522430(a1);
    return v1;
}
