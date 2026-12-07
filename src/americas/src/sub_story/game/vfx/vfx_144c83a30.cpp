#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144c83a30.h"
#include "americas/src/sub_story/game/physics/physics_14488fba0.h"
#include "americas/src/sub_story/game/vfx/vfx_144c83970.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

void class_1467011d0::vf13()
{
    void *v1;
    struct s_14488fba0_0 *v2;
    uint64_t local_20;

    v1 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 41) != 0) {
        sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_20);
        v2 = (struct s_14488fba0_0 *)local_20;
        if (v2 != NULL && (this->f0x88_8 & 4) != 0) {
            sub_14488fba0(v2, *(uint32_u *)(this->f0x8_64 + 56)); return;
        }
    }
    return;
}
