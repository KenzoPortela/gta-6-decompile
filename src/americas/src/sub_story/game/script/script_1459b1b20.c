#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1459b1b20.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/task/ai_1449c19a0.h"
#include "americas/src/sub_story/game/script/script_1459b1ba0.h"

int32_t sub_1459b1b20(struct s_1459b1b20_0 *a1, struct s_1459b1b20_1 *a2, int32_t a3, uint32_t a4, uint32_t a5, uint8_t a6)
{
    uint8_t v1;
    int32_t v2;
    uint16_t v3;
    uint32_t v4, v5;

    v1 = a6;
    v2 = a5;
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_32 = a3;
    a1->f0x10_32 = a4;
    a1->f0xc_32 = v2;
    a1->f0x14_64 = 0x7f7fffff;
    a1->f0x1c_8 = v1;
    a1->f0x1d_32 = 0;
    a1->f0x21_16 = 0;
    v3 = a2->f0x8_16;
    if (v3 == 0) {
        return 0;
    }
    if (__builtin_expect(!!(a3 < -1), 0)) {
        if (v3 != 0) {
            v4 = 0;
        } else {
            v4 = (uint64_t)v3 - 1;
        }
        a1->f0x8_32 = v4;
    } else if (a3 >= v3) {
        v5 = (uint64_t)v3 - 1;
        a1->f0x8_32 = v5;
    }
    if (__builtin_expect(!!(v3 <= v2), 0)) {
        a1->f0xc_32 = (uint32_t)v3 - 1;
    }
    return sub_1459b1ba0(a2);
}
