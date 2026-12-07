#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140176990.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_140176630.h"
#include "americas/src/sub_story/game/network/network_1401767c0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/network/network_14502b7d0.h"

void sub_140176990(struct s_140176990_0 *a1, struct s_140176990_1 *a2)
{
    uint32_t v1;

    v1 = (uint32_t)sub_140176b20(a1);
    if (v1 != 0) {
        a2->f0x0_32 = v1;
        a2->f0x8_32 = a1->f0x28_32;
        a2->f0xc_32 = 2;
        a2->f0x10_8 = 0;
    }
    return;
}

void sub_1401769c0(void *a1, struct s_1401769c0_1 *a2)
{
    uint32_t v1, v2, v7, v9, v11;
    bool v3, v8, v13, v17;
    struct s_1401769c0_32 *v4;
    struct s_1401769c0_33 *v5;
    uint64_t v6;
    int64_t v10, v12, v14, v15, v16;
    uint8_t local_58[20];

    v1 = *(uint32_u *)&g_149e74bd0;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_149e74bd0, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(ptr_u *)a1;
            if (v4 == NULL || v4->f0x2c_32 == 0) {
                sub_14502d540(local_58);
            } else {
                v5 = (struct s_1401769c0_33 *)v4->f0x30_64;
                *(uint32_u *)&local_58[16] = v5->f0x10_32;
                *(uint128_t *)local_58 = *(uint128_u *)v5;
            }
            a2->f0x10_32 = *(uint32_u *)&local_58[16];
            *(uint128_u *)a2 = *(uint128_t *)local_58;
            sub_140323580(&g_149e74bd0);
            return;
        }
        v6 = v1;
        v7 = atomic_cas32((uint64_t)&g_149e74bd0, v1, v1 + 256);
        v8 = v1 == v7;
        if (v1 != v7) {
            v1 = v8 ? v6 : (uint64_t)v7;
            continue;
        }
        v9 = ((uint32_t)*(uint64_u *)&g_149e74bd8 >> 7) & 0xffffff;
        if (v9 != 0) {
            v10 = *(uint64_u *)&g_149e74bd8;
            v11 = v9;
            for (;;) {
                if (v10 < 4294967296) {
                    pause();
                    v10 = *(uint64_u *)&g_149e74bd8;
                } else {
                    v12 = atomic_cas64((uint64_t)&g_149e74bd8, (uint64_t)v10, (uint64_t)(v10 + -4294967296));
                    v13 = v10 == v12;
                    v14 = v13 ? v10 : v12;
                    if (v10 == v14) goto L_b17;
                    v10 = v14;
                }
                if (v11 == 1) break;
                v11 = v11 - 1;
            }
        }
        v15 = *(uint64_u *)&g_149e74bd8;
        do {
            *(uint64_u *)local_58 = v15;
            for (; v15 <= 4294967295; v15 = *(uint64_u *)local_58) {
                if ((uint8_t)sub_140006180(&g_149e74bd8, 1, local_58) != 0) goto L_b17;
            }
            v16 = atomic_cas64((uint64_t)&g_149e74bd8, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
            v17 = v15 == v16;
            v15 = v17 ? v15 : v16;
        } while (*(uint64_u *)local_58 != (uint64_t)v15);
    L_b17:
        v1 = v6;
    }
}

int32_t sub_140176b20(struct s_140176b20_0 *a1)
{
    struct s_140176b20_32 *v1;
    uint8_t v2;
    uint64_t v3;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (struct s_140176b20_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = v1->f0x2c_8;
        if (v2 != 0) {
            return (uint32_t)v2;
        }
    }
    local_20 = 0;
    if ((uint8_t)sub_144e65fc0(a1, 0x51bb4460, &local_20) == 0) {
        local_1c = 0;
        v3 = sub_144e65fc0(a1, 0x6a1ceb62, &local_1c);
        return (uint8_t)v3 == 0 ? 0 : (uint32_t)(as_f32(local_1c) > 0.0f) + 1;
    }
    return (uint32_t)!(as_f32(local_20) > 0.0f) + 1;
}
