#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1426a3700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/task/ai_1403e32e0.h"
#include "americas/src/sub_story/game/task/ai_1403e3370.h"

int8_t class_14621d5c0::vf40(struct s_140001440_32 *a2, struct s_1403e32e0_2 *a3)
{
    int32_t v1;
    uint32_t v2;

    v1 = a3->f0x40_32;
    if (v1 > 114) {
        if (__builtin_expect(!!((uint32_t)(v1 - 253) > 1), 0)) {
            if (v1 != 115) {
                return sub_1403e3370(((struct class_146209ce0 *)(this)), a2, a3);
            }
            if (this->f0xc0_32 != 9) {
                return sub_1403e3370(((struct class_146209ce0 *)(this)), a2, a3);
            }
        } else {
            v2 = this->f0xc0_32 - 41;
            if (v2 > 48) {
                return sub_1403e3370(((struct class_146209ce0 *)(this)), a2, a3);
            }
            if (!(((uint64_t)0x1000000003001 >> ((uint64_t)v2 & 0x3f)) & 1)) {
                return ((int8_t (*)(FD_ANYARGS))sub_1403e3370)(this, a2, a3, 0x1000000003001);
            }
        }
    } else if (v1 == 45) {
        if (this->f0xc0_32 != 12) {
            return sub_1403e3370(((struct class_146209ce0 *)(this)), a2, a3);
        }
        if (this->f0xe0_32 != 432) {
            return sub_1403e3370(((struct class_146209ce0 *)(this)), a2, a3);
        }
    } else if (v1 != 85) {
        if (v1 != 113) {
            return sub_1403e3370(((struct class_146209ce0 *)(this)), a2, a3);
        }
    }
    return 1;
}
