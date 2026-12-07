#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141d12e60.h"

int8_t sub_141d12e60(struct s_141d12e60_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1;
    void *v2;
    uint8_t v3;
    uint64_t v4, v5;

    v1 = a1->f0xdc0_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 0;
    }
    if (__builtin_expect(!!(a1->f0xb40_32 == a2), 0)) {
        v2 = (void *)a1 + 2880;
        v3 = 1;
    } else {
        v4 = (uint64_t)v1 - 1;
        v5 = 0;
        v2 = (void *)a1 + 2880;
        do {
            if (v4 == v5) {
                return 0;
            }
            v2 = v2 + 128;
            v5 = v5 + 1;
        } while (*(uint32_u *)v2 != a2);
        v3 = v5 < v1;
    }
    *(ptr_u *)a3 = v2;
    return v3;
}
