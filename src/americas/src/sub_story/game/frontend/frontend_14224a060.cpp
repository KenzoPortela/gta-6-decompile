#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14224a060.h"
#include "americas/src/sub_story/game/frontend/frontend_14224a030.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146196f80 *class_146196f80::vf0(uint32_t a2)
{
    uint64_t v1;

    if (this->f0x1a_16 != 0) {
        v1 = this->f0x10_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}
