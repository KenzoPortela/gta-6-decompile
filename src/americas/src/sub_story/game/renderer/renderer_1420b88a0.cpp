#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420b88a0.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/renderer/renderer_140306b30.h"

float class_1465b8e30::vf3()
{
    float v1;

    ((struct class_1465bb960 *)((struct class_1465bb960 *)((uint64_t)this + 24)))->vf10(0);
    v1 = f32_max_x86(this->f0x8_f32, 0.001f);
    this->f0x8_f32 = v1;
    return v1;
}
