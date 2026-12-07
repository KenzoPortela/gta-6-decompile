#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1442841b0.h"
#include "americas/src/sub_story/game/physics/physics_1408f36c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144204540.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"

void class_1465c0dd0::sub_1442841b0(void *a2)
{
    uint32_t v1, v2;
    uint64_t v3;
    void *v4, *v5;

    v1 = this->f0xc_32;
    if (v1 == this->f0x8_32) {
        v2 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        sub_145791040(((struct s_140a7ac70_2 *)(((char *)((void *)this)) + 8)), v2);
        v3 = this->f0xc_32;
    } else {
        v3 = v1;
    }
    v4 = (void *)this->f0x10_64;
    this->f0xc_32 = v3 + 1;
    *(ptr_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)v3 << 3)) = a2;
    v5 = (void *)this->f0x10_64;
    sub_144206930(v5, ((char *)(v5)) + ((uint64_t)this->f0xc_32 << 3)); return;
}
