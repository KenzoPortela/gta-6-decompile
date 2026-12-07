#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d2edd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1405139a0.h"

int8_t sub_142d2edd0(uint64_t a1, void *a2)
{
    uint32_t v1, v3, v4, v5;
    struct s_142d2edd0_32 *v2;
    void *v6, *v7;
    uint8_t v8;

    v1 = *(uint32_u *)a2;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return 0;
    }
    v2 = *(ptr_u *)&g_149df7ab0;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff || (v5 = v2->f0x30_32, (v4 & v5) != v5)) {
        return 0;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 != NULL) {
        v7 = v6 + v3 * v2->f0x8_32;
        if (*(int32_u *)(v7 + 136) >= 1) {
            v8 = 1;
            if (__builtin_expect(!!(*(uint32_u *)(v7 + 100) == 3), 1)) {
                return v8;
            }
        }
    }
    return 0;
}
