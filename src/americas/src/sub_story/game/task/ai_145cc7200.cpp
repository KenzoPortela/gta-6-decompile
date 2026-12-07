#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145cc7200.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1403e32e0.h"
#include "americas/src/sub_story/game/task/ai_1403e3370.h"
#include "americas/src/sub_story/game/frontend/frontend_140be8da0.h"

int8_t class_146210750::vf40(struct s_140001440_32 *a2, struct s_1403e32e0_2 *a3)
{
    uint32_t v1, v2, v3, v4;

    v1 = a3->f0xd0_32;
    if (__builtin_expect(!!(v1 == 239), 0)) {
        return 1;
    }
    v2 = v1 - 444;
    if (v2 <= 29) {
        v3 = v2 & 0x1f;
        if (lshr32(0x10000601, v3) & 1) {
            return 1;
        }
        if (lshr32(0x280a0000, v3) & 1 && this->f0xc4_8 != 0) {
            return 1;
        }
    }
    v4 = a3->f0x40_32;
    if (v4 > 59) {
        return sub_1403e3370(((struct class_146209ce0 *)(this)), a2, a3);
    }
    if (__builtin_expect(!!(!(((uint64_t)0xc00000300000000 >> ((uint64_t)v4 & 0x3f)) & 1)), 0)) {
        return ((int8_t (*)(FD_ANYARGS))sub_1403e3370)(this, a2, a3, 0xc00000300000000);
    }
    if (this->f0xc4_8 == 0) {
        return ((int8_t (*)(FD_ANYARGS))sub_1403e3370)(this, a2, a3, 0xc00000300000000);
    }
    return 1;
}
