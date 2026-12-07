#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358ae0.h"
#include "americas/src/sub_story/game/physics/physics_1400682c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358bc0.h"

uint64_t class_1463762a0::vf11(void *a2, uint64_t a3, struct s_140358ae0_3 *a4)
{
    struct s_140358ae0_32 *v1;
    float v2, v4, v6, v7, v8, v9;
    uint128_t v3, v5, v10, v11;
    uint64_t v12;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    VCALL(a4, 4)(a4, &local_48);
    v1 = ((struct s_140358ae0_32 *)(*(ptr_u *)a2));
    local_38 = local_48;
    sub_140358bc0(v1->f0x2a070_64, &local_58, &local_38);
    if ((a4->f0x54_8 & 0x10) == 0) {
        v2 = *(float_u *)&g_1492dcf9c;
        v3 = v_fsub32x4(local_48, local_58);
        v4 = *(float_u *)&g_1492dcf90 - v2;
        v5 = v_fmul32x4(v3, v3);
        v6 = v4 * v4;
        v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
        if (!(v6 > v7)) {
            v8 = v2 + *(float_u *)&g_1492dcf98;
            v9 = v8 * v8;
            if (!(v7 > v9)) {
                v10 = VCALL(a4, 21)(a4, v9, v6);
                v11 = this->f0x38_32;
                v12 = (uint32_t)(v_fcmp_ugt32x4(0, v11) | v_fcmp_uge32x4(v10, v11));
                return (v12 & 0xffffffffffffff00) | ((uint8_t)v12 & 1);
            }
        }
    }
    v12 = 0;
    return (v12 & 0xffffffffffffff00) | ((uint8_t)v12 & 1);
}
