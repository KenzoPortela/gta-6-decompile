#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458dd420.h"
#include "americas/src/sub_story/game/physics/physics_14012ae30.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf4be0.h"
#include "americas/src/sub_story/game/physics/physics_144641f30.h"

int32_t sub_1458dd420(struct s_1458dd420_0 *a1, struct s_1458dd420_1 *a2)
{
    void *v1;
    uint8_t v2, v3, v4, v5;
    uint32_t v6;

    sub_1409a1720(a1);
    sub_141bf4be0((void *)a1 + 1040, a2->f0x0_64);
    sub_14012ae30((void *)a1 + 1056, (void *)a2 + 48);
    v1 = (void *)a1 + 1048;
    a1->f0x58_32 = a2->f0x188_32;
    if ((void *)v1 != &a2->f0x20_64) {
        sub_140a410b0(v1, a2->f0x20_64);
    }
    a1->f0x5c_32 = a2->f0x18c_32;
    a1->f0x4c_32 = a2->f0x1e4_32;
    *(uint128_u *)((void *)a1 + 116) = *(uint128_u *)((void *)a2 + 412);
    a1->f0x60_f32 = f32_max_x86(a2->f0x190_f32, 0.0f);
    a1->f0x70_32 = a2->f0x198_32;
    v2 = a1->f0x3e_8 & 0x7f;
    v3 = (a1->f0x3d_8 & 0xf7) | (a2->f0x1c1_8 << 3);
    a1->f0x3d_8 = v3;
    v4 = (v3 & 0xfb) | (a2->f0x1c0_8 << 2);
    a1->f0x3d_8 = v4;
    a1->f0x3d_8 = (v4 & 0xdf) | (a2->f0x1c2_8 << 5);
    v5 = v2 | (a2->f0x1c4_8 << 7);
    a1->f0x3e_8 = v5;
    *(uint128_t *)((void *)a1 + 192) = *(uint128_t *)((void *)a2 + 336);
    *(v256_u *)((void *)a1 + 208) = *(v256_u *)((void *)a2 + 352);
    a1->f0xf0_32 = a2->f0x180_32;
    a1->f0x8c_32 = a2->f0x1ac_32;
    a1->f0x3e_8 = (v5 & 0xfb) | (a2->f0x1c3_8 << 2);
    a1->f0xb8_32 = a2->f0x1c6_32;
    a1->f0xa8_64 = a2->f0x1cc_64;
    *(uint128_u *)((void *)a1 + 148) = *(uint128_t *)((void *)a2 + 432);
    a1->f0xa4_32 = a2->f0x1d4_32;
    v6 = a2->f0x184_32;
    a1->f0x674_32 = v6;
    return v6;
}
