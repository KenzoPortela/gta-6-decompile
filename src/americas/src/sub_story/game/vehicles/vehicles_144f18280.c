#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f18280.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"

void sub_144f18280(struct s_144f18280_0 *a1, void *a2, void *a3)
{
    struct s_144f18280_33 *v1;
    uint64_t v2, v3;
    void *v4;
    uint128_t local_48;

    v1 = *(ptr_u *)(a1->f0x10_64 + 32);
    if (v1->f0x9a_16 != 0) {
        v2 = 0;
        v3 = 0;
        do {
            v4 = (void *)(((uint32_t)((uint64_t)*(uint16_u *)(*(uint64_u *)(v1->f0x70_64 + (v2 << 3)) + 18) * 5) << 4) + a1->f0x28_64);
            sub_144f18350(v4, *(uint32_u *)(*(uint64_u *)a2 + (v2 << 2)));
            local_48 = *(uint128_t *)(*(uint64_u *)a3 + v3);
            sub_144f18330(v4, &local_48);
            v2 = v2 + 1;
            v1 = *(ptr_u *)(a1->f0x10_64 + 32);
            v3 = v3 + 16;
        } while (v2 < v1->f0x9a_16);
    }
    return;
}

void sub_144f18330(void *a1, void *a2)
{
    void *v1;

    v1 = a1 + 32;
    *(uint128_t *)v1 = v_shuffle32x4(*(uint128_t *)a2, *(uint128_u *)v1, 0, 1, 2, 7);
    return;
}

void sub_144f18350(struct s_144f18350_0 *a1, float a2)
{
    uint32_t v1, v2;

    a1->f0x2c_f32 = a2;
    v1 = a1->f0x1c_32;
    if (__builtin_expect(!!(a2 != -1.0f), 0)) {
        v2 = v1 | 1;
    } else {
        v2 = v1 & 0xfffffffe;
    }
    a1->f0x1c_32 = v2;
    return;
}
