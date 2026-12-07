#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1401113a0.h"
#include "americas/src/sub_story/game/network/network_1455c7850.h"

uint64_t sub_1401113a0(struct s_1401113a0_0 *a1, void *a2, uint128_t a3, uint128_t a4, uint8_t a5)
{
    uint8_t v1;
    uint16_t v2;
    uint64_t v3, v11;
    void *v4;
    float v5, v6, v7, v8;
    uint128_t v9, v10;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = a5;
    local_2c = a4;
    local_30 = a3;
    v2 = a1->f0x18_16;
    if (v2 != 0) {
        sub_1455c7850(a1->f0x10_64, v2, &local_30, &local_2c);
        a3 = local_30;
        a4 = local_2c;
    }
    v3 = a1->f0x0_64;
    v4 = *(ptr_u *)a2;
    if (v3 == 0) {
        if (v1 == 0) {
            return VTCALL(v4, 9)(a2, v3);
        }
        return VTCALL(v4, 10)(a2, v3);
    }
    v5 = a1->f0x30_f32;
    v6 = a1->f0x28_f32;
    v7 = a1->f0x2c_f32;
    v8 = f32_fma(v5, as_f32((uint32_t)a3), v6);
    v9 = insert128(a4, as_u32(as_f32((uint32_t)a4) * v5), 0, 32);
    v10 = v_select32x4(insert128(a3, (uint32_t)-(int32_t)(v8 < v6), 0, 32), (uint128_t)as_u32(v6), (uint128_t)as_u32(f32_min_x86(v7, v8)));
    if (v1 == 0) {
        v11 = VTCALL(v4, 5)(a2, v3, v10, v9, v6, v7);
    } else {
        v11 = VTCALL(v4, 6)(a2, v3, v10, v9, v6, v7);
    }
    return v11;
}
