#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acee60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/frontend/frontend_141700f30.h"

void sub_141acee60(struct s_141700fe0_0 *a1, struct s_141700fe0_1 *a2, uint128_t a3)
{
    struct s_141acee60_32 *v1;
    struct s_141acee60_33 *v2;

    v1 = (struct s_141acee60_32 *)sub_141700fe0(a1, a2);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_141acee60_33 *)v1->f0x10_64;
        sub_141aceeb0(v2->f0x1c_32, v2->f0x20_64, a3); return;
    }
    return;
}

float sub_141aceeb0(uint32_t a1, void *a2, float a3)
{
    uint64_t v1, v2;

    if (a1 == 0) {
        return 0.0f;
    }
    v1 = a1;
    v2 = (v1 << 2) + (v1 << 3);
    while (!(*(float_u *)a2 > a3)) {
        if (v2 == 12) {
            return 0.0f;
        }
        a2 = a2 + 12;
        v2 = v2 - 12;
    }
    return *(float_u *)(a2 + 4);
}
