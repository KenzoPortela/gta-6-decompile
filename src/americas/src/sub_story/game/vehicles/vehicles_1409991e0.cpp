#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1409991e0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf0530.h"

uint64_t class_146377de0::vf4()
{
    void *v1;

    this->f0x8_8 = this->f0x8_8 | 1;
    this->sub_14099e870();
    v1 = (void *)this->f0x2c0_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        this->f0x2c0_64 = 0;
    }
    return sub_140cf0530(*(uint32_u *)((this->f0x8_64 & 0xfffffffffffffff0) + 156));
}
