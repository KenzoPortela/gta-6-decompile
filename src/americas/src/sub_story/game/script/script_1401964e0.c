#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1401964e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

int8_t sub_1401964e0(void *a1)
{
    int32_t v1;
    uint64_t v2, v3;
    struct s_1401964e0_32 *v4;
    uint8_t v5;

    v1 = *(uint32_u *)&g_149d171b0;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (int64_t)v1 * 1008;
        v3 = 0;
        for (;;) {
            v4 = *(ptr_u *)(g_149ce8178 + v3);
            if (v4 != NULL && v4->f0x10_64 == (uint64_t)a1) break;
            v3 = v3 + 1008;
            if (__builtin_expect(!!(v2 == v3), 1)) {
                return 0;
            }
        }
        v5 = 1;
    } else {
        v5 = 0;
    }
    return v5;
}
