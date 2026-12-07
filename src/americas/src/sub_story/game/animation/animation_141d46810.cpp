#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141d46810.h"
#include "americas/src/sub_story/game/animation/animation_141079be0.h"
#include "americas/src/sub_story/game/peds/peds_141923e80.h"
#include "americas/src/sub_story/game/audio/audio_141923ec0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_1465fd810::dtor()
{
    uint64_t v1, v2;

    this->vt = ((struct class_1465fd810_vtbl *)((void *)&g_1465fd810));
    sub_141923e80(((struct s_1405e0540_0 *)(((char *)((void *)this)) + 40)));
    sub_141923ec0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 56)));
    v1 = this->f0x40_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x40_64 = 0;
    if (this->f0x32_16 != 0) {
        v2 = this->f0x28_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}
