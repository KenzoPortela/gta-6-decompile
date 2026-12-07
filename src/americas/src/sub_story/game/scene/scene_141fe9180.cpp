#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe9180.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8c50.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8d70.h"

uint64_t class_14639afb0::vf15()
{
    uint64_t rax;
    uint64_t v1;

    if (__builtin_expect(!!(this->f0x1e_8 == 3), 0)) {
        if (this->f0x1f_8 == 0) {
            return ((struct class_14639b400 *)((struct class_14639b400 *)this))->sub_1408e8c50();
        }
        v1 = (rax & 0xffffffffffffff00) | 1;
    } else {
        v1 = 0;
    }
    return v1;
}
