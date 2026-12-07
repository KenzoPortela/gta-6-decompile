#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420b8960.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140abd050.h"
#include "americas/src/sub_story/game/audio/audio_141545e30.h"
#include "americas/src/sub_story/game/renderer/renderer_145761eb0.h"

void class_1465c0b30::sub_1420b8960(void *a2)
{
    uint32_t v1, v2;
    uint64_t v3;
    void *v4, *v5;

    v1 = this->f0xc_32;
    if (v1 == this->f0x8_32) {
        v2 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        sub_145761eb0(((struct s_1401f45a0_32 *)(((char *)((void *)this)) + 8)), v2);
        v3 = this->f0xc_32;
    } else {
        v3 = v1;
    }
    v4 = (void *)this->f0x10_64;
    this->f0xc_32 = v3 + 1;
    *(ptr_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)v3 << 3)) = a2;
    v5 = (void *)this->f0x10_64;
    sub_1415472b0(v5, ((char *)(v5)) + ((uint64_t)this->f0xc_32 << 3)); return;
}
