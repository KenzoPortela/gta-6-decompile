#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1453bc1e0.h"
#include "americas/src/sub_story/game/task/ai_14018a690.h"

uint64_t sub_1453bc1e0(struct s_1453bc1e0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2, v4, v5;
    void *v3, *v6;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v3 = (void *)a1 + 8;
        v4 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 6);
        v5 = 0;
        for (;;) {
            v6 = (void *)a1 + v5;
            if (*(uint32_u *)(v6 + 32) == a2 && *(uint8_t *)(v6 + 78) == a3) break;
            v5 = v5 + 80;
            if (v4 == v5) {
                return 0;
            }
        }
        v2 = (uint64_t)v3 + v5;
    }
    return v2;
}
