#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14346a700.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"

int8_t sub_14346a700(struct s_14346a700_0 *a1)
{
    int32_t v1, v3, v6;
    uint64_t v2, v4, v7, v8, v9;
    struct s_14346a700_32 *v5;
    uint8_t local_128[296];

    if (a1->f0x1f1_8 != 1) {
        return 0;
    }
    v1 = a1->f0x68_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = (int64_t)v1 + 1;
    v3 = 0;
    do {
        v4 = *(uint64_u *)((void *)a1 + (v2 << 3) + 16);
        if (v4 != 0) {
            *(uint64_u *)(local_128 + ((int64_t)v3 << 3) + 32) = v4;
            v3 = v3 + 1;
        }
        v2 = v2 - 1;
    } while (v2 > 1);
    if (v3 == 0) {
        return 0;
    }
    for (;;) {
        v5 = *(ptr_u *)(local_128 + ((int64_t)v3 << 3) + 24);
        if ((v5->f0xd0_32 & 0x7ff) == 238) break;
        v6 = v5->f0x68_32;
        v3 = v3 - 1;
        if (v6 < 1) goto continue_b14;
        v7 = (int64_t)v6 + 1;
        do {
            v8 = *(uint64_u *)((void *)v5 + (v7 << 3) + 16);
            if (v8 != 0) {
                *(uint64_u *)(local_128 + ((int64_t)v3 << 3) + 32) = v8;
                v3 = v3 + 1;
            }
            v7 = v7 - 1;
        } while (v7 > 1);
    continue_b14:
        if (v3 == 0) {
            return 0;
        }
    }
    v9 = ((int8_t (*)(FD_ANYARGS))sub_1403e6060)(v5, 255);
    if ((uint8_t)v9 != 0) {
        return 1;
    }
    return 0;
}
