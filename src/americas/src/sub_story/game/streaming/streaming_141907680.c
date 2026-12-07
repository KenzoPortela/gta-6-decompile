#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141907680.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/network/network_140e1df90.h"
#include "americas/src/sub_story/game/network/network_141a3f7f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cda090.h"
#include "americas/src/sub_story/game/stats/stats_145ebfa50.h"

void sub_141907680(uint32_t a1, struct s_141907680_1 *a2, uint8_t a3)
{
    uint32_t v1, v5, v8, v9, v10, v13;
    struct s_145ebfa50_0 *v2;
    uint128_t v3;
    void *v4, *v12, *v14;
    uint64_t v6, v7, v11;
    uint32_t local_5c;
    uint8_t local_58[17];

    if (a2->f0x0_32 == 0 && a2->f0x4_32 == 0 && a2->f0x8_32 == 0 && a2->f0xc_32 == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_147bc47b8;
    local_5c = a1;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v3 = *(uint128_u *)a2;
        if (v3 == 0) {
            v2 = NULL;
        } else {
            sub_140e1e360(a2, 4, local_58);
            v4 = *(ptr_u *)&g_147bc47c0;
            v5 = v1 - 1;
            v6 = *(uint32_u *)local_58 & v5;
            for (;;) {
                v7 = v6 << 5;
                v2 = v4 + v7;
                v8 = *(uint32_u *)v2;
                v9 = *(uint32_u *)((void *)v2 + 4);
                v10 = *(uint32_u *)((void *)v2 + 8);
                if (v8 == 0 && v9 == 0 && v10 == 0 && *(uint32_u *)((void *)v2 + 12) == 0) {
                    v2 = NULL;
                    break;
                }
                if (v8 == (uint32_t)v3 && v9 == (uint32_t)(v3 >> 32) && v10 == (uint32_t)(v3 >> 64) && *(uint32_u *)((void *)v2 + 12) == (uint32_t)(v3 >> 96)) break;
                v6 = (uint32_t)((v7 + 32) >> 5) & v5;
            }
        }
    }
    if (a3 == 0) {
        if (v2 != NULL) {
            sub_145ebfa50(v2);
        }
    } else {
        if (v2 != NULL) {
            sub_141a3f7f0(); return;
        }
        sub_145cda090(local_58, a2);
        if (*(uint8_t *)&local_58[16] == 0) {
            v11 = *(uint32_u *)&local_58[12];
            v12 = *(ptr_u *)local_58;
        } else {
            v11 = *(uint32_u *)&local_58[12];
            v12 = *(ptr_u *)local_58;
            *(uint128_u *)(v12 + (v11 << 5) + 16) = 0;
        }
        v13 = local_5c;
        v14 = v12 + (v11 << 5);
        *(uint32_u *)(v14 + 16) = v13;
        *(uint32_u *)(v14 + 20) = *(uint32_u *)&g_14abbef44;
        *(uint32_u *)(v14 + 24) = v13;
        *(uint32_u *)(v14 + 28) = *(uint32_u *)&g_14abbef44;
    }
    sub_141a3f7f0(); return;
}
