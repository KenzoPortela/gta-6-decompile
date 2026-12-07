#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442b5cd0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

int32_t class_1465d8b70__vf4(uint64_t a1, struct s_1442b5cd0_1 *a2)
{
    uint64_t rdi;
    uint32_t v1, v4;
    struct s_1442b5cd0_32 *v2;
    struct s_1442b5cd0_33 *v3;
    void *v5, *v8;
    uint64_t v6, v7, v9;
    uint128_t v10, v11, v12;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (rdi & 0xffffffffffffff00) | 1;
    if (a2->f0x98_64 == 0) {
        return v1;
    }
    if (sub_144e6ea00(a2, 0) == 0) {
        return v1;
    }
    v2 = (struct s_1442b5cd0_32 *)sub_144f96a30(a2->f0x80_64);
    if (v2 == NULL) {
        return v1;
    }
    v3 = (struct s_1442b5cd0_33 *)v2->f0x18_64;
    if (v3 == NULL) {
        return v1;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 0))(v3, 0x20ce4c48)   == 0) {
        return v1;
    }
    v4 = v3->f0x2c_32;
    if (v4 == 0) {
        return 0;
    }
    v5 = (void *)v3->f0x30_64;
    v6 = (uint64_t)v4 << 3;
    v7 = 0;
    do {
        v8 = *(ptr_u *)(v5 + v7);
        if (v8 == NULL) goto continue_b9;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 0x5af436cc)   == 0) goto continue_b9;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 0x5af436cc)   == 0) {
            return 0;
        }
        v9 = sub_144e6ea20(a2, 1);
        if (v9 == 0) {
            return 0;
        }
        local_48 = *(uint128_t *)(v9 + 112);
        sub_144dc3790(&local_48, &local_38);
        v10 = v_fsub32x4(*(uint128_t *)(v8 + 128), local_38);
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x41c8000041c80000, 0x41c8000041c80000), v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return ((uint64_t)v8 & 0xffffffffffffff00) | 1;
        }
        return 0;
    continue_b9:
        v7 = v7 + 8;
    } while (v6 != v7);
    return 0;
}
