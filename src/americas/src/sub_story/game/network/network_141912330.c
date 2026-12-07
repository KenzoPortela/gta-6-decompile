#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141912330.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"

int32_t sub_141912330(uint32_t a1)
{
    struct s_141912330_32 *v1;

    if (__builtin_expect(!!(a1 != 0), 0)) {
        v1 = *(ptr_u *)&g_14a9b33c0;
        return sub_141912360(v1->f0x3c8_64, v1->f0x3d0_16, a1);
    }
    return 0xffffffff;
}

int32_t sub_141912360(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1;

    if (a2 == 0) {
        return 0xffffffff;
    }
    v1 = 0;
    while (*(uint32_u *)a1 != a3) {
        v1 = v1 + 1;
        if (__builtin_expect(!!(a2 == v1), 1)) {
            return 0xffffffff;
        }
        a1 = a1 + 44;
    }
    return v1;
}
