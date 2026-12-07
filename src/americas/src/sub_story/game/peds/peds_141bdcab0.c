#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141bdcab0.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/streaming/streaming_14148f720.h"
#include "americas/src/sub_story/game/renderer/renderer_141601e70.h"
#include "americas/src/sub_story/game/streaming/streaming_141b14a60.h"
#include "americas/src/sub_story/game/frontend/frontend_142a2c580.h"
#include "americas/src/sub_story/game/renderer/renderer_14551c790.h"

uint64_t sub_141bdcab0(struct class_146310f80 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v5, v12;
    void *v2, *v10;
    uint64_t v6, v7, v8, v9, v16, v17;
    struct s_141bdcab0_32 *v11;
    bool v13;
    uint8_t v14;
    struct s_141bdcab0_33 *v15;
    uint64_t local_28;

    v1 = a1->f0x158_32;
    v2 = (void *)a1->f0x160_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 400;
    v7 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v7 == v6) {
        return v3;
    }
    v8 = v6 + 16;
    v9 = v7 + 16;
    for (;;) {
        v10 = v2 + v9;
        v11 = *(ptr_u *)(v10 + 8);
        if (v11->f0x0_32 == a2) break;
        if (v4 == v3) {
            v12 = v3;
            goto continue_b15;
        }
        v12 = v4 + 1;
        for (;;) {
            v13 = v12 == v3;
            if (v12 >= v3) {
                if (v13) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v12 >> 4) * 400 + (v12 & 0xf)))) goto continue_b15;
            v12 = v12 + 1;
        }
        v12 = v3;
    continue_b15:
        v9 = (uint64_t)(v12 >> 4) * 400 + (v12 & 0xf) * 24 + 16;
        if (v9 == v8) {
            return v3;
        }
        v4 = v12;
    }
    sub_141601e70(v11);
    v14 = *(uint8_t *)(v10 + 16);
    if (v14 == 0) {
        return v3;
    }
    v15 = *(ptr_u *)v10;
    local_28 = (uint64_t)v15;
    v16 = sub_1405918f0(a1->f0x16c_32, a1->f0x170_64, v15);
    if (v14 == 4) {
        v17 = sub_142a2e5c0(a1, v15, (uint32_t)v16, 20);
    } else {
        v17 = sub_14148f720(a1, v15, (uint32_t)v16, v14 | 0x10);
        if ((v14 & 8) != 0) {
            v15->f0x134_32 = 0;
            v17 = sub_14551c790((void *)a1 + 424, &local_28);
        }
    }
    return v17;
}
