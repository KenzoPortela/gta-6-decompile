#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142707e80.h"
#include "americas/src/sub_story/game/animation/animation_142707db0.h"

int32_t class_14624ef00::vf7(void *a2, uint32_t a3)
{
    uint32_t v1;

    if (a2 == NULL) {
        return 1;
    }
    if (a3 != 1) {
        v1 = 2;
    } else {
        *(uint8_t *)a2 = this->f0x28_8;
        v1 = 0;
    }
    return v1;
}
