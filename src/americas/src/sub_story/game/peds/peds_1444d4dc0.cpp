#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1444d4dc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/audio/audio_1405c6480.h"
#include "americas/src/sub_story/game/renderer/renderer_140a725b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/stats/stats_1418b5bc0.h"
#include "americas/src/sub_story/game/network/network_141a5f680.h"
#include "americas/src/sub_story/game/task/ai_1438d0770.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_1444d4dc0(struct s_1444d4dc0_0 *a1, uint128_t a2, uint8_t a3)
{
    uint64_t v1, v2, v5, v6, v8, v9, v10, v11, v14, v21, v22, v23, v24, v27;
    struct s_141322380_1 *v3;
    float v4;
    struct s_1444d4dc0_32 *v7;
    bool v12, v25;
    uint32_t v13, v26;
    void *v15, *v16, *v17, *v18, *v19, *v28, *v29;
    struct s_1444d4dc0_33 *v20;
    uint8_t local_58[16];
    uint128_t local_48;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_58 = v1;
    *(uint64_u *)&local_58[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_141322380_1 *)sub_14526e340(((struct s_1404372d0_0 *)(local_58)));
    if (v3 == NULL) {
        return;
    }
    v4 = as_f32((uint32_t)a2) + -40000.0f;
    if (0.1f >= f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4)) {
        v5 = *(uint64_u *)&g_146df5b88;
        v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
        *(uint64_u *)&g_146df5b88 = v6;
        a2 = insert128(__clobbered_xmm3, as_u32((float)(int32_t)((uint32_t)v6 & 0x7fff) * 0.00019175345f), 0, 32);
    }
    sub_141322380(((struct s_140341340_1 *)(local_58)), v3);
    v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v8 = v7->f0x20_64;
    for (;;) {
        if ((uint32_t)v8 == 0x1fffe) break;
        v9 = (uint64_t)(uint32_t)v8 << 2;
        v10 = (*(uint32_u *)(v7->f0x28_64 + v9) & 0x1ffff) | (v8 & 0xffffffff00000000);
        v11 = atomic_cas64((uint64_t)&v7->f0x20_64, v8, v10);
        v12 = v8 == v11;
        if (v8 == v11) {
            v13 = atomic_add32((uint64_t)&v7->f0x10_32, 1);
            v14 = v7->f0x28_64 + v9;
            *(uint32_u *)v14 = *(uint32_u *)v14 | v7->f0x30_32;
            v15 = (void *)v7->f0x0_64;
            if (v15 == NULL) break;
            v16 = ((char *)(v15)) + v7->f0x8_32 * (uint32_t)v8;
            if (v7->f0x18_64 != 0) {
                sub_14004c030(v7, v16);
            }
            ((struct class_14651ad40 *)((struct class_14651ad40 *)v16))->ctor(((struct s_14040bfb0_1 *)(local_58)), a2, 1, 0x3f000000, 1, 0);
            if ((a3 & 1) != 0) {
                sub_1438d0770(((struct s_1402cde80_32 *)(v16)));
            }
            if ((a3 & 2) != 0) {
                v17 = ((char *)(v16)) + 681;
                *(uint8_t *)v17 = *(uint8_t *)v17 | 0x80;
            }
            if ((a3 & 4) != 0) {
                v18 = ((char *)(v16)) + 682;
                *(uint8_t *)v18 = *(uint8_t *)v18 | 4;
            }
            if ((a3 & 8) != 0) {
                v19 = ((char *)(v16)) + 682;
                *(uint8_t *)v19 = *(uint8_t *)v19 | 8;
            }
            v20 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v21 = v20->f0x20_64;
            for (;;) {
                if ((uint32_t)v21 == 0x1fffe) break;
                v22 = (uint64_t)(uint32_t)v21 << 2;
                v23 = (*(uint32_u *)(v20->f0x28_64 + v22) & 0x1ffff) | (v21 & 0xffffffff00000000);
                v24 = atomic_cas64((uint64_t)&v20->f0x20_64, v21, v23);
                v25 = v21 == v24;
                if (v21 == v24) {
                    v26 = atomic_add32((uint64_t)&v20->f0x10_32, 1);
                    v27 = v20->f0x28_64 + v22;
                    *(uint32_u *)v27 = *(uint32_u *)v27 | v20->f0x30_32;
                    v28 = (void *)v20->f0x0_64;
                    if (v28 == NULL) break;
                    v29 = ((char *)(v28)) + v20->f0x8_32 * (uint32_t)v21;
                    if (v20->f0x18_64 != 0) {
                        sub_14004c030(v20, v29);
                    }
                    ((struct class_146519000 *)((struct class_146519000 *)v29))->ctor(0, 0, 0, 0, ((uint64_t)(v16)));
                    local_48 = *(uint128_u *)a1;
                    sub_141a5f680(((struct s_141322e40_0 *)(&local_48)), ((struct s_1400016d0_33 *)(v29)), 251, 0.0, 0, 0, 0, 0, 0);
                    return;
                }
                v21 = v25 ? v21 : v24;
            }
            __trap("bp");
        }
        v8 = v12 ? v8 : v11;
    }
    __trap("bp");
}
