#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141d76c30.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/audio/audio_1419e9770.h"
#include "americas/src/sub_story/game/stats/stats_14230a590.h"
#include "americas/src/sub_story/game/stats/stats_1458a9470.h"

void sub_141d76c30(struct s_141d76c30_0 *a1, uint32_t a2)
{
    struct s_141d76c30_32 *v1;
    void *v2, *v5, *v8, *v11;
    uint16_t v3;
    uint64_t v4, v6, v7, v9, v10;

    v1 = (struct s_141d76c30_32 *)sub_14230a590(a1->f0x0_64, a1->f0x8_16, a2);
    if (v1 == NULL) {
        return;
    }
    sub_1419e9bc0(v1);
    v2 = (void *)a1->f0x0_64;
    v3 = a1->f0x8_16;
    v4 = (uint64_t)v3 << 3;
    v5 = v2 + v4;
    if (v3 != 0) {
        v6 = v4 - 8;
        v7 = 0;
        for (;;) {
            v8 = v2 + v7;
            if (*(uint64_u *)v8 == (uint64_t)v1) break;
            v7 = v7 + 8;
            if (v4 == v7) {
                v2 = v5;
                sub_1458a9480(a1, v2, v5);
                VCALL(v1, 0)(v1, 1); return;
            }
        }
        if (v6 == v7) {
            v2 = v8;
            sub_1458a9480(a1, v2, v5);
            VCALL(v1, 0)(v1, 1); return;
        }
        v9 = (uint32_t)v3 << 3;
        v10 = v7 + 8;
        do {
            v11 = *(ptr_u *)(v2 + v10);
            if (v11 != v1) {
                *(ptr_u *)v8 = v11;
                v8 = v8 + 8;
            }
            v10 = v10 + 8;
        } while (v9 != v10);
        v2 = v8;
    }
    sub_1458a9480(a1, v2, v5);
    VCALL(v1, 0)(v1, 1); return;
}
