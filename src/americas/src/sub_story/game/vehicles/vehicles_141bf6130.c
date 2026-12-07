#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf6130.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/network/network_1458dde10.h"

void sub_141bf6130(struct s_141bf6130_0 *a1, uint8_t a2)
{
    a1->f0x2b4_8 = (a1->f0x2b4_8 & 0xfe) | a2;
    sub_141bf6150(a1); return;
}

void sub_141bf6150(struct s_141bf6160_0 *a1)
{
    sub_141bf6160(a1); return;
}

void sub_141bf6160(struct s_141bf6160_0 *a1)
{
    uint8_t v1;
    uint32_t v2, v3, v8;
    struct s_141bf6160_32 *v4;
    uint64_t v5;
    struct s_141bf6160_33 *v6;
    uint16_t v7;
    void *v9;
    uint128_t v10, v11;
    float v12, v13;
    uint32_t local_18;
    uint8_t local_11[1];

    if (a1->f0x4c_32 == 0) {
        return;
    }
    if (*(uint64_u *)((void *)a1 + ((uint64_t)a1->f0x268_32 << 4) + 80) == 0) {
        return;
    }
    v1 = a1->f0x2b4_8;
    v2 = *(uint32_u *)((void *)a1 + ((uint64_t)((uint32_t)v1 & 1) << 2) + 16);
    v3 = *(uint32_u *)((void *)a1 + ((uint64_t)((uint32_t)(uint8_t)~v1 & 1) << 2) + 16);
    local_18 = 0;
    v4 = (struct s_141bf6160_32 *)sub_1458dde10(v2, v3, local_11, &local_18);
    if (v4 == NULL) {
        return;
    }
    v5 = (uint64_t)v2 & 0xffff;
    if (v5 == 0xffff || (uint32_t)v5 > 4799) {
        a1->f0x40_f32 = v4->f0x38_f32 - as_f32(local_18);
        return;
    }
    v6 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v5 << 3) + 3120);
    if (v6 == NULL) {
        a1->f0x40_f32 = v4->f0x38_f32 - as_f32(local_18);
        return;
    }
    v7 = v6->f0x8_16;
    if (((v6->f0x48_16 != 0) | (v7 != 0)) == 1) {
        v8 = v2 >> 16;
        if (v8 < v7) {
            v9 = (void *)v6->f0x0_64;
            if (v9 != NULL) {
                v10 = v_fsub32x4(*(uint128_t *)((void *)a1 + 672), *(uint128_u *)(v9 + (uint64_t)v8 * 52));
                v11 = v_fmul32x4(v10, v10);
                v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
                v13 = as_f32(rsqrtss(as_u32(v12)));
                local_18 = as_u32(as_f32(local_18) - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v12) & as_u32(f32_fma(f32_fma(v13 * v13 * v12, -0.5f, 0.5f), v13, v13) * v12)));
            }
        }
    }
    a1->f0x40_f32 = v4->f0x38_f32 - as_f32(local_18);
    return;
}
