#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447c2720.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/peds/peds_145167580.h"

int8_t sub_1447c2720(struct s_1447c2720_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint8_t v1, v2, v4;
    uint128_t v3;
    void *v5;
    struct s_1447c2720_32 *v6;
    uint8_t local_1d8[137];
    uint8_t local_148[18];
    uint8_t local_d8[169];

    ((struct class_14667b950 *)((struct class_14667b950 *)local_148))->ctor(0.0001f);
    v1 = *(uint8_t *)&local_148[17];
    *(uint64_u *)&local_d8[128] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_d8[136] = 0x7f7fffff7f7fffff;
    *(ptr_u *)&local_d8[144] = a1;
    *(ptr_u *)&local_d8[152] = local_148;
    *(uint64_u *)&local_d8[160] = 0;
    v2 = v1 | a1->f0x11_8;
    *(uint32_u *)&local_1d8[80] = 0xffffffff;
    *(v256_u *)&local_1d8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d8[105] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_d8[168] = (v2 >> 2) & 1;
    *(uint64_u *)local_d8 = 0x3f800000;
    *(uint64_u *)&local_d8[8] = 0;
    *(uint64_u *)&local_d8[16] = 0x3f80000000000000;
    *(uint64_u *)&local_d8[24] = 0;
    *(uint64_u *)&local_d8[32] = 0;
    *(uint64_u *)&local_d8[40] = 0x3f800000;
    *(uint128_t *)&local_d8[48] = 0;
    v3 = *(uint128_t *)a2;
    *(uint64_u *)&local_d8[64] = 0x3f800000;
    *(uint64_u *)&local_d8[72] = 0;
    *(uint64_u *)&local_d8[80] = 0x3f80000000000000;
    *(uint64_u *)&local_d8[88] = 0;
    *(uint64_u *)&local_d8[96] = 0;
    *(uint64_u *)&local_d8[104] = 0x3f800000;
    *(uint128_t *)&local_d8[112] = v3;
    sub_145167580(((struct s_140299470_1 *)(local_d8)), ((struct s_144cfcb20_1 *)(local_1d8)));
    v4 = *(uint8_t *)&local_1d8[136] & 1;
    if (v4 != 0) {
        v5 = (void *)a5;
        v6 = (struct s_1447c2720_32 *)a6;
        *(uint128_t *)a3 = *(uint128_t *)&local_1d8[16];
        *(uint128_t *)a4 = *(uint128_t *)local_1d8;
        *(uint128_t *)v5 = *(uint128_t *)&local_1d8[96];
        v6->f0x0_64 = *(uint64_u *)&local_1d8[112];
        v6->f0x8_32 = *(uint32_u *)&local_1d8[120];
    }
    return v4;
}
