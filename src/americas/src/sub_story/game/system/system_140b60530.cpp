#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b60530.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/physics/physics_14518ab40.h"

void class_146635100::vf106()
{
    uint64_t v1, v3;
    uint32_t v2, v5, v6, v7;
    struct s_140b60530_32 *v4;

    v1 = this->f0xe0_64;
    if (v1 == 0) {
        return;
    }
    v2 = this->f0xb8_32;
    v3 = 0;
    do {
        v4 = ((struct class_14663d2d0 *)(*(ptr_u *)(this->f0xd8_64 + v3)));
        if (v4 == NULL) goto continue_b8;
        if (((uint32_t)v4->f0x6a_16 & 0x80) == 0) goto continue_b8;
        v5 = v4->f0xb8_32;
        if (((uint8_t)(this->f0xb8_32 | v2) & 8) != 0) {
            v6 = v5 | 8;
        } else {
            v6 = v5 & 0xfffffff7;
        }
        v4->f0xb8_32 = v6;
        VCALL(v4, 106)(v4);
        v7 = ((uint32_t (*)(FD_ANYARGS))VCALL(v4, 105))(v4, (v4->f0xb8_32 & 0x600000) == 0x200000);
        if (v7 == 1) {
            sub_14518ab40(v4);
        } else if (v7 == -1) {
            v4->f0xba_8 = v4->f0xba_8 | 0x40;
        }
    continue_b8:
        v3 = v3 + 16;
        v1 = v1 - 1;
    } while (v1 != 0);
    return;
}
