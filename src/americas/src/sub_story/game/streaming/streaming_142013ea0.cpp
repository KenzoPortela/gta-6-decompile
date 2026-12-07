#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142013ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d00.h"
#include "americas/src/sub_story/game/text/text_1409620b0.h"

void class_1463f1140::vf3()
{
    uint64_t v1, v2, v3;
    uint8_t v4, v5;

    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf5)(this)   == 0) {
        return;
    }
    v1 = sub_140203d00();
    if ((this->f0x50_8 & 4) == 0) {
        v2 = 48;
    } else {
        v3 = (uint32_t)v1;
        sub_1409620b0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 16)), v3);
        v4 = this->f0x50_8;
        if ((v4 & 8) != 0) {
            sub_1409620b0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 32)), v3);
            v5 = this->f0x50_8;
        } else {
            v5 = v4;
        }
        if ((v5 & 0x32) != 18) {
            return;
        }
        v2 = 64;
    }
    sub_1409620b0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + v2)), (uint32_t)v1); return;
}
