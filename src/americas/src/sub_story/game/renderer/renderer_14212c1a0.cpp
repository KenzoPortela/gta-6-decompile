#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14212c1a0.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/streaming/streaming_140fbcb80.h"
#include "americas/src/sub_story/game/animation/animation_1414508c0.h"

uint64_t class_1466985d0::vf18(struct s_14212c1a0_1 *a2)
{
    uint64_t rax;
    uint64_t v1;

    if ((this->f0x9c_8 & 2) != 0) {
        v1 = (rax & 0xffffffffffffff00) | 1;
    } else {
        if (__builtin_expect(!!((uint8_t)sub_140fbcbe0(this) != 0), 0)) {
            return sub_1414508c0(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8))));
        }
        v1 = 0;
    }
    return v1;
}
