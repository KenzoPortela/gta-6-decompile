#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419bc980.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa0a0.h"

int8_t sub_1419bc980(struct s_144ffa0a0_0 *a1, struct s_1419bc980_1 *a2, void *a3, void *a4, uint8_t a5, uint8_t a6, uint8_t a7)
{
    uint8_t v1, v2, v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 2))(a2)   == 0) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 11))(a2)   != 0 || (a2->f0x54_8 & 0x20) != 0) {
        return 0;
    }
    v1 = a6;
    if (((((uint8_t (*)(FD_ANYARGS))VCALL(a2, 7))(a2)   ^ 1) | v1) != 1) {
        return 0;
    }
    v2 = a5;
    if (((((uint8_t (*)(FD_ANYARGS))VCALL(a2, 8))(a2)   ^ 1) | v2) != 1) {
        return 0;
    }
    v3 = a7;
    VCALL(a2, 4)(a2, &local_88);
    if (v3 != 0) {
        v4 = local_88;
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v4, *(uint128_u *)(a4 + 16)) & v_fcmp_ole32x4(*(uint128_t *)a4, v4)) & 7) != 0) {
            return 0;
        }
    }
    VCALL(a2, 4)(a2, &local_68);
    v5 = *(uint128_t *)a3;
    v6 = v_fsub32x4(v5, local_68);
    v7 = v_fmul32x4(v5, v5);
    v8 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)), v_shuffle32x4(v7, v7, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return 0;
    }
    if (v1 != 0) {
        v10 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    } else {
        v10 = u128(0x4120000041200000, 0x4120000041200000);
    }
    v11 = local_88;
    sub_144ffa0a0(a1, &local_78);
    v12 = v_fsub32x4(local_78, v11);
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    return (v_fcmp_uge32x4(v10, v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}
