#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142a812b0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/control/control_14225ee90.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_142a812b0(struct s_142a812b0_0 *a1, struct s_142a812b0_1 *a2)
{
    void *v1, *v3, *v10, *v11, *v13;
    uint32_t v2, v4, v5, v6, v15;
    uint64_t v7, v8, v9, v14;
    struct s_142a812b0_1 *v12;
    bool v16;

    v1 = (void *)a1 + 5152;
    sub_140004b40(v1);
    v2 = a1->f0x8_32;
    v3 = (void *)a1->f0x10_64;
    v4 = v2 << 4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 272 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v2 & 0xfffffff) * 272;
    v8 = (uint64_t)(v5 >> 4) * 272 + (uint8_t)(v5 << 4);
    if (v8 == v7) {
        sub_144d9dab0(v1); return;
    }
    v9 = v7 + 16;
    v10 = (void *)(((uint64_t)a2 + 15) & 0xfffffffffffffff0);
    v11 = (void *)(v8 + 16);
    v12 = a2;
    do {
        v13 = *(ptr_u *)(v3 + (uint64_t)v11 + 8);
        VCALL(v13, 1)(v13, v12);
        v14 = ((fn_t)a2->f0x50_64)(v10, v13);
        VCALL(v13, 2)(v13);
        if ((uint8_t)v14 != 0) break;
        if (v5 == v4) {
            v15 = v4;
            goto continue_b17;
        }
        v15 = v5 + 1;
        for (;;) {
            v16 = v15 == v4;
            if (v15 >= v4) {
                if (v16) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v15 >> 4) * 272 + (v15 & 0xf)))) goto continue_b17;
            v15 = v15 + 1;
        }
        v15 = v4;
    continue_b17:
        v12 = (struct s_142a812b0_1 *)(uint64_t)(uint8_t)(v15 << 4);
        v11 = (void *)v12 + (uint64_t)(v15 >> 4) * 272 + 16;
        v5 = v15;
    } while ((uint64_t)v11 != v9);
    sub_144d9dab0(v1); return;
}
