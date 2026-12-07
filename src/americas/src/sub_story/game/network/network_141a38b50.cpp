#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a38b50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_140be8e70.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/network/network_141a38c00.h"

struct class_146216120 *class_146216120::vf1()
{
    struct s_141a38b50_32 *v1;
    struct class_146216120 *v2;

    v1 = (struct s_141a38b50_32 *)this->vt->vf142(this, 0);
    v2 = (struct class_146216120 *)sub_140871a00();
    if (v2 == NULL) {
        if (v1 != NULL) {
            VCALL(v1, 0)(v1, 1);
        }
    } else {
        ((struct class_146216120 *)(v2))->ctor(this->f0xa8_32, v1, (__clobbered_r9 & 0xffffffffffffff00) | this->f0xf8_8, this->f0xac_32, ((uint64_t)(((char *)((void *)this)) + 184)), this->f0xf9_8, this->f0xfa_8, this->f0xfb_8);
        sub_140871aa0(((struct class_146215cb0 *)(this)), ((struct class_1462239f0 *)(v2)));
        sub_141a38c00(this, v2);
    }
    return v2;
}
