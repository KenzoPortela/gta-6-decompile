#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145a0cdd0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_142b4d630.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"

int8_t sub_145a0cdd0(uint32_t a1, struct s_145a0cdd0_1 *a2)
{
    struct s_145a0cdd0_32 *v1;
    struct s_145a0cdd0_33 *v2;
    int16_t v3;
    uint128_t v4, v5;
    v256_t v6, v8;
    uint64_t v7;
    uint8_t local_58[64];

    v1 = (struct s_145a0cdd0_32 *)sub_1450ed6c0(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = (struct s_145a0cdd0_33 *)v1->f0x10_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = v1->f0x148_16;
    if (__builtin_expect(!!(v3 == -1), 0)) {
        v4 = *(uint128_t *)((void *)v2 + 112);
        v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v6 = *(v256_u *)((void *)v2 + 64);
        a2->f0x20_64 = v2->f0x60_64;
        v7 = v2->f0x68_64;
        a2->f0x28_64 = v7;
        *(v256_u *)a2 = v6;
        *(uint128_t *)((void *)a2 + 48) = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4);
    } else {
        *(v256_u *)local_58 = v256(0, 0, 0, 0);
        *(v256_u *)&local_58[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_58 = 0x3f800000;
        *(uint32_u *)&local_58[20] = 0x3f800000;
        *(uint32_u *)&local_58[40] = 0x3f800000;
        VCALL(v2, 29)(v2, (uint32_t)v3, local_58,   &v7);
        v8 = *(v256_u *)local_58;
        *(v256_u *)&a2->f0x20_64 = *(v256_u *)&local_58[32];
        *(v256_u *)a2 = v8;
    }
    return 1;
}
