#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141f999c0.h"
#include "americas/src/sub_story/game/scene/scene_1400fbb70.h"
#include "americas/src/sub_story/game/renderer/renderer_140a76730.h"

int8_t sub_141f999c0(struct s_141f999c0_0 *a1, uint64_t a2, struct s_141f999c0_2 *a3, struct s_141f999c0_3 *a4)
{
    uint64_t v1;

    if (__builtin_expect(!!(a3->f0x10_32 != 10), 1)) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 23))(a3)   != 0 && a4->f0x14_8 != 1) {
        return 0;
    }
    if (a4->f0x16_8 != 0 || a4->f0x0_64 == 0) {
        return 0;
    }
    if (a1->f0xd0_32 == 0) {
        v1 = 0;
    } else {
        v1 = VCALL(a3, 40)(a3, a2, (void *)a1 + 144);
        if ((uint8_t)v1 == 0) {
            return 0;
        }
    }
    if (a1->f0x710_32 != 0) {
        v1 = VCALL(a3, 40)(a3, a2, (void *)a1 + 1744);
        if ((uint8_t)v1 == 0) {
            return 0;
        }
    }
    return 1;
}
