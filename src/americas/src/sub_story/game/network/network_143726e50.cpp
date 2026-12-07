#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143726e50.h"
#include "americas/src/sub_story/game/frontend/frontend_141694e30.h"
#include "americas/src/sub_story/game/network/network_143726de0.h"
#include "americas/src/sub_story/game/network/network_14593f940.h"

int8_t class_1464f28d0::vf11(uint64_t a2, void *a3)
{
    struct s_14593f940_0 *v1;
    uint64_t v2;
    uint32_t v3, v4;
    uint8_t v5;

    v1 = (struct s_14593f940_0 *)VCALL(a3, 39)(a3);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_14593f940(v1, this->f0x28_8, this->f0x29_8);
    v3 = (uint8_t)v2;
    if (this->f0x20_32 <= v3) {
        v4 = this->f0x24_32;
        v5 = 1;
        if (v4 == 0) {
            return v5;
        }
        if (v4 >= v3) {
            return v5;
        }
    }
    return 0;
}
