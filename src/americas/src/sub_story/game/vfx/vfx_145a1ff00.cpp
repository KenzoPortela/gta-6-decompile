#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145a1ff00.h"
#include "americas/src/sub_story/game/peds/peds_1406e3d60.h"
#include "americas/src/sub_story/game/vfx/vfx_141aefcb0.h"
#include "americas/src/sub_story/game/audio/audio_141ccd830.h"
#include "americas/src/sub_story/game/vfx/vfx_145834f20.h"

void class_146378490::vf4()
{
    sub_141ccd830(this->f0x8_64 & 0xfffffffffffffff0);
    sub_145a1ff40(this->f0x8_64);
    sub_145834f20(((struct s_145834e20_0 *)(((char *)((void *)this)) + 0x5610)));
    this->f0x8_8 = this->f0x8_8 | 1;
    return;
}

void sub_145a1ff40(uint64_t a1)
{
    uint64_t v1;
    struct s_1406e5090_0 *v2;

    v1 = a1 & 0xfffffffffffffff0;
    if (v1 != 0) {
        v2 = (struct s_1406e5090_0 *)sub_1406e43d0(*(uint32_u *)(v1 + 156));
        if (v2 != NULL) {
            sub_1406e5090(v2, 0x82b5cb06, 1); return;
        }
    }
    return;
}
