#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142a23900.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140ec0670.h"
#include "americas/src/sub_story/game/script/script_141968220.h"

void class_14631cab0::vf2(struct s_140eb34f0_0 *a2)
{
    float v1;
    uint32_t v2;
    uint32_t local_1c;

    if (a2 == NULL) {
        return;
    }
    sub_140eb34f0(a2);
    a2->f0x0_32 = 1;
    a2->f0x1c_32 = this->f0x1c_32;
    a2->f0x18_32 = this->f0x24_32;
    sub_140ec0670(&local_1c, this->f0x8_32);
    v1 = this->f0x10_f32;
    v2 = local_1c;
    a2->f0x10_32 = (ror32(v2, 16) & 0xff00ff) | ((f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v1 < 0.0f) & as_u32(f32_min_x86(1.0f, v1) * 255.0f))) << 24) | (v2 & 0xff00));
    a2->f0x4_32 = this->f0x14_32;
    a2->f0x8_32 = this->f0x18_32;
    a2->f0xc_f32 = this->f0xc_f32 * 100.0f;
    if (this->f0x2a_8 == 1) {
        a2->f0x14_8 = a2->f0x14_8 | 0x20;
    }
    if (this->f0x28_8 == 1) {
        a2->f0x14_8 = a2->f0x14_8 | 0x40;
    }
    return;
}
