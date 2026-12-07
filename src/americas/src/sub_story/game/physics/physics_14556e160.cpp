#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14556e160.h"
#include "americas/src/sub_story/game/renderer/renderer_140646db0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1ac0.h"
#include "americas/src/sub_story/game/peds/peds_145296600.h"

void class_14633ba60::vf3(uint8_t a2, uint8_t a3)
{
    uint32_t v1, v3, v4, v6;
    void *v2;
    uint64_t v5;

    if (a2 != 3) {
        if (a2 != 5) {
            return;
        }
        v1 = this->f0x18_32;
        v2 = ((char *)((void *)this)) + 32;
        if (*(uint16_u *)(((char *)((void *)this)) + (uint64_t)v1 * 48 + 68) > 20) {
            v3 = v1 & 1;
            v4 = v3 ^ 1;
            this->f0x18_32 = v4;
            ((int32_t (*)(FD_ANYARGS))sub_144dd1b90)(((char *)(v2)) + v3 * 48, (uint8_t)v4);
            this->f0x80_8 = 0;
            v5 = this->f0x18_32;
        } else {
            v5 = v1;
        }
        sub_145296600(((struct s_14003bdc0_0 *)(((char *)(v2)) + v5 * 48)));
        sub_145296600(((struct s_14003bdc0_0 *)(((char *)(v2)) + (~this->f0x18_32 & 1) * 48))); return;
    }
    if (a3 == 3) {
        v6 = this->f0x18_32 & 1;
        this->f0x18_32 = v6 ^ 1;
        sub_144dd1b90(((struct s_14003bdc0_0 *)(((char *)((void *)this)) + v6 * 48 + 32)));
        this->f0x80_8 = 0;
    }
    return;
}
