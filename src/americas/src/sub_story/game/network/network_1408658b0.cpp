#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1408658b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d2c50.h"

struct s_1408658b0_1 *class_1461cf360::vf14(struct s_1408658b0_1 *a2, uint32_t a3)
{
    int32_t v1;
    void *v2;

    v1 = a3 & 0x3fffff;
    v2 = *(ptr_u *)(this->f0x70_64 + (v1 != 4194303 ? v1 : -1) * this->f0x88_64 + 16);
    a2->f0x0_64 = 1;
    a2->f0x20_64 = ((uint32_t (*)(FD_ANYARGS))VCALL(v2, 106))(v2, a2, (uint32_t)v1);
    a2->f0x18_64 = VCALL(v2, 107)(v2);
    return a2;
}
