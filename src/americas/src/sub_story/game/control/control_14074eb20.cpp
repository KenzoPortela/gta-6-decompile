#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14074eb20.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/control/control_14074eca0.h"
#include "americas/src/sub_story/game/weapons/weapons_144fce550.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/renderer/renderer_1454a7a90.h"

int8_t class_146644960::vf4()
{
    uint64_t v1;
    float v2;
    uint32_t local_c;

    v1 = sub_14074eb80(((void *)(sub_144fce550())), &local_c);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        v2 = as_f32(local_c);
        if (v2 >= this->f0x10_f32 * 0.017453292f) {
            return this->f0x14_f32 * 0.017453292f >= v2;
        }
    }
    return 0;
}

int32_t sub_14074eb80(void *a1, void *a2)
{
    struct s_14074eb80_32 *v1;
    struct s_14074ebc0_1 *v2;

    v1 = (struct s_14074eb80_32 *)sub_145073c10();
    if (v1 != NULL) {
        v2 = (struct s_14074ebc0_1 *)v1->f0x238_64;
        if (v2 != NULL) {
            return sub_14074ebc0(a1, v2, a2);
        }
    }
    return 0;
}

int32_t sub_14074ebc0(void *a1, struct s_14074ebc0_1 *a2, void *a3)
{
    uint64_t v1;
    void *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11;
    uint8_t local_59[17];
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = sub_14074eca0(a1, &local_48, local_59);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        v2 = (void *)a2->f0x0_64;
        v3 = *(uint128_t *)VTCALL(v2, 6)(a2, v2, local_59);
        v4 = local_48;
        v5 = *(uint128_t *)(((a2->f0x29c_8 & 2) == 0 ? (uint64_t)a2 + 32 : (uint64_t)a2 + 208) + 48);
        *(uint128_t *)&local_59[1] = v_sub16x8(v4, v5);
        v6 = v_shuffle32x4(v_fsub32x4(v4, v5), *(uint128_u *)&local_59[1], 0, 1, 2, 7);
        local_28 = v3;
        v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v8 = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v6);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        local_38 = v_fcmp_olt32x4(0, v11) & v_fmul32x4(v8, rsqrtps(v11));
        *(uint32_u *)a3 = (uint32_t)sub_1454a7a90(((struct s_140005a50_0 *)(&local_38)), ((struct s_140005a50_0 *)(&local_28)));
        v1 = (uint32_t)v1;
    }
    return v1;
}
