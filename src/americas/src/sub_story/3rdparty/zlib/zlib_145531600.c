#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_145531600.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_140250850.h"
#include "americas/src/sub_story/game/animation/animation_1403718b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1410660a0.h"
#include "americas/src/sub_story/game/script/script_14183c9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1420807c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_1451040e0.h"
#include "americas/src/sub_story/game/script/script_1454a93e0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_145531600(void)
{
    uint32_t v1, v4, v17;
    void *v2;
    uint128_t v3, v11, v12, v13;
    float v5, v6, v14, v15, v16;
    uint64_t v7, v8, v18, v19;
    struct s_145531600_32 *v9;
    struct s_145531600_33 *v10;
    uint8_t local_3158[60];
    uint32_t local_311c;
    uint128_t local_3118;
    uint128_t local_3108;
    uint128_t local_30f8;
    uint128_t local_30e8;
    uint128_t local_30d8;
    uint8_t local_30c8[32];
    uint8_t local_30a8[3072];
    uint8_t local_24a8[3088];
    uint8_t local_1898[6144];

    __chkstk();
    v1 = *(uint32_u *)&g_14abbef40;
    if (v1 - *(uint32_u *)&g_14929c114 <= 499) {
        return;
    }
    v2 = *(ptr_u *)&g_14ab56e38;
    *(uint32_u *)&g_14929c114 = v1;
    if (v2 == NULL) {
        return;
    }
    local_30f8 = *(uint128_t *)(v2 + 112);
    sub_144dc3790(&local_30f8, local_30c8);
    v3 = *(uint128_t *)local_30c8;
    *(uint64_u *)&local_24a8[3080] = 768;
    local_311c = 0;
    local_30d8 = v_fadd32x4(v3, u128(0x4180000040800000, 0x4180000041800000));
    local_30e8 = v_fadd32x4(v3, u128(0xc1800000c0800000, 0xc1800000c1800000));
    sub_1403718b0(&local_30e8, &local_30d8, &local_311c, 768, local_1898, 20);
    v4 = local_311c;
    if (v4 == 0) {
        return;
    }
    *(uint32_u *)&local_24a8[3084] = v4;
    *(uint64_u *)&local_30c8[24] = 768;
    *(uint32_u *)local_24a8 = v4 > 768 ? v4 : 768;
    *(uint32_u *)&local_24a8[4] = v4;
    v5 = as_f32(rsqrtss(0x44040000));
    v6 = f32_fma(f32_fma(v5 * v5 * 528.0f, -0.5f, 0.5f), v5, v5) * 528.0f;
    v7 = 0;
    v8 = 0;
    do {
        v9 = *(ptr_u *)(local_3158 + (v7 << 3) + 6336);
        if (v9 == NULL) goto continue_b7;
        v10 = (struct s_145531600_33 *)sub_1451041c0(v9->f0x30_8, v9->f0x9c_32);
        if (v10 == NULL) goto continue_b7;
        if ((v10->f0xec_8 & 0x10) != 0) goto continue_b7;
        if (v1 - v10->f0x94_32 < 2001) goto continue_b7;
        local_3118 = *(uint128_t *)((void *)v9 + 112);
        sub_144dc3790(&local_3118, &local_3108);
        v11 = v_fsub32x4(v3, local_3108);
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v9, 66))(v9, &local_3108));
        v15 = v6 + v14;
        v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
        if (!(v15 * v15 > v16)) goto continue_b7;
        if ((uint8_t)sub_140251770(v9) != 0) {
            v17 = v8 + 1;
            v10->f0x94_32 = v1;
            *(uint32_u *)&local_30c8[28] = v17;
            *(uint32_u *)(local_3158 + ((uint64_t)(uint32_t)v8 << 2) + 176) = v7;
            *(float_u *)(local_3158 + (v7 << 2) + 3256) = f32_sqrt(v16) - v14;
            v8 = v17;
        }
    continue_b7:
        v7 = v7 + 1;
    } while (v7 < *(uint32_u *)&local_24a8[3084]);
    v18 = (uint32_t)v8;
    sub_14183c9b0(local_30a8, local_30a8 + (v18 << 2), v18, local_24a8);
    if (*(uint32_u *)&local_30c8[28] != 0) {
        v19 = 0;
        do {
            sub_141067180(*(uint64_u *)(local_3158 + ((uint64_t)*(uint32_u *)(local_3158 + (v19 << 2) + 176) << 3) + 6336));
            v19 = v19 + 1;
        } while (v19 < *(uint32_u *)&local_30c8[28]);
    }
    return;
}
