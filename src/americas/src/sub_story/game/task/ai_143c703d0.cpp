#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c703d0.h"
#include "americas/src/sub_story/game/camera/camera_140a51040.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

int32_t class_146539c30::vf118(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (a3 != 1) {
        if ((int32_t)a2 >= 0) {
            if (a2 > 4) {
                return 1;
            }
            switch ((uint64_t)a2) {
            case 0: case 1: case 2: case 3: case 4:
                break;
            default:
                __unreachable();
            }
        }
        if ((a3 & 0xfffffffd) != 0) {
            v1 = 0;
        } else {
            this->f0xc4_8 = this->f0xc4_8 | 0x20;
            v1 = 0;
        }
    } else {
        if (a2 != 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(this)), 0);
        }
        v1 = 0;
    }
    return v1;
}
