#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d4920.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/weapons/weapons_1401ca7b0.h"
#include "americas/src/sub_story/game/network/network_140745530.h"

void sub_1456d4920(struct s_1456d4920_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v5;
    struct class_14663bde0 *v4;
    struct class_14663bde0 *v6;
    uint32_t local_14;

    if (__builtin_expect(!!(a1->f0x10_64 >= a3), 1)) {
        return;
    }
    v1 = a1->f0x0_64;
    v2 = ((a3 > 64 ? a3 : 64) + 31) & 0xffffffffffffffe0;
    v3 = v2 << 3;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v4 = *(ptr_u *)&g_14abcc310;
        v5 = v4->vt->vf11__purecall(v4, v1, v3);
    } else {
        local_14 = 2;
        v6 = *(ptr_u *)&g_14abcc310;
        v5 = v6->vt->vf14__purecall(v6, a2, v3, &local_14);
    }
    a1->f0x0_64 = v5;
    a1->f0x10_64 = v2;
    return;
}
