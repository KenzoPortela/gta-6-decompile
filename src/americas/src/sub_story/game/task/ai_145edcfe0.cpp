#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145edcfe0.h"
#include "americas/src/sub_story/game/scene/scene_1406819e0.h"

int32_t class_146409f00::vf59(uint64_t a2, struct s_145edcfe0_2 *a3)
{
    uint32_t v1;

    if (a3->f0x98_32 == 0) {
        a3->f0x98_32 = 4;
    }
    if (__builtin_expect(!!(a3->f0x90_32 == 0), 0)) {
        a3->f0x90_32 = 2;
    }
    v1 = this->f0x180_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if (a3->f0x80_32 == 0) {
            a3->f0x80_32 = v1;
        }
    }
    return v1;
}
