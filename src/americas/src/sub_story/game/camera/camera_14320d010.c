#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14320d010.h"

int32_t sub_14320d010(struct s_14320d010_0 *a1, struct s_14320d010_1 *a2)
{
    uint32_t v1;
    uint128_t v2, v3, v4, v5;

    v1 = (uint32_t)a2->f0x24_8 & 1;
    if ((a1->f0x24_8 & 1) == 0) {
        return v1 - 1;
    }
    if ((uint8_t)v1 != 0) {
        v2 = a2->f0xc_32;
        v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
        v4 = a1->f0xc_32;
        v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
        if ((v_fcmp_olt32x4(v3, v5) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return (int32_t)-(int32_t)((v_fcmp_olt32x4(v5, v3) & u128(0x8000000080000000, 0x8000000080000000)) != 0);
        }
    }
    return 1;
}
