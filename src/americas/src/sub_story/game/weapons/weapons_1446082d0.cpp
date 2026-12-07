#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1446082d0.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/control/control_14074eca0.h"
#include "americas/src/sub_story/game/audio/audio_144608270.h"
#include "americas/src/sub_story/game/weapons/weapons_144fce550.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"

uint64_t class_1466449c0::vf4()
{
    uint64_t v1;
    struct s_1446082d0_33 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    uint8_t local_39[17];
    uint128_t local_28;

    if (sub_145073c10() == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = ((struct s_140316980_32 *)(*(ptr_u *)(((char *)(sub_145073c10())) + 568)));
    if (v2 == NULL) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if ((uint8_t)sub_14074eca0(((void *)(sub_144fce550())), &local_28, local_39) == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v3 = local_28;
    v4 = *(uint128_t *)(((v2->f0x29c_8 & 2) == 0 ? (uint64_t)v2 + 32 : (uint64_t)v2 + 208) + 48);
    *(uint128_t *)&local_39[1] = v_sub16x8(v3, v4);
    v5 = v_shuffle32x4(v_fsub32x4(v3, v4), *(uint128_u *)&local_39[1], 0, 1, 2, 7);
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v7 = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = rsqrtps(v10);
    v12 = v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v7);
    v13 = v_shuffle32x4(v12, v12, 2, 3, 4, 5);
    if (!(as_f32((uint32_t)v13) > -1.0f)) {
        v14 = 0xbfc90fdb;
    } else if (!(1.0f > as_f32((uint32_t)v13))) {
        v14 = 0x3fc90fdb;
    } else {
        v14 = asinf(v13);
    }
    v1 = (uint32_t)(v_fcmp_ole32x4(insert128(0x3c8efa35, as_u32(0.017453292f * this->f0x10_f32), 0, 32), v14) & v_fcmp_ole32x4(v14, insert128(0x3c8efa35, as_u32(0.017453292f * this->f0x14_f32), 0, 32)));
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
