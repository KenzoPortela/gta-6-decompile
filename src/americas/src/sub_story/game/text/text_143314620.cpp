#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_143314620.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d00.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/text/text_1433145e0.h"

void class_1463f1100::vf3()
{
    uint32_t v1;

    if (this->f0x38_8 == 1) {
        v1 = (uint32_t)sub_140203d00();
        if (v1 != 0) {
            sub_140203d60(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 92)), v1); return;
        }
    }
    return;
}
