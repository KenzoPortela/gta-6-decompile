#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142bdbf00.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"

int8_t class_14633bb60::vf8(struct s_142bdbf00_1 *a2, int8_t a3)
{
    uint64_t v1, v7;
    void *v2, *v4, *v6;
    uint16_t v3, v5;

    v1 = a3;
    v2 = ((char *)((void *)this)) + (v1 << 4);
    v3 = *(uint16_u *)(((char *)(v2)) + 34);
    v4 = ((char *)(v2)) + 32;
    v5 = *(uint16_u *)v4;
    if (v3 > v5) {
        a2->f0x40_64 = (uint64_t)this;
        v6 = *(ptr_u *)(((char *)(v2)) + 24);
        *(uint16_u *)v4 = v5 + 1;
        *(ptr_u *)(((char *)(v6)) + ((uint64_t)v5 << 3)) = a2;
        if (__builtin_expect(!!((a2->f0x4a_8 & 1) != 0), 0)) {
            this->f0x74_16 = this->f0x74_16 + 1;
            v7 = (uint64_t)this + (v1 << 1) + 128;
            *(uint16_u *)v7 = *(uint16_u *)v7 + 1;
        }
    }
    return v3 > v5;
}
