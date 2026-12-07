#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142708a00.h"
#include "americas/src/sub_story/game/renderer/renderer_141eb9c20.h"
#include "americas/src/sub_story/game/animation/animation_1426f4250.h"

int8_t class_1462512f0::vf2(struct s_1426f4490_1 *a2)
{
    if (a2->f0x10_32 != this->f0x10_32 || this->f0xcc_32 != a2->f0xcc_32) {
        return 0;
    }
    return this->f0xc8_32 == a2->f0xc8_32;
}
