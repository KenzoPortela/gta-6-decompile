#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142350550.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/control/control_14232c610.h"
#include "americas/src/sub_story/game/frontend/frontend_142350310.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_1457988c0.h"

struct class_1461b35c0 *class_1461b35c0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    if (this->f0x212_16 != 0) {
        v1 = this->f0x208_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_146310470 *)((struct class_146310470 *)((uint64_t)this + 64)))->dtor();
    sub_14232d3e0(((struct class_1461a9ca0 *)(this)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}
