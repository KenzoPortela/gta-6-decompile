#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14528cd20.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/task/ai_14045e430.h"
#include "americas/src/sub_story/game/streaming/streaming_144042ae0.h"

void sub_14528cd20(struct s_14528cd20_0 *a1, uint128_t a2)
{
    int32_t v1, v5, v7;
    void *v2, *v8;
    uint64_t v3;
    struct s_14528cd20_32 *v4;
    struct s_14528cd20_33 *v6;
    int64_t v9;

    v1 = a1->f0x350_32;
    if (v1 < 1) {
        return;
    }
    v2 = (void *)a1->f0x348_64;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(v2 + (v3 << 3));
        if (v4 != NULL) {
            v5 = v1;
            break;
        }
        v3 = v3 + 1;
        if ((uint32_t)v1 == v3) {
            return;
        }
    }
    do {
        v6 = (struct s_14528cd20_33 *)v4->f0x8_64;
        if ((uint8_t)sub_140299090(v6->f0x30_64) != 0) {
            sub_14045e430(v6, a2);
            v5 = a1->f0x350_32;
        }
        v4 = (struct s_14528cd20_32 *)v4->f0x10_64;
        if (v4 != NULL) continue;
        v7 = v3 + 1;
        if (v7 >= v5) continue;
        v8 = (void *)a1->f0x348_64;
        v9 = (int64_t)v7 + 1;
        for (;;) {
            v4 = *(ptr_u *)(v8 + (v9 << 3) - 8);
            if (v4 != NULL) break;
            if (v9 < v5) {
                v9 = v9 + 1;
            } else {
                break;
            }
        }
        v3 = v9 - 1;
    } while (v4 != NULL);
    return;
}
