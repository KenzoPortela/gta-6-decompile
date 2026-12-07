#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14129b650.h"
#include "americas/src/sub_story/game/renderer/renderer_1403131c0.h"
#include "americas/src/sub_story/game/task/ai_1413d7c10.h"

void class_146509600::vf1()
{
    uint32_t v1;

    this->f0x8_16 = 0xffff;
    v1 = this->f0x48_32;
    if (v1 != 0) {
        this->f0x50_64 = ((uint64_t)(sub_1413d7dc0(((struct s_1413d7dc0_0 *)(*(uint64_u *)(*(uint64_u *)&g_14abb6490 + 72))), v1)));
    }
    if (this->f0x38_64 == 0) {
        this->f0x38_64 = ((uint64_t)(sub_1413d7dc0(((struct s_1413d7dc0_0 *)(*(uint64_u *)(*(uint64_u *)&g_14abb6490 + 160))), 0xd13bba93)));
    }
    return;
}
