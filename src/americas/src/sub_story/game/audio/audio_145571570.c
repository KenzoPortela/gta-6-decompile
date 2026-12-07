#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145571570.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/streaming/streaming_140314430.h"
#include "americas/src/sub_story/game/network/network_1403dd120.h"
#include "americas/src/sub_story/game/script/script_14080eda0.h"
#include "americas/src/sub_story/game/task/ai_141edf030.h"

void sub_145571570(void)
{
    uint32_t v1, v2, v5;
    struct s_145571570_32 *v3, *v4, *v8;
    struct s_145571570_33 *v6;
    uint64_t v7;
    struct s_145571570_36 *v9;
    struct s_145571570_38 *v10;
    struct s_145571570_34 *v11;
    struct s_145571570_35 *v12;
    uint32_t local_2c;

    v1 = *(uint32_u *)&g_149e250d0;
    v2 = *(uint8_t *)&g_149e25634 != 0 ? v1 : (v1 < 10 ? v1 : 10);
    if (v2 == 0) {
        return;
    }
    v3 = *(ptr_u *)&g_149e250c0;
    if (v3 == NULL) {
        return;
    }
    v4 = v3;
    v5 = 1;
    do {
        v6 = (struct s_145571570_33 *)v3->f0x8_64;
        if (__builtin_expect(!!((v6->f0x8_8 & 1) == 0), 0)) {
            VCALL(v6, 3)(v6, &local_2c, &g_149e254c0);
            v7 = sub_140314430(local_2c);
            v4 = *(ptr_u *)&g_149e250c0;
        } else {
            v7 = 0;
        }
        v3->f0x10_64 = v7;
        v8 = (struct s_145571570_32 *)v3->f0x20_64;
        if (v4 != v3) {
            v9 = *(ptr_u *)&g_149e250c8;
            if ((void *)v9 == v3) {
                *(uint64_u *)&g_149e250c8 = v9->f0x28_64;
                v3->f0x28_64 = 0;
                v10 = *(ptr_u *)&g_149e250c8;
                if (v10 == NULL) goto L_1455716e9;
                v10->f0x20_64 = 0;
            } else {
                *(ptr_u *)(v3->f0x28_64 + 32) = v8;
                v8->f0x28_64 = v3->f0x28_64;
                *(uint128_u *)&v3->f0x20_64 = 0;
            }
        } else {
            *(uint64_u *)&g_149e250c0 = v4->f0x20_64;
            v3->f0x20_64 = 0;
            v11 = *(ptr_u *)&g_149e250c0;
            if (v11 == NULL) goto L_1455716e9;
            v11->f0x28_64 = 0;
        }
        v12 = *(ptr_u *)&g_149e250c8;
        *(uint64_u *)&g_149e250d0 = *(uint64_u *)&g_149e250d0 - 1;
        if (v12 != NULL) {
            v12->f0x20_64 = (uint64_t)v3;
            v3->f0x28_64 = *(uint64_u *)&g_149e250c8;
            *(ptr_u *)&g_149e250c8 = v3;
            v4 = *(ptr_u *)&g_149e250c0;
            if (v4 == NULL) goto L_b21;
            goto L_b10;
        L_1455716e9:
            *(uint64_u *)&g_149e250d0 = *(uint64_u *)&g_149e250d0 - 1;
        }
        *(ptr_u *)&g_149e250c8 = v3;
    L_b21:
        *(ptr_u *)&g_149e250c0 = v3;
        v4 = v3;
    L_b10:
        *(uint64_u *)&g_149e250d0 = *(uint64_u *)&g_149e250d0 + 1;
        if (v5 >= v2) {
            return;
        }
        v3 = v8;
        v5 = v5 + 1;
    } while (v3 != NULL);
    return;
}
