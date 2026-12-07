#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1435fab30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vfx/vfx_1435faae0.h"

int8_t class_146472b80::vf1(struct s_140001550_33 *a2)
{
    int32_t v1, v2;

    v1 = a2->f0x4_32;
    if ((int32_t)this->f0x8_32 <= v1) {
        v2 = this->f0xc_32;
        return (v2 >= v1) | (v2 < 0);
    }
    return 0;
}
