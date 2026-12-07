#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14198cf10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/audio/audio_140276920.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/scene/scene_144f82a00.h"

int32_t sub_14198cf10(struct s_14198cf10_0 *a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1, v2, v6, v25, v27, v28;
    uint64_t v3, v4, v5, v8, v9, v11, v12, v19, v20, v21, v22, v23, v24, v26;
    struct s_14198cf10_32 *v7, *v10, *v18;
    uint16_t v13, v17;
    uint8_t v14;
    void *v15, *v16;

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
    v3 = ((a2 + 0x651e95c4d06fbfb1) ^ 3) * 0x9ddfea08eb382d69;
    v4 = ((v3 >> 47) ^ v3 ^ 3) * 0x9ddfea08eb382d69;
    v5 = a1->f0x30_64;
    v6 = v2 - 1;
    v7 = (struct s_14198cf10_32 *)(v5 + ((uint64_t)((((uint32_t)(v4 >> 47) ^ (uint32_t)v4) * 0xeb382d69) & v6) << 4));
    v8 = *(uint64_u *)v7;
    if (v8 == 0) {
        v1 = 0;
        sub_140522430(a1);
        return v1;
    }
    v9 = v8;
    v10 = v7;
    do {
        if (v9 != a2) goto continue_14198cfc8;
        v11 = v10->f0x8_64;
        if ((v11 & 0x3c00000000000000) != 0xc00000000000000) goto continue_14198cfc8;
        v12 = v11 >> 26;
        if ((uint16_t)(v11 >> 26) != 0) {
            v13 = v11 >> 42;
            v10->f0x8_64 = (v11 & 0xfffffffffffffff) | 0x4000000000000000;
            if ((uint16_t)(v11 >> 42) == 0xffff || a1->f0x50_32 == 0) {
                v14 = 0;
            } else {
                v15 = (void *)a1->f0x68_64;
                v14 = 0;
                do {
                    v16 = v15 + ((uint32_t)v13 << 4);
                    v17 = *(uint16_u *)(v16 + 8);
                    v14 = v14 | *(uint8_t *)(*(uint64_u *)v16 + 16);
                    v13 = v17;
                } while (v13 != 0xffff);
            }
            sub_144f82a00(a1, a2, a3, 3, v14);
        } else {
            for (;;) {
                if (v8 != a2 || (v7->f0x8_64 & 0x3c00000000000000) != 0xc00000000000000) goto continue_14198d013;
                v18 = (struct s_14198cf10_32 *)(v5 + ((uint64_t)(v6 & (uint32_t)(((uint64_t)v7 - v5 + 16) >> 4)) << 4));
                v19 = *(uint64_u *)v18;
                v20 = v2;
                while (v19 != 0) {
                    v21 = (v18->f0x8_64 >> 58) & 0xf;
                    v22 = (uint32_t)v20;
                    v23 = ((v19 + 0x651e95c4d06fbfb1) ^ v21) * 0x9ddfea08eb382d69;
                    v24 = ((v23 >> 47) ^ (v21 ^ v23)) * 0x9ddfea08eb382d69;
                    v25 = v20 - 1;
                    v26 = ((uint64_t)((((uint32_t)(v24 >> 47) ^ (uint32_t)v24) * 0xeb382d69) & v25) << 4) + v5;
                    if ((uint32_t)(((((uint64_t)v7 < v26 ? v22 : 0) << 4) + (uint64_t)v7 - v26) >> 4) < (uint32_t)(((((uint64_t)v18 >= v26 ? 0 : v22) << 4) + (uint64_t)v18 - v26) >> 4)) {
                        *(uint128_u *)v7 = *(uint128_u *)v18;
                        v27 = a1->f0x28_32;
                        v5 = a1->f0x30_64;
                        v28 = v27 - 1;
                        v20 = v27;
                        v7 = v18;
                    } else {
                        v28 = v25;
                    }
                    v18 = (struct s_14198cf10_32 *)(v5 + ((uint64_t)(v28 & (uint32_t)(((uint64_t)v18 - v5 + 16) >> 4)) << 4));
                    v19 = *(uint64_u *)v18;
                }
                *(uint128_u *)v7 = 0;
                a1->f0x2c_32 = a1->f0x2c_32 - 1;
                break;
            continue_14198d013:
                v7 = (struct s_14198cf10_32 *)(v5 + ((uint64_t)(v6 & (uint32_t)(((uint64_t)v7 - v5 + 16) >> 4)) << 4));
                v8 = *(uint64_u *)v7;
                if (v8 == 0) break;
            }
            sub_140276920((void *)a1 + 56, ((uint32_t)v11 & 0x3ffffff) + a1->f0x48_64, v11, 3);
        }
        v1 = (v12 & 0xffffffffffffff00) | 1;
        sub_140522430(a1);
        return v1;
    continue_14198cfc8:
        v10 = (struct s_14198cf10_32 *)(v5 + ((uint64_t)(v6 & (uint32_t)(((uint64_t)v10 - v5 + 16) >> 4)) << 4));
        v9 = *(uint64_u *)v10;
    } while (v9 != 0);
    v1 = 0;
    sub_140522430(a1);
    return v1;
}
