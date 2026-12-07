#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1412b62e0.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"

void sub_1412b62e0(struct s_1412b62e0_0 *a1, uint32_t a2)
{
    struct s_1412b62e0_32 *v1;

    v1 = *(ptr_u *)&g_14a9b33c0;
    a1->f0x5c_32 = (uint32_t)sub_1412b6310(v1->f0x3a8_64, v1->f0x3b0_16, a2);
    return;
}

int32_t sub_1412b6310(void *a1, uint16_t a2, uint32_t a3)
{
    void *v1;
    uint64_t v2;

    if (a2 == 0) {
        return 0xffffffff;
    }
    v1 = a1 + 4;
    v2 = 0;
    while (*(uint32_u *)v1 != a3) {
        v2 = v2 + 1;
        if (a2 == v2) {
            return 0xffffffff;
        }
        v1 = v1 + 36;
    }
    return v2;
}
