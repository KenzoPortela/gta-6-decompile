#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14483ad70.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/audio/audio_140276920.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/scene/scene_144f82a00.h"
#include "americas/src/sub_story/game/renderer/renderer_1456cffc0.h"

int32_t sub_14483ad70(struct s_14483ad70_0 *a1, uint64_t a2, uint32_t a3)
{
    uint64_t rbx;
    uint32_t v1, v4, v14, v16, v17;
    void *v2, *v19, *v20;
    struct s_14483ad70_32 *v3;
    uint64_t v5, v8, v9, v10, v11, v12, v13, v15;
    struct s_14483ad70_34 *v6, *v7;
    uint8_t v18;
    uint16_t v21;

    sub_1400fd6e0(a1);
    v1 = a1->f0x28_32;
    v2 = (void *)a1->f0x30_64;
    v3 = (struct s_14483ad70_32 *)sub_1456cffc0(v1, v2, a2, 0x2400000000000000);
    if (v3 == NULL) {
        v4 = (rbx & 0xffffffffffffff00) | (uint8_t)(v3 != NULL);
        sub_140522430(a1);
        return v4;
    }
    v5 = v3->f0x8_64;
    if ((uint16_t)(v5 >> 26) == 0) {
        v6 = (struct s_14483ad70_34 *)sub_1456cffc0(v1, v2, a2, 0x2400000000000000);
        if (v6 != NULL) {
            v7 = v2 + ((uint64_t)((uint32_t)(((uint64_t)v6 - (uint64_t)v2 + 16) >> 4) & (v1 - 1)) << 4);
            v8 = *(uint64_u *)v7;
            v9 = v1;
            while (v8 != 0) {
                v10 = (v7->f0x8_64 >> 58) & 0xf;
                v11 = (uint32_t)v9;
                v12 = ((v8 + 0x651e95c4d06fbfb1) ^ v10) * 0x9ddfea08eb382d69;
                v13 = ((v12 >> 47) ^ (v10 ^ v12)) * 0x9ddfea08eb382d69;
                v14 = v9 - 1;
                v15 = ((uint64_t)((((uint32_t)(v13 >> 47) ^ (uint32_t)v13) * 0xeb382d69) & v14) << 4) + (uint64_t)v2;
                if ((uint32_t)(((((uint64_t)v6 < v15 ? v11 : 0) << 4) + (uint64_t)v6 - v15) >> 4) < (uint32_t)(((((uint64_t)v7 >= v15 ? 0 : v11) << 4) + (uint64_t)v7 - v15) >> 4)) {
                    *(uint128_u *)v6 = *(uint128_u *)v7;
                    v16 = a1->f0x28_32;
                    v2 = (void *)a1->f0x30_64;
                    v17 = v16 - 1;
                    v9 = v16;
                    v6 = v7;
                } else {
                    v17 = v14;
                }
                v7 = v2 + ((uint64_t)(v17 & (uint32_t)(((uint64_t)v7 - (uint64_t)v2 + 16) >> 4)) << 4);
                v8 = *(uint64_u *)v7;
            }
            *(uint128_u *)v6 = 0;
            a1->f0x2c_32 = a1->f0x2c_32 - 1;
        }
        sub_140276920((void *)a1 + 56, ((uint32_t)v5 & 0x3ffffff) + a1->f0x48_64, (uint32_t)v5, 9);
        rbx = v5;
    } else {
        rbx = v5 >> 42;
        v3->f0x8_64 = (v5 & 0x3fffffffffffffff) + 0x4000000000000000;
        if ((uint16_t)(v5 >> 42) == 0xffff || a1->f0x50_32 == 0) {
            v18 = 0;
        } else {
            v19 = (void *)a1->f0x68_64;
            v18 = 0;
            for (;;) {
                v20 = v19 + ((uint32_t)(uint16_t)rbx << 4);
                v21 = *(uint16_u *)(v20 + 8);
                v18 = v18 | *(uint8_t *)(*(uint64_u *)v20 + 16);
                if (v21 != 0xffff) {
                    rbx = v21;
                } else {
                    rbx = v21;
                    break;
                }
            }
        }
        sub_144f82a00(a1, a2, a3, 9, v18);
    }
    v4 = (rbx & 0xffffffffffffff00) | (uint8_t)(v3 != NULL);
    sub_140522430(a1);
    return v4;
}
