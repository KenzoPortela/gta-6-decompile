#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1437e9f70.h"
#include "americas/src/sub_story/game/script/script_142b1d770.h"

int8_t sub_1437e9f70(struct s_1437e9f70_0 *a1)
{
    uint8_t v1;
    uint32_t v2, v3, v5, v6, v7, v8;
    void *v4;
    bool v9;

    v1 = 1;
    if (a1->f0x0_32 != 0 || a1->f0x4_32 != 0 || a1->f0x8_32 != 0) {
        return v1;
    }
    if ((!sub_overflow_s8(0, a1->f0x1f_8) && a1->f0x10_64 != 0) || a1->f0x24_8 != 0) {
        return v1;
    }
    v2 = a1->f0x2c_32;
    if (v2 == 0) {
        v1 = 0;
    } else {
        v3 = a1->f0x28_32;
        v4 = (void *)a1->f0x38_64;
        v5 = a1->f0x30_32;
        v6 = v2 - 1;
        for (;;) {
            v7 = v5 < v3 ? 0 : v3;
            v8 = v6 - 1;
            v9 = *(uint32_u *)(v4 + ((uint64_t)(v5 - v7) << 2)) != 0;
            v1 = v9;
            if (v9) {
                return v1;
            }
            if (v6 != 0) {
                v5 = v5 + 1;
                v6 = v8;
            } else {
                break;
            }
        }
    }
    return v1;
}
