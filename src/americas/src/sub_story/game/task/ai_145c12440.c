#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145c12440.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/system/system_140324330.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb9ac0.h"
#include "americas/src/sub_story/game/audio/audio_140ee75a0.h"
#include "americas/src/sub_story/game/network/network_141e01130.h"
#include "americas/src/sub_story/game/system/system_141e95e70.h"
#include "americas/src/sub_story/game/renderer/renderer_141eb9c20.h"
#include "americas/src/sub_story/game/renderer/renderer_144395650.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"

void sub_145c12440(struct s_145c12440_0 *a1)
{
    uint32_t v1, v5, v7, v8, v9, v13, v16;
    struct s_140108000_1 *v2;
    uint64_t v3, v4, v10, v12, v15, v18, v19, v20;
    void *v6, *v17;
    struct s_145c12440_32 *v11;
    bool v14;
    uint8_t local_48[24];

    sub_1403243c0(local_48);
    v1 = *(uint32_u *)&g_149ab13ac;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_149ab13b0;
        v3 = (uint64_t)v1 << 7;
        for (;;) {
            sub_140107cf0(local_48, v2, 0);
            v2 = (void *)v2 + 128;
            v4 = v3 - 128;
            if (v3 == 128) break;
            v3 = v4;
        }
    }
    v5 = a1->f0x10_32;
    v6 = (void *)a1->f0x18_64;
    v7 = v5 << 4;
    if (v7 != 0) {
        v8 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v8 >> 4) * 272 + (v8 & 0xf)))) break;
            v9 = v8 + 1;
            if (v7 == v9) {
                v8 = v7;
                break;
            }
            v8 = v9;
        }
    } else {
        v8 = 0;
    }
    v10 = (uint64_t)(v8 >> 4) * 272 + (uint8_t)(v8 << 4);
    if (v10 != (uint64_t)(v5 & 0xfffffff) * 272) {
        v11 = v6 + (v10 + 16);
        for (;;) {
            v12 = v11->f0x8_64;
            if (v12 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v12, 32);
            }
            if (v8 != v7) {
                v13 = v8 + 1;
                for (;;) {
                    v14 = v13 == v7;
                    if (v13 >= v7) {
                        if (v14) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v13 >> 4) * 272 + (v13 & 0xf)))) goto L_b17;
                    v13 = v13 + 1;
                }
                v13 = v7;
            } else {
                v13 = v7;
            }
        L_b17:
            v15 = ((v13 & 0xf) << 4) + ((uint64_t)(v13 >> 4) * 272 + (uint64_t)v6);
            v11 = (struct s_145c12440_32 *)(v15 + 16);
            if (v15 == (uint64_t)(a1->f0x10_32 & 0xfffffff) * 272 + a1->f0x18_64) break;
            v8 = v13;
        }
    }
    sub_140cb9ac0((void *)a1 + 16);
    v16 = a1->f0x4_32;
    if (v16 != 0) {
        v17 = (void *)a1->f0x8_64;
        v18 = (uint64_t)v16 << 3;
        v19 = 0;
        for (;;) {
            sub_144fb0750(*(uint64_u *)(v17 + v19));
            v19 = v19 + 8;
            if (v18 == v19) break;
        }
    }
    a1->f0x4_32 = 0;
    *(uint32_u *)&g_149ab13ac = 0;
    v20 = *(uint64_u *)&g_149ab13b0;
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    *(uint64_u *)&g_149ab13b0 = 0;
    *(uint32_u *)&g_149ab13a8 = 0;
    sub_141e01130();
    sub_145c12640();
    return;
}

void sub_145c12640(void)
{
    uint32_t v1, v2, v5;
    void *v3;
    uint64_t v4, v6;
    struct s_145c12640_32 *v7, *v8;

    v1 = *(uint32_u *)&g_149ab13d0;
    v2 = *(uint32_u *)&g_149ab13d8;
    if (((v2 != 0) & (v1 != 0)) != 1) {
        *(uint32_u *)&g_149ab13d8 = 0;
        return;
    }
    v3 = *(ptr_u *)&g_149ab13c8;
    v4 = 0;
    v5 = v2;
    for (;;) {
        v6 = v4 << 3;
        v7 = *(ptr_u *)(v3 + v6);
        if (v7 != NULL) {
            do {
                v8 = (struct s_145c12640_32 *)v7->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 24);
                v5 = v5 - 1;
                v7 = v8;
            } while (v7 != NULL);
            v3 = *(ptr_u *)&g_149ab13c8;
        }
        *(uint64_u *)(v3 + v6) = 0;
        v4 = v4 + 1;
        if (((v4 < v1) & (v5 != 0)) == 0) break;
    }
    *(uint32_u *)&g_149ab13d8 = 0;
    return;
}
