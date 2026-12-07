#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140a0f2e0.h"

int8_t class_1461fa450__vf25(uint64_t a1, struct s_140a0f2e0_1 *a2)
{
    uint64_t v1;

    v1 = VCALL(a2, 0)(a2, 0xc66ad4e6);
    if ((uint8_t)v1 != 0) {
        if (a2->f0x7c_32 != 0) {
            return 1;
        }
    }
    return 0;
}
