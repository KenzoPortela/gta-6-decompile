#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1443f9540.h"
#include "americas/src/sub_story/game/system/system_1443f94b0.h"

int8_t class_146618850::vf4(struct s_1443f9540_1 *a2)
{
    struct s_1443f9540_32 *v1;
    uint32_t v2;

    v1 = (struct s_1443f9540_32 *)a2->f0x50_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    if (v1->f0x10_32 != 296) {
        return 0;
    }
    v2 = this->f0x10_32;
    if (v2 != 0 && v2 != v1->f0xf0_32) {
        return 0;
    }
    if (__builtin_expect(!!((this->f0x15_8 != 1 || v1->f0xf4_8 == 1) && (this->f0x14_8 != 1 || v1->f0xf5_8 == 1)), 0)) {
        return 1;
    }
    return 0;
}
