#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144daa640.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"

int8_t sub_144daa640(struct s_144daa640_0 *a1, uint32_t a2, uint8_t a3, void *a4)
{
    uint128_t xmm6;
    uint128_t v1, v4, v6, v8, v9, v10, v11, v12;
    void *v2, *v7;
    uint64_t v3;
    uint8_t v5, v13;

    v1 = v_eq32x4(xmm6, xmm6);
    v2 = (void *)a1->f0x18_64;
    v3 = a1->f0x0_64 + (uint64_t)a2 * 12;
    v4 = *(uint128_t *)(v2 + ((uint64_t)((uint32_t)*(uint16_u *)(v3 + 34) & 0x7fff) << 2));
    v5 = (~v4 & v1) != 0;
    if ((a3 & v5) == 1) {
        v6 = *(uint128_t *)a4;
        v7 = *(ptr_u *)(sub_144f64c10(a1->f0x8_64, (uint32_t)*(uint16_u *)(v3 + 40) & 0x3f) + 40);
        v8 = v_fsub32x4(v4, v6);
        v9 = v_fadd32x4(v6, v4);
        v10 = *(uint128_t *)(v7 + ((uint32_t)*(uint16_u *)(v3 + 42) & 0x7ff) * 80);
        if ((~(v_fcmp_ole32x4(v8, v10) & v_fcmp_ole32x4(v10, v9)) & v1) != 0) {
            v11 = v10 ^ u128(0x8000000080000000, 0x8000000080000000);
            v12 = v_fcmp_ole32x4(v8, v11);
            v13 = (~(v12 & v_fcmp_ole32x4(v11, v9)) & v_eq32x4(v12, v12)) != 0;
        } else {
            v13 = 0;
        }
    } else {
        v13 = v5;
    }
    return v13;
}
