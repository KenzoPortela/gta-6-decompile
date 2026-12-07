#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141532d10.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce9900.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"

int8_t class_1466851e0::vf2(void *a2, uint32_t a3)
{
    uint64_t rax;
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    if (a2 != this) {
        return 1;
    }
    if ((uint32_t)sub_140ce9b60(((struct class_1466854c0 *)(this))) == 2 && this->f0x3ec_32 != 0) {
        return 0;
    }
    if (a3 != 0 || (int8_t)this->f0x175_8 > -1) {
        v1 = this->f0x3cc_32;
        if (v1 != 0) {
            if (sub_144dd0bd0(this->f0x110_32) != 0) {
                v2 = (void *)this->f0x3d0_64;
                v3 = (uint64_t)v1 << 3;
                v4 = 0;
                do {
                    v5 = *(ptr_u *)(((char *)(v2)) + v4);
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 2))(v5, a2, a3)   == 0) {
                        return 0;
                    }
                    v4 = v4 + 8;
                } while (v3 != v4);
            }
        }
    }
    rax = this->vt->vf84(this);
    if (a3 == 1 || (uint8_t)rax == 0) {
        return 1;
    }
    return 0;
}
