#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140c2a520.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/audio/audio_140276920.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/scene/scene_144f82a00.h"
#include "americas/src/sub_story/game/renderer/renderer_1456cffc0.h"

int32_t sub_140c2a520(struct s_140c2a520_0 *a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1, v5, v20, v22, v23;
    uint64_t v2, v6, v14, v15, v16, v17, v18, v19, v21;
    struct s_140c2a520_32 *v3;
    bool v4;
    uint16_t v7, v11;
    uint8_t v8;
    void *v9, *v10;
    struct s_140c2a520_33 *v12, *v13;

    sub_1400fd6e0(a1);
    v1 = a1->f0x28_32;
    v2 = a1->f0x30_64;
    v3 = (struct s_140c2a520_32 *)sub_1456cffc0(v1, v2, a2, 0x2000000000000000);
    v4 = v3 != NULL;
    if (!v4) {
        v5 = (v2 & 0xffffffffffffff00) | (uint8_t)v4;
        sub_140522430(a1);
        return v5;
    }
    v6 = v3->f0x8_64;
    if ((uint16_t)(v6 >> 26) != 0) {
        v7 = v6 >> 42;
        v3->f0x8_64 = (v6 & 0x3fffffffffffffff) + 0x4000000000000000;
        if ((uint16_t)(v6 >> 42) == 0xffff || a1->f0x50_32 == 0) {
            v8 = 0;
        } else {
            v9 = (void *)a1->f0x68_64;
            v8 = 0;
            do {
                v10 = v9 + ((uint32_t)v7 << 4);
                v11 = *(uint16_u *)(v10 + 8);
                v8 = v8 | *(uint8_t *)(*(uint64_u *)v10 + 16);
                v7 = v11;
            } while (v7 != 0xffff);
        }
        sub_144f82a00(a1, a2, a3, 8, v8);
    } else {
        v12 = (struct s_140c2a520_33 *)sub_1456cffc0(v1, v2, a2, 0x2000000000000000);
        if (v12 != NULL) {
            v13 = (struct s_140c2a520_33 *)(v2 + ((uint64_t)((uint32_t)(((uint64_t)v12 - v2 + 16) >> 4) & (v1 - 1)) << 4));
            v14 = *(uint64_u *)v13;
            v15 = v1;
            while (v14 != 0) {
                v16 = (v13->f0x8_64 >> 58) & 0xf;
                v17 = (uint32_t)v15;
                v18 = ((v14 + 0x651e95c4d06fbfb1) ^ v16) * 0x9ddfea08eb382d69;
                v19 = ((v18 >> 47) ^ (v16 ^ v18)) * 0x9ddfea08eb382d69;
                v20 = v15 - 1;
                v21 = ((uint64_t)((((uint32_t)(v19 >> 47) ^ (uint32_t)v19) * 0xeb382d69) & v20) << 4) + v2;
                if ((uint32_t)(((((uint64_t)v12 < v21 ? v17 : 0) << 4) + (uint64_t)v12 - v21) >> 4) < (uint32_t)(((((uint64_t)v13 >= v21 ? 0 : v17) << 4) + (uint64_t)v13 - v21) >> 4)) {
                    *(uint128_u *)v12 = *(uint128_u *)v13;
                    v22 = a1->f0x28_32;
                    v2 = a1->f0x30_64;
                    v23 = v22 - 1;
                    v15 = v22;
                    v12 = v13;
                } else {
                    v23 = v20;
                }
                v13 = (struct s_140c2a520_33 *)(v2 + ((uint64_t)(v23 & (uint32_t)(((uint64_t)v13 - v2 + 16) >> 4)) << 4));
                v14 = *(uint64_u *)v13;
            }
            *(uint128_u *)v12 = 0;
            a1->f0x2c_32 = a1->f0x2c_32 - 1;
        }
        sub_140276920((void *)a1 + 56, ((uint32_t)v6 & 0x3ffffff) + a1->f0x48_64, (uint32_t)v6, 8);
    }
    v5 = (v2 & 0xffffffffffffff00) | (uint8_t)v4;
    sub_140522430(a1);
    return v5;
}
