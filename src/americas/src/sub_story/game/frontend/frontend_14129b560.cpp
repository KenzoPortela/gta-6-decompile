#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14129b560.h"
#include "americas/src/sub_story/game/renderer/renderer_1403131c0.h"
#include "americas/src/sub_story/game/task/ai_1413d7c10.h"

float class_146506420::vf1()
{
    uint32_t v1;
    float v2;

    this->f0x8_16 = 0xffff;
    v1 = this->f0x20_32;
    if (v1 != 0) {
        this->f0x18_64 = ((uint64_t)(sub_1413d7dc0(((struct s_1413d7dc0_0 *)(*(uint64_u *)(*(uint64_u *)&g_14abb6490 + 104))), v1)));
    }
    v2 = this->f0x2c_f32;
    if (v2 > this->f0x30_f32) {
        this->f0x30_f32 = v2;
    }
    if (v2 > this->f0x38_f32) {
        this->f0x38_f32 = v2;
    }
    return v2;
}
