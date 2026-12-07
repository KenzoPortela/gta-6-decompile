#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd8180.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003b570.h"
#include "americas/src/sub_story/game/audio/audio_14003b650.h"
#include "americas/src/sub_story/game/audio/audio_14003b770.h"
#include "americas/src/sub_story/game/task/ai_140253370.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"

int32_t class_1465fa3f0::vf9()
{
    uint64_t rsi;
    uint32_t v1, v3, v4, v7, v9, v11, v13;
    struct s_141bd8180_32 *v2;
    bool v5, v10, v15, v19;
    struct s_141bd8180_33 *v6;
    uint64_t v8;
    int64_t v12, v14, v16, v17, v18;
    uint64_t local_40;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (this->f0xa8_32 == 0 || (int32_t)this->f0x60_32 < 0) {
        return v1;
    }
    v2 = (struct s_141bd8180_32 *)this->f0x68_64;
    if (v2 == NULL) {
        return v1;
    }
    if (v2->f0xc_32 != 0 || v2->f0x4_32 != this->f0x78_32) {
        return 0;
    }
    this->f0xa8_32 = 4;
    v3 = *(uint32_u *)&g_149e581a8;
    for (;;) {
        if ((v3 & 0x10000ff) == 0) {
            v4 = atomic_cas32((uint64_t)&g_149e581a8, v3, v3 | 0x1000000);
            v5 = v3 == v4;
            if (v3 != v4) {
                v3 = v5 ? (uint64_t)v3 : (uint64_t)v4;
                continue;
            }
            v6 = (struct s_141bd8180_33 *)this->f0x88_64;
            if (v6 != NULL) {
                if ((uint8_t)sub_14003b650() != 0) {
                    v7 = v6->f0x20_32;
                    sub_140465670(((struct s_14002cd70_36 *)(&g_149e581a8)));
                    if (v7 != 5) break;
                    this->vt->vf7__purecall(this);
                    return v1;
                }
            }
            sub_140465670(((struct s_14002cd70_36 *)(&g_149e581a8)));
            this->vt->vf7__purecall(this);
            return v1;
        }
        v8 = v3;
        v9 = atomic_cas32((uint64_t)&g_149e581a8, v3, v3 + 0x10000);
        v10 = v3 == v9;
        if (v3 != v9) {
            v3 = v10 ? v8 : (uint64_t)v9;
            continue;
        }
        v11 = ((uint32_t)*(uint64_u *)&g_149e581b8 >> 7) & 0xffffff;
        if (v11 != 0) {
            v12 = *(uint64_u *)&g_149e581b8;
            v13 = v11;
            for (;;) {
                if (v12 < 4294967296) {
                    pause();
                    v12 = *(uint64_u *)&g_149e581b8;
                } else {
                    v14 = atomic_cas64((uint64_t)&g_149e581b8, (uint64_t)v12, (uint64_t)(v12 + -4294967296));
                    v15 = v12 == v14;
                    v16 = v15 ? v12 : v14;
                    if (v12 == v16) goto L_b22;
                    v12 = v16;
                }
                if (v13 == 1) break;
                v13 = v13 - 1;
            }
        }
        v17 = *(uint64_u *)&g_149e581b8;
        do {
            local_40 = v17;
            for (; v17 <= 4294967295; v17 = local_40) {
                if ((uint8_t)sub_140006180(&g_149e581b8, 1, &local_40) != 0) goto L_b22;
            }
            v18 = atomic_cas64((uint64_t)&g_149e581b8, (uint64_t)v17, (uint64_t)(v17 + -4294967296));
            v19 = v17 == v18;
            v17 = v19 ? v17 : v18;
        } while (local_40 != (uint64_t)v17);
    L_b22:
        v3 = v8;
    }
    return 0;
}
