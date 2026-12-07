#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1434e6760.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"

int8_t sub_1434e6760(struct s_1434e6760_0 *a1)
{
    uint8_t v1, v5;
    uint64_t v2;
    uint32_t v3, v4;

    if (a1 == NULL) {
        return 0 & 1;
    }
    v1 = a1->f0x965_8;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 0 & 1;
    }
    v2 = 0;
    v3 = 0;
    for (;;) {
        v4 = ((uint32_t)*(uint64_u *)((void *)a1 + (v2 << 3) + 1040) >> 8) & 1;
        v5 = ((uint8_t)v3 ^ 1) | (uint8_t)v4;
        if ((v5 & 1) == 0) break;
        v2 = v2 + 1;
        if (v1 != v2) {
            v3 = ((uint64_t)v4 & 0xffffffffffffff00) | ((uint8_t)v4 | (uint8_t)v3);
        } else {
            break;
        }
    }
    return (v5 ^ 1) & 1;
}
