#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_140341d40.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1454a7a90.h"

int32_t class_1466448a0::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t v1;
    void *v2;
    uint32_t v3;
    struct s_144e40a00_0 *v4;
    uint128_t v5, v6, v8, v9, v10, v11, v12, v13;
    float v7;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (sub_145073c10() == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = *(ptr_u *)(((char *)(sub_145073c10())) + 568);
    if (v2 == NULL) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if (sub_144e6ea20(a2, 0) == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v3 = *(uint32_u *)(((char *)(sub_144e6ea20(a2, 0))) + 156);
    v4 = (struct s_144e40a00_0 *)sub_1450bb780(v3);
    if (v4 == NULL) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v5 = *(uint128_t *)VCALL(v2, 6)(v2);
    sub_144e40a00(v4, &local_68);
    v6 = local_68;
    v7 = this->f0x18_f32;
    v8 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    if (!(v7 * v7 >= as_f32((uint32_t)v10))) {
        local_58 = v5;
        local_68 = v_fcmp_olt32x4(0, v10) & v_fmul32x4(rsqrtps(v10), v6);
        local_48 = local_68;
        v11 = sub_1454a7a90(((struct s_140005a50_0 *)(&local_58)), ((struct s_140005a50_0 *)(&local_48)));
        v12 = v11 ^ u128(0x8000000080000000, 0x8000000080000000);
        v13 = insert128(v12, as_u32(f32_max_x86(as_f32((uint32_t)v12), as_f32((uint32_t)v11))), 0, 32);
        v1 = (uint32_t)(v_fcmp_ole32x4(insert128(0x3c8efa35, as_u32(0.017453292f * this->f0x10_f32), 0, 32), v13) & v_fcmp_ole32x4(v13, insert128(0x3c8efa35, as_u32(0.017453292f * this->f0x14_f32), 0, 32)));
    } else {
        v1 = ((uint64_t)&local_68 & 0xffffffffffffff00) | 1;
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
