#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143626060.h"
#include "americas/src/sub_story/game/task/ai_140548e60.h"
#include "americas/src/sub_story/game/network/network_141b66a20.h"

void class_146661d20::vf1(float a2)
{
    float v1;
    uint8_t v2;
    uint8_t local_e;
    uint8_t local_d;
    uint32_t local_c;

    if (this->f0x1c_8 != 1) {
        v1 = this->f0x28_f32;
        if (!(0.0f > v1)) {
            this->f0x28_f32 = v1 - a2;
            this->f0x30_32 = 2;
        } else {
            this->f0x30_32 = 3;
        }
    } else if ((uint8_t)sub_140548e60(((struct s_140406f40_0 *)(((char *)((void *)this)) + 28)), &local_c, &local_d, &local_e, 0) == 0 || local_c == 0) {
        this->f0x30_32 = 1;
    } else {
        this->f0x28_32 = this->f0x24_32;
        v2 = ~local_d | local_e;
        this->f0x30_32 = 4;
        this->vt->vf6(this, v2 & 1);
    }
    return;
}
