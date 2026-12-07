#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14552e960.h"
#include "americas/src/sub_story/game/physics/physics_140112f90.h"
#include "americas/src/sub_story/game/renderer/renderer_141746d70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1456b1090.h"

void class_14667b510::vf2()
{
    uint64_t v1;
    struct s_141746d70_0 *v2;
    uint8_t v3;

    v1 = (uint64_t)this->vt->vf34;
    if (v1 != (uint64_t)sub_1456b1090) {
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)v1))(this, sub_1456b1090)   != 0) {
            return;
        }
    }
    v2 = (struct s_141746d70_0 *)this->f0xf8_64;
    if (v2 != NULL) {
        v3 = this->f0x100_8;
        sub_141746d70(v2);
        if ((v3 & 8) == 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 72);
        }
    }
    this->f0xf8_64 = 0;
    return;
}
