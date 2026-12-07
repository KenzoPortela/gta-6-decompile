#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456daf10.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"

void sub_1456daf10(struct s_1456daf10_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2;

    v1 = a1->f0x10_64;
    if (__builtin_expect(!!(a1->f0x8_64 > a3), 0)) {
        if (__builtin_expect(!!(v1 >> 1 <= a3), 1)) {
            a1->f0x8_64 = a3;
            return;
        }
        v2 = a3;
    } else {
        if (v1 >= a3) {
            a1->f0x8_64 = a3;
            return;
        }
        v2 = (a3 >> 2) + a3;
    }
    sub_1456daf60(a1, a2, v2);
    a1->f0x8_64 = a3;
    return;
}

void sub_1456daf60(struct s_1456daf60_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v5;
    struct class_14663bde0 *v4;
    uint32_t local_14;

    if (a1->f0x10_64 == a3) {
        return;
    }
    v1 = a1->f0x0_64;
    v2 = (a3 + 3) & 0xfffffffffffffffc;
    v3 = v2 << 5;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v4 = *(ptr_u *)&g_14abcc310;
        v5 = v4->vt->vf11__purecall(v4, v1, v3);
    } else {
        local_14 = 2;
        v5 = VCALL(a2, 10)(a2, v3, &local_14);
    }
    a1->f0x0_64 = v5;
    a1->f0x10_64 = v2;
    return;
}
