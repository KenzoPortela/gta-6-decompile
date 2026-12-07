#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1421491d0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/audio/audio_140c92be0.h"
#include "americas/src/sub_story/game/network/network_141868f20.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

uint64_t class_14670f520::vf44()
{
    void *v1;
    uint64_t v2;
    uint64_t local_20;

    this->f0x80_8 = this->f0x80_8 | 8;
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf49)(this)   != 0) {
        this->f0x80_8 = this->f0x80_8 | 0x10;
    }
    sub_140c92be0(((struct class_146707380 *)(this)), 1);
    v1 = ((char *)((void *)this)) + 80;
    sub_140a21bd0(v1);
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 15) != 0) {
        v2 = ((uint64_t)(sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_20)));
        if (local_20 != 0) {
            return v2;
        }
    }
    return sub_140249fd0(((struct class_146707380 *)(this)), 1);
}
