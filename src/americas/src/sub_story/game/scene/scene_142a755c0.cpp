#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142a755c0.h"
#include "americas/src/sub_story/game/scene/scene_14052f740.h"

int8_t class_146624f30::vf10(void *a2)
{
    uint64_t v1;

    v1 = this->f0x20_64;
    if (v1 != 0) {
        sub_142a755f0(a2);
    }
    return v1 != 0;
}

uint64_t sub_142a755f0(void *a1)
{
    *(uint16_u *)a1 = 0;
    return 0x80000000;
}
