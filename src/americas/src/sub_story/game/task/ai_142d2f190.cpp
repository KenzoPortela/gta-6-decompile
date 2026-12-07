#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d2f190.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/task/ai_142d2b080.h"
#include "americas/src/sub_story/game/task/ai_142d2db50.h"
#include "americas/src/sub_story/game/task/ai_142d2f2f0.h"

int32_t class_146375df0::vf38(uint64_t a2, struct s_140004ce0_1 *a3)
{
    struct s_142d2f190_32 *v1;
    void *v2, *v6, *v10;
    uint128_t v3, v8, v11, v12, v13;
    uint32_t v4, v5;
    uint64_t v7, v9;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_142d2f190_32 *)sub_142d2f2f0(((void *)(a3->f0x0_64)), a3->f0x8_32);
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x1c_32 == 0) {
        return 0;
    }
    v2 = (void *)sub_140504440(((void *)(a3->f0x0_64)), a3->f0x8_32, 0x40ee349e);
    if (v2 == NULL) {
        return 0;
    }
    VCALL(v2, 5)(v2, &local_58, 0x40ee349e);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_58)) & 7) == 0) {
        return 0;
    }
    ((void * (*)(FD_ANYARGS))sub_142d2d040)(a3->f0x0_64, a3->f0x8_32, 0xc781b805,   &v3);
    v4 = v1->f0x1c_32;
    v5 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
    if (v4 == 0) {
        return v5;
    }
    v6 = (void *)v1->f0x20_64;
    v7 = (uint64_t)v4 << 3;
    v8 = (uint128_t)as_u32(as_f32((uint32_t)v3) * as_f32((uint32_t)v3));
    v9 = 0;
    do {
        v10 = *(ptr_u *)(((char *)(v6)) + v9);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 1))(v10, 0xf6b29a99)   == 0) goto continue_b13;
        VCALL(v10, 5)(v10, &local_68);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 42))(v2)   == 0) {
            v11 = v_fsub32x4(local_68, local_58);
            v12 = v_fmul32x4(v11, v11);
            v13 = (uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_shuffle32x4(v8, v8, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return 0;
            }
        } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 29))(v2, &local_68)   != 0) {
            return 0;
        }
    continue_b13:
        v9 = v9 + 8;
    } while (v7 != v9);
    return v5;
}
