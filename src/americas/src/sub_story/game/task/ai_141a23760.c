#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141a23760.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145ebba50.h"

uint64_t sub_141a23760(struct s_141a23760_0 *a1)
{
    uint64_t v1, v4, v6, v7, v10, v11, v12, v16, v17, v20, v21;
    uint16_t v2;
    void *v3, *v8, *v13;
    uint32_t v5, v9, v14, v18;
    struct s_1403c9020_0 *v15;
    struct s_1403c9020_0 *v19;

    if (a1->f0x1f2_16 != 0) {
        v1 = a1->f0x1e8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    sub_1403c9020((void *)a1 + 456);
    sub_1403c9020((void *)a1 + 440);
    sub_1403c9020((void *)a1 + 424);
    sub_1403c9020((void *)a1 + 408);
    sub_1403c9020((void *)a1 + 384);
    v2 = a1->f0x162_16;
    if (v2 != 0) {
        sub_145ebba50(a1->f0x158_64, v2);
    }
    v3 = (void *)a1 + 272;
    if (a1->f0x152_16 != 0) {
        v4 = a1->f0x148_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    sub_1403c9020((void *)a1 + 304);
    sub_1403c9020((void *)a1 + 288);
    sub_1403c9020(v3);
    a1->f0xf0_64 = 3;
    v5 = a1->f0xd4_32;
    if (v5 != 0) {
        v6 = (uint64_t)v5 << 3;
        v7 = 0;
        for (;;) {
            v8 = *(ptr_u *)((void *)a1 + v7 + 216);
            if (v8 != NULL) {
                VCALL(v8, 0)(v8, 1);
            }
            v7 = v7 + 8;
            if (v6 == v7) break;
        }
    }
    a1->f0xd0_64 = 3;
    a1->f0xb0_64 = 3;
    a1->f0x90_64 = 3;
    v9 = a1->f0x74_32;
    if (v9 != 0) {
        v10 = (uint64_t)v9 << 3;
        v11 = 0;
        v12 = 3;
        for (;;) {
            v13 = *(ptr_u *)((void *)a1 + v11 + 120);
            if (v13 != NULL) {
                v12 = VCALL(v13, 0)(v13, 1);
            }
            v11 = v11 + 8;
            if (v10 == v11) break;
        }
    } else {
        v12 = 3;
    }
    a1->f0x70_64 = 3;
    v14 = a1->f0x3c_32;
    if (v14 != 0) {
        v15 = (void *)a1 + 64;
        v16 = (uint64_t)v14 << 4;
        for (;;) {
            ((uint128_t (*)(FD_ANYARGS))sub_1403c9020)(v15,   &v12);
            v15 = (void *)v15 + 16;
            v17 = v16 - 16;
            if (v16 == 16) break;
            v16 = v17;
        }
    }
    a1->f0x38_64 = 3;
    v18 = a1->f0x4_32;
    if (v18 != 0) {
        v19 = (void *)a1 + 8;
        v20 = (uint64_t)v18 << 4;
        for (;;) {
            ((uint128_t (*)(FD_ANYARGS))sub_1403c9020)(v19,   &v12);
            v19 = (void *)v19 + 16;
            v21 = v20 - 16;
            if (v20 == 16) break;
            v20 = v21;
        }
    }
    a1->f0x0_64 = 3;
    return v12;
}
