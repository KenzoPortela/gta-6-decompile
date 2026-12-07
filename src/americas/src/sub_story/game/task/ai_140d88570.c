#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140d88570.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

int32_t sub_140d88570(uint32_t a1, void *a2, void *a3)
{
    uint32_t v1, v3;
    struct s_140d88570_32 *v2;
    uint64_t v4;

    if (__builtin_expect(!!(a3 == NULL), 0)) {
        v1 = 0x1ffff;
    } else {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = (uint32_t)(((uint64_t)a3 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    if (a1 == 0) {
        return 0xffffffff;
    }
    v4 = 0;
    while (v1 != *(uint32_u *)(a2 + (v4 << 2))) {
        v4 = v4 + 1;
        if (a1 == v4) {
            return 0xffffffff;
        }
    }
    return v4;
}
