#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455baea0.h"
#include "americas/src/sub_story/game/camera/camera_14320d010.h"

int32_t sub_1455baea0(struct s_1455baea0_0 *a1, struct s_1455baea0_1 *a2)
{
    uint32_t v1, v2;
    uint128_t v3, v4, v5, v6;

    v1 = (uint32_t)a2->f0x24_8 & 1;
    if (__builtin_expect(!!((a1->f0x24_8 & 1) == 0), 0)) {
        v2 = v1 - 1;
    } else if ((uint8_t)v1 == 0) {
        v2 = 1;
    } else {
        v3 = a2->f0xc_32;
        v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
        v5 = a1->f0xc_32;
        v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
        if ((v_fcmp_olt32x4(v4, v6) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return (int32_t)-(int32_t)((v_fcmp_olt32x4(v6, v4) & u128(0x8000000080000000, 0x8000000080000000)) != 0);
        }
        v2 = 1;
    }
    return v2;
}
