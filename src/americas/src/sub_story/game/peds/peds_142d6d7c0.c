#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d6d7c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/task/ai_1409750a0.h"
#include "americas/src/sub_story/game/task/ai_142d163e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_14591efb0.h"

uint64_t sub_142d6d7c0(uint32_t a1)
{
    uint32_t v1, v2, v5, v6, v7, v9, v11, v15, v17, v19;
    bool v3, v16, v21, v25;
    struct s_142d6d7c0_32 *v4;
    void *v8, *v10;
    uint64_t v12, v14;
    struct s_14591efb0_0 *v13;
    int64_t v18, v20, v22, v23, v24;
    uint64_t local_40;

    sub_140004b40(&g_147c32768);
    v1 = *(uint32_u *)&g_147c32228;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_147c32228, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(ptr_u *)&g_1499748e8;
            v5 = v4->f0xc_32;
            if (v5 != 0) {
                v6 = 0;
                v7 = v5;
                do {
                    v8 = (void *)v4->f0x0_64;
                    v9 = v6 & 0xffffff;
                    if (((v8 == NULL) | ((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v9 << 2)) & v4->f0x30_32) != 0)) != 0) goto continue_b23;
                    v10 = v8 + v9 * v4->f0x8_32;
                    if ((uint8_t)sub_140299090(*(uint64_u *)(v10 + 0x2a070)) == 0 || *(uint8_t *)(v10 + 0x2a094) == 0) {
                        VCALL(v10, 0)(v10, 1);
                        v7 = v4->f0xc_32;
                    }
                continue_b23:
                    v11 = v6 + 1;
                    v6 = v11;
                } while (v6 < v7);
            }
            if (a1 != 1) {
                sub_140465670(&g_147c32228);
                return sub_144d9dab0(&g_147c32768);
            }
            v12 = *(uint64_u *)&g_147c324a0;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            v13 = *(ptr_u *)&g_1499748e8;
            *(uint64_u *)&g_147c324a0 = 0;
            *(uint16_u *)&g_147c324a8 = 0;
            *(uint16_u *)&g_147c324b0 = 0;
            if (v13 != NULL) {
                sub_14591efb0(v13);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v13, 56);
            }
            *(uint64_u *)&g_1499748e8 = 0;
            sub_140465670(&g_147c32228);
            return sub_144d9dab0(&g_147c32768);
        }
        v14 = v1;
        v15 = atomic_cas32((uint64_t)&g_147c32228, v1, v1 + 0x10000);
        v16 = v1 == v15;
        if (v1 != v15) {
            v1 = v16 ? v14 : (uint64_t)v15;
            continue;
        }
        v17 = ((uint32_t)*(uint64_u *)&g_147c32238 >> 7) & 0xffffff;
        if (v17 != 0) {
            v18 = *(uint64_u *)&g_147c32238;
            v19 = v17;
            for (;;) {
                if (v18 < 4294967296) {
                    pause();
                    v18 = *(uint64_u *)&g_147c32238;
                } else {
                    v20 = atomic_cas64((uint64_t)&g_147c32238, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
                    v21 = v18 == v20;
                    v22 = v21 ? v18 : v20;
                    if (v18 == v22) goto L_b17;
                    v18 = v22;
                }
                if (v19 == 1) break;
                v19 = v19 - 1;
            }
        }
        v23 = *(uint64_u *)&g_147c32238;
        do {
            local_40 = v23;
            for (; v23 <= 4294967295; v23 = local_40) {
                if ((uint8_t)sub_140006180(&g_147c32238, 1, &local_40) != 0) goto L_b17;
            }
            v24 = atomic_cas64((uint64_t)&g_147c32238, (uint64_t)v23, (uint64_t)(v23 + -4294967296));
            v25 = v23 == v24;
            v23 = v25 ? v23 : v24;
        } while (local_40 != (uint64_t)v23);
    L_b17:
        v1 = v14;
    }
}
