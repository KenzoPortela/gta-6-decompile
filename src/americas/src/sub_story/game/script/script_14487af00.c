#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14487af00.h"

int32_t sub_14487af00(struct s_14487af00_0 *a1)
{
    uint64_t rax;
    uint32_t v1, v2, v4, v5, v6, v12, v13;
    void *v3, *v11;
    uint64_t v7, v8, v9, v10;
    bool v14;

    v1 = (rax & 0xffffffffffffff00) | 4;
    if (a1->f0x4fc_32 == 0) {
        return v1;
    }
    v2 = a1->f0x4f8_32;
    v3 = (void *)a1->f0x500_64;
    v4 = v2 << 4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 528 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v2 & 0xfffffff) * 528;
    v8 = (uint64_t)(v5 >> 4) * 528 + ((v5 & 0xf) << 5);
    if (v8 == v7) {
        return v1;
    }
    v9 = v7 + 16;
    v10 = v8 + 16;
    do {
        v11 = v3 + v10;
        if (*(uint8_t *)(v11 + 24) == 0) {
            v12 = *(uint32_u *)(v11 + 8);
            v1 = (uint8_t)v1 < (uint8_t)v12 ? (uint32_t)(uint8_t)v1 : v12;
        }
        if (v5 == v4) {
            v13 = v4;
            goto continue_b19;
        }
        v13 = v5 + 1;
        for (;;) {
            v14 = v13 == v4;
            if (v13 >= v4) {
                if (v14) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v13 >> 4) * 528 + (v13 & 0xf)))) goto continue_b19;
            v13 = v13 + 1;
        }
        v13 = v4;
    continue_b19:
        v10 = (uint64_t)(v13 >> 4) * 528 + ((v13 & 0xf) << 5) + 16;
        v5 = v13;
    } while (v10 != v9);
    return v1;
}
