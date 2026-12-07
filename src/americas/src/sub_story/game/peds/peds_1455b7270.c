#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455b7270.h"
#include "americas/src/sub_story/game/task/ai_140bc7ad0.h"
#include "americas/src/sub_story/game/system/system_143314790.h"

int32_t sub_1455b7270(struct s_1455b7270_0 *a1, struct s_1455b7270_1 *a2, int32_t a3)
{
    uint32_t v1, v6;
    int32_t v2, v3, v4, v5;

    if (__builtin_expect(!!(a3 == -1 && a1->f0x21_8 != 0), 0)) {
        return ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    }
    if (a1->f0x20_8 != 1) {
        return 0;
    }
    v1 = a2->f0xc_32;
    v2 = a2->f0x10_32 - v1 + 1;
    v3 = a3 / v2;
    v4 = a3 % v2 + v1;
    if ((int32_t)a1->f0x10_32 > v4) {
        return 0;
    }
    if ((int32_t)a1->f0x14_32 >= v4) {
        v5 = v3 + a2->f0x14_32;
        if ((int32_t)a1->f0x18_32 <= v5) {
            v6 = ((uint64_t)(uint32_t)v4 & 0xffffffffffffff00) | 1;
            if ((int32_t)a1->f0x1c_32 >= v5) {
                return v6;
            }
        }
    }
    return 0;
}
