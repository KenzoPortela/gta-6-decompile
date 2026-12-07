#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1417132a0.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/camera/camera_140bc0170.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143127240.h"

int8_t sub_1417132a0(struct s_1417132a0_0 *a1, struct s_1417132a0_1 *a2)
{
    uint32_t v1;
    struct s_141713320_1 *v2;
    uint64_t v3, v4;

    v1 = a1->f0x4_32;
    v2 = (struct s_141713320_1 *)a1->f0x8_64;
    v3 = sub_141713320(v1, v2, a2->f0x0_32, a2->f0x8_64);
    if (__builtin_expect(!!((uint8_t)v3 == 0), 0)) {
        if (__builtin_expect(!!(v1 == a1->f0x0_32), 0)) {
            sub_1431277f0(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
            v4 = a1->f0x4_32;
            v2 = (struct s_141713320_1 *)a1->f0x8_64;
            v3 = (uint32_t)v3;
        } else {
            v4 = v1;
        }
        a1->f0x4_32 = v4 + 1;
        *(v256_u *)((void *)v2 + ((uint64_t)(uint32_t)v4 << 5)) = *(v256_u *)a2;
    }
    return (uint8_t)v3 ^ 1;
}

int8_t sub_141713320(uint32_t a1, struct s_141713320_1 *a2, uint32_t a3, uint64_t a4)
{
    uint64_t v1, v2, v3;
    uint8_t v4;

    if (__builtin_expect(!!(a1 != 0), 1)) {
        v1 = ((uint64_t)a1 << 5) + (uint64_t)a2;
        v2 = sub_140bc0170(a3);
        for (;;) {
            v3 = ((uint64_t)(sub_140bc0170(a2->f0x0_32))) ^ v2;
            v4 = ((a2->f0x8_64 ^ a4) | v3) == 0;
            a2 = (void *)a2 + 32;
            if ((((uint64_t)a2 == v1) | v4) == 1) {
                return v4;
            }
        }
    }
    return 0;
}
