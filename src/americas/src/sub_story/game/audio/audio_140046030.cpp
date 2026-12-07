#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140046030.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14003b570.h"
#include "americas/src/sub_story/game/audio/audio_14003b650.h"
#include "americas/src/sub_story/game/audio/audio_14003b770.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/audio/audio_141165f80.h"
#include "americas/src/sub_story/game/audio/audio_1443b2830.h"

uint64_t class_1465fa3f0::vf7()
{
    uint32_t v1, v2, v5, v9, v11, v13;
    bool v3, v10, v15, v19;
    struct s_140046030_32 *v4, *v6;
    void *v7;
    uint64_t v8;
    int64_t v12, v14, v16, v17, v18;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_149e581a8;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_149e581a8, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (struct s_140046030_32 *)this->f0x88_64;
            if (v4 == NULL) {
                return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(&g_149e581a8)))));
            }
            if ((uint8_t)sub_14003b650() == 0) {
                return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(&g_149e581a8)))));
            }
            v5 = this->f0xa8_32;
            if (v5 < 2) {
                return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(&g_149e581a8)))));
            }
            if (v5 != 5) {
                if (v4->f0x20_32 == 5) {
                    sub_141165f80(this);
                    v6 = (struct s_140046030_32 *)this->f0x88_64;
                    if (v6->f0x8_32 == 1) {
                        VCALL(v6, 4)(v6);
                        v6 = (struct s_140046030_32 *)this->f0x88_64;
                        if (v6 == NULL) goto L_b25;
                    }
                    VCALL(v6, 2)(v6);
                    this->f0x88_64 = 0;
                L_b25:
                    this->f0xa8_32 = 0;
                    sub_1443b2930(this, 0xffffffff);
                    return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(&g_149e581a8)))));
                }
            }
            v7 = (void *)this->f0x90_64;
            if (v7 != NULL) {
                VCALL(v7, 2)(v7);
                this->f0x90_64 = 0;
            }
            this->f0xb0_8 = 1;
            return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(&g_149e581a8)))));
        }
        v8 = v1;
        v9 = atomic_cas32((uint64_t)&g_149e581a8, v1, v1 + 0x10000);
        v10 = v1 == v9;
        if (v1 != v9) {
            v1 = v10 ? v8 : (uint64_t)v9;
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
                    if (v12 == v16) goto L_b17;
                    v12 = v16;
                }
                if (v13 == 1) break;
                v13 = v13 - 1;
            }
        }
        v17 = *(uint64_u *)&g_149e581b8;
        do {
            local_38 = v17;
            for (; v17 <= 4294967295; v17 = local_38) {
                if ((uint8_t)sub_140006180(&g_149e581b8, 1, &local_38) != 0) goto L_b17;
            }
            v18 = atomic_cas64((uint64_t)&g_149e581b8, (uint64_t)v17, (uint64_t)(v17 + -4294967296));
            v19 = v17 == v18;
            v17 = v19 ? v17 : v18;
        } while (local_38 != (uint64_t)v17);
    L_b17:
        v1 = v8;
    }
}
