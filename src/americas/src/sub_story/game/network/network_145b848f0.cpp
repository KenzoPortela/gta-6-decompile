#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145b848f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"

int8_t class_14619eba0::vf111(struct s_145b848f0_1 *a2, struct s_145b848f0_2 *a3)
{
    uint8_t v1, v2;
    bool v3;

    v1 = a3->f0x344_8;
    this->f0x2f8_8 = v1;
    this->f0x2f9_8 = v1 != a2->f0x344_8;
    if (a3->f0x334_32 != 2) {
        v2 = 0;
    } else {
        v2 = a3->f0x338_32;
    }
    this->f0x2fb_8 = v2;
    v3 = a2->f0x414_32 != a3->f0x414_32;
    this->f0x2fe_8 = this->f0x2fe_8 | v3;
    this->f0x2ff_8 = this->f0x2ff_8 | v3;
    return v3;
}
