#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142036000.h"
#include "americas/src/sub_story/game/network/network_1400fa100.h"
#include "americas/src/sub_story/game/audio/audio_140974a20.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/frontend/frontend_145431020.h"

void sub_142036000(uint32_t a1, void *a2)
{
    uint32_t v1, v2, v3, v14, v17;
    uint64_t v4, v5, v6, v7, v10, v12;
    void *v8, *v11, *v15;
    uint16_t v9, v16;
    struct s_142036000_32 *v13;
    uint32_t local_54;
    uint64_t local_50;

    v1 = a1 << 4;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v2 >> 4) * 272 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    }
    v4 = (uint64_t)(a1 & 0xfffffff) * 272;
    v5 = (uint64_t)(v2 >> 4) * 272 + (uint8_t)(v2 << 4);
    if (v5 == v4) {
        return;
    }
    v6 = v4 + 16;
    v7 = v5 + 16;
    do {
        v8 = a2 + v7;
        local_54 = (uint32_t)sub_144fc21d0(*(uint64_u *)(v8 + 8), 0);
        v9 = *(uint32_u *)v8;
        v10 = sub_145431020(&local_54);
        v11 = *(ptr_u *)&g_148d479b8;
        v12 = *(uint64_u *)&g_148d479c8 + ((v10 & *(uint64_u *)&g_148d479e0) << 4);
        v13 = *(ptr_u *)(v12 + 8);
        if (v13 != v11) {
            v14 = local_54;
            v15 = *(ptr_u *)v12;
            while (v14 != v13->f0x10_32) {
                if (v13 == v15) goto L_b11;
                v13 = (struct s_142036000_32 *)v13->f0x8_64;
            }
            if (v13 != v11) goto L_b12;
        }
    L_b11:
        v16 = (v9 >> 9) & 1 ? 0xff02 : ((v9 >> 10) & 1 ? (uint32_t)0xff08 : 0xff01);
        sub_140974ac0(&local_50, &local_54);
        *(uint16_u *)(local_50 + 20) = v16;
    L_b12:
        if (v2 == v1) {
            v17 = v1;
            goto continue_b17;
        }
        v17 = v2 + 1;
        for (;;) {
            if (v17 >= v1) {
                if (v17 == v1) {
                    v17 = v1;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v17 >> 4) * 272 + (v17 & 0xf)))) break;
            v17 = v17 + 1;
        }
    continue_b17:
        v7 = (uint64_t)(v17 >> 4) * 272 + (uint8_t)(v17 << 4) + 16;
        v2 = v17;
    } while (v7 != v6);
    return;
}
