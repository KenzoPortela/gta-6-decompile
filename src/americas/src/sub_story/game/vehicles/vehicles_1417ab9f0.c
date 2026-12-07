#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417ab9f0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"

int32_t sub_1417ab9f0(struct s_1417ab9f0_0 *a1, uint128_t a2)
{
    struct s_1417ab9f0_32 *v1;

    if (__builtin_expect(!!(a1 != NULL), 0)) {
        v1 = (struct s_1417ab9f0_32 *)a1->f0x10_64;
        return sub_1417aba10(v1->f0x1c_32, v1->f0x20_64, a2);
    }
    return 0;
}

int32_t sub_1417aba10(uint32_t a1, void *a2, float a3)
{
    uint64_t v1, v2;

    if (a1 == 0) {
        return 0;
    }
    v1 = a1;
    v2 = (v1 << 2) + (v1 << 3);
    for (;;) {
        if (*(float_u *)a2 > a3) break;
        if (v2 == 12) {
            return 0;
        }
        a2 = a2 + 12;
        v2 = v2 - 12;
    }
    return *(uint32_u *)(a2 + 8);
}
