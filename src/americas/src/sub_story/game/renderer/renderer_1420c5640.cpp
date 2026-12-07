#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420c5640.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_1465c6600::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420c5640_32 *v1;
    struct s_1420c5640_33 *v2;
    uint32_t v3, v5;
    uint8_t v4;

    v1 = (struct s_1420c5640_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1420c5640_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = this->f0x10_32;
    v4 = this->f0x1c_8;
    v5 = v2->f0x54c_32 & v3;
    if (v4 == 1) {
        if (v5 != 0 || (this->f0x14_32 & v2->f0x550_32) != 0 || (this->f0x18_32 & v2->f0x554_32) != 0) {
            return 1;
        }
    } else {
        if (v5 != v3) {
            return 0;
        }
        if ((~v2->f0x550_32 & this->f0x14_32) != 0 || (~v2->f0x554_32 & this->f0x18_32) != 0) {
            return 0;
        }
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | (v4 ^ 1);
}
