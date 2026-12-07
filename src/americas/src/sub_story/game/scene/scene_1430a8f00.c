#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1430a8f00.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/system/system_140679b40.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"

int32_t sub_1430a8f00(uint128_t a1, uint32_t a2)
{
    uint64_t rsi;
    struct s_1430a8f00_32 *v1;
    float v2, v10;
    uint128_t v3, v4, v9;
    uint8_t v5;
    struct s_1430a8f00_33 *v6;
    uint32_t v7, v8;
    uint128_t local_48;

    v1 = (struct s_1430a8f00_32 *)sub_144d9f7c0(a2);
    if (v1->f0x13fc_8 != 1) {
        return 0;
    }
    v2 = v1->f0x1378_f32;
    if (0.17453292f >= f32_max_x86(as_f32(as_u32(v2) ^ 0x80000000), v2)) {
        v3 = *(uint128_t *)((void *)v1 + 4944);
        v4 = v_fmul32x4(v3, v3);
        v5 = 0.040000003f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    } else {
        v5 = 0;
    }
    v6 = (struct s_1430a8f00_33 *)sub_145033e90(v1);
    v7 = v6->f0x10_32;
    v8 = (rsi & 0xffffffffffffff00) | 1;
    local_48 = *(uint128_t *)v6;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_48, v7, 1,   &v9);
    if (v5 != 0) {
        v10 = as_f32((uint32_t)a1) - as_f32((uint32_t)v9);
        if (f32_max_x86(as_f32((uint32_t)(insert128(a1, as_u32(v10), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v10) > 0.17453292f) {
            return v8;
        }
    }
    return 0;
}
