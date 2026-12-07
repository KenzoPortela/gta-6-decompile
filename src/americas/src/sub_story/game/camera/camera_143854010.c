#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143854010.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"

int8_t sub_143854010(uint32_t a1, uint32_t a2, void *a3, void *a4)
{
    struct s_143854010_32 *v1;
    uint8_t v2;
    uint128_t v3, v4, v5;
    uint32_t v6;

    v1 = (struct s_143854010_32 *)sub_144ec0c60(a1, a2);
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v3 = v1->f0xfc_32;
        v4 = v_fsub32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), (uint128_t)*(uint64_u *)(v1->f0x10_64 + 40));
        v5 = v_fcmp_ole32x4(v_fmax_x86_32x4(v4 ^ u128(0x8000000080000000, 0x8000000080000000), v4), u128(0x358637bd358637bd, 0x358637bd358637bd));
        v6 = movemask64x2(v_shuffle32x4(v5, v5, 0, 0, 5, 5));
        *(uint8_t *)a3 = (uint8_t)v6 >> 1;
        *(uint8_t *)a4 = (uint8_t)v6 & 1;
        v2 = *(uint8_t *)a3 | (uint8_t)v6;
    }
    return v2 & 1;
}
