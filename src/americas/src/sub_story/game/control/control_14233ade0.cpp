#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14233ade0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/system/system_141a0d850.h"
#include "americas/src/sub_story/game/network/network_141a3f260.h"
#include "americas/src/sub_story/game/control/control_142335800.h"
#include "americas/src/sub_story/game/control/control_14233aa70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

int8_t class_1461b75b0__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_14233af70)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461b7160__vf3(((uint64_t)((struct class_1461b7160 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461b75b0__vf4(uint64_t a1, void *a2)
{
    sub_14233af70(a2);
    return a2;
}

void class_1461b75b0::vf29(int32_t a2)
{
    double v1, v2, v3, v4, v5;
    uint64_t v6;
    uint8_t local_38[16];

    if (a2 != 0) {
        v2 = (double)a2;
        v1 = this->f0xa8_f64;
        v3 = this->f0xa0_f64;
        v4 = v1 * v2;
        v5 = v3 + v4;
        if (!(f64_max_x86(f64_max_x86(1.0, f64_max_x86(as_f64((uint64_t)((uint128_t)as_u64(v3) ^ u128(0x8000000000000000, 0x8000000000000000))), v3)), f64_max_x86(as_f64(as_u64(v5) ^ 0x8000000000000000), v5)) * 9.999999960041972e-13 >= f64_max_x86(v4, f64_fma(-v1, v2, -0.0)))) {
            this->f0xa0_f64 = v5;
            sub_141a3f260(((struct s_1418601e0_34 *)(this)), ((char *)((void *)this)) + 160);
            this->vt->vf31(this);
            v6 = this->f0xa0_64;
            ((struct class_1461ca4e0 *)((struct class_1461ca4e0 *)local_38))->ctor();
            *(ptr_u *)local_38 = (void *)&g_1461cdbd0;
            *(uint64_u *)&local_38[8] = v6;
            sub_142335fb0(((struct s_142332bb0_0 *)(this)), (uint32_t)a2, ((struct class_1461ca4e0 *)(local_38)));
        }
    }
    return;
}

struct class_1461cdbd0 *class_1461cdbd0::vf5()
{
    struct class_1461cdbd0 *v1;

    v1 = (struct class_1461cdbd0 *)sub_144f97130(16);
    if (v1 != NULL) {
        v1->vt = ((struct class_1461cdbd0_vtbl *)((void *)&g_1461cdbd0));
        v1->f0x8_64 = this->f0x8_64;
    }
    return v1;
}

struct class_14659e650 *class_1461cdbd0__vf6(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146885938));
}

void sub_14233af70(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1468663a0;
    return;
}
