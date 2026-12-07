#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141df6d80.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/network/network_145b6f770.h"

void sub_141df6d80(void)
{
    struct s_141df6d80_32 *v1;
    uint32_t v2, v4, v9, v19;
    uint64_t v3, v7, v12;
    struct s_141df6d80_33 *v5;
    void *v6, *v13, *v16;
    struct s_141df6d80_34 *v8;
    float v10, v11, v14, v15, v17, v18, v20;
    int32_t v21;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    v1 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_58, 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff000000f4;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = (void *)v1 + 96;
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(v6 + v3 + 336) == 244) {
            v5 = v6 + v7;
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(local_58);
    if (v5->f0x94_32 != -1) {
        sub_145b6f770(v5);
    }
    *(uint32_u *)&g_1499a5070 = 0x7f7fffff;
    if (*(uint16_u *)&g_1499a5068 == 0) {
        return;
    }
    v8 = (struct s_141df6d80_34 *)&g_1499a5058;
    v9 = 0;
    v10 = 3.4028235e38f;
    v11 = *(float_u *)&g_1499a5074;
    do {
        v12 = v8->f0x8_64 + ((uint64_t)v9 << 6);
        v13 = (void *)(v12 + 36);
        v14 = *(float_u *)v13;
        if (!(0.5f > v14)) {
            v15 = v14;
        } else {
            *(uint32_u *)v13 = 0x3f000000;
            v15 = 0.5f;
        }
        v16 = (void *)(v12 + 12);
        v17 = *(float_u *)v16;
        if (0.5f > v17) {
            *(uint32_u *)v16 = 0x3f000000;
            v17 = 0.5f;
        }
        v18 = v15 * v15;
        v19 = as_u32(v18);
        if (v10 > v18) {
            *(float_u *)&g_1499a5070 = v18;
            v10 = as_f32(v19);
        }
        v20 = v17 * v17;
        if (v11 > v20) {
            *(float_u *)&g_1499a5074 = v20;
            v11 = v20;
        }
        v21 = v9 + 1;
        if (v21 < v8->f0x10_16) {
            v9 = v21;
        } else {
            v9 = 0;
            v8 = NULL;
        }
    } while (((v8 != NULL) | (v9 != 0)) != 0);
    return;
}
