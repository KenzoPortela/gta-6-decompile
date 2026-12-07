#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141b40080.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/scene/removeChild.h"
#include "americas/src/sub_story/game/frontend/frontend_140622d30.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14157bc00.h"
#include "americas/src/sub_story/game/scene/scene_141586300.h"
#include "americas/src/sub_story/game/streaming/heightIndicator.h"
#include "americas/src/sub_story/game/peds/peds_141b3f870.h"
#include "americas/src/sub_story/game/peds/peds_141b40680.h"
#include "americas/src/sub_story/game/streaming/streaming_142a721e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142a72270.h"
#include "americas/src/sub_story/game/streaming/streaming_145507240.h"
#include "americas/src/sub_story/game/renderer/renderer_1456fb6d0.h"
#include "americas/src/sub_story/game/scene/scene_145857050.h"

void sub_141b40080(void)
{
    uint32_t v1, v9, v25;
    struct s_141b40080_32 *v2;
    uint64_t v3, v18, v19, v20, v26, v27;
    void *v4, *v21, *v22, *v24, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39,
        *v40, *v41, *v42, *v43;
    uint128_t v5, v6, v7, v8, v14;
    float v10, v11, v12, v13;
    int32_t v15, v17;
    bool v16;
    struct s_14066a280_0 *v23;
    uint8_t local_109[1];
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint8_t local_e8[32];

    if (*(uint16_u *)&g_14999aaf8 != 0) {
        v1 = 0;
        v2 = (struct s_141b40080_32 *)&g_14999aae8;
        do {
            v3 = v2->f0x8_64 + (uint64_t)v1 * 120;
            v4 = (void *)(v3 + 4);
            v5 = sub_141b40570(v4);
            v6 = sub_141b40570(v3 + 32);
            v7 = sub_141b40570(v3 + 60);
            v8 = sub_141b40570(v3 + 88);
            if (__builtin_expect(!!((v_fcmp_ugt32x4(0, v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v5, v6, 0, 4, 2, 3), v7, 0, 1, 4, 3), v8, 0, 1, 2, 4)) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 1)) {
                v9 = 0xbf800000;
                goto continue_b3;
            }
            v10 = as_f32((uint32_t)v5) - as_f32((uint32_t)v6);
            v11 = f32_max_x86(1.0f, f32_max_x86(as_f32((uint32_t)v5 ^ 0x80000000), as_f32((uint32_t)v5)));
            if (!(1e-6f * f32_max_x86(v11, f32_max_x86(as_f32((uint32_t)v6 ^ 0x80000000), as_f32((uint32_t)v6))) >= f32_max_x86(as_f32(as_u32(v10) ^ 0x80000000), v10))) {
                v9 = 0xbf800000;
                goto continue_b3;
            }
            v12 = as_f32((uint32_t)v5) - as_f32((uint32_t)v7);
            if (!(1e-6f * f32_max_x86(v11, f32_max_x86(as_f32((uint32_t)v7 ^ 0x80000000), as_f32((uint32_t)v7))) >= f32_max_x86(as_f32(as_u32(v12) ^ 0x80000000), v12))) {
                v9 = 0xbf800000;
            } else {
                v13 = as_f32((uint32_t)v5) - as_f32((uint32_t)v8);
                v14 = insert128(v5, as_u32(v13), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
                v9 = v_select32x4(insert128(v14, (uint32_t)-(int32_t)(f32_max_x86(as_f32((uint32_t)v14), v13) <= 1e-6f * f32_max_x86(v11, f32_max_x86(as_f32((uint32_t)(v8 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v8)))), 0, 32), (uint128_t)*(uint32_u *)v4, u128(0xbf800000bf800000, 0xbf800000bf800000));
            }
        continue_b3:
            *(uint32_u *)(v3 + 116) = v9;
            v15 = v1 + 1;
            v16 = v15 >= v2->f0x10_16;
            v17 = v16 ? 0 : v15;
            v2 = v16 ? NULL : v2;
            v1 = v17;
        } while (((v2 != NULL) | (v1 != 0)) != 0);
    }
    *(uint8_t *)&g_14999ab4c = (uint8_t)sub_145857050(*(uint16_u *)&g_14999aa60);
    *(uint8_t *)&g_14999ab4d = (uint8_t)sub_145857050(*(uint16_u *)&g_14999aaa4);
    *(ptr_u *)local_e8 = local_109;
    *(ptr_u *)&local_e8[8] = (void *)sub_142a721e0;
    *(ptr_u *)&local_e8[16] = (void *)sub_140004380;
    *(ptr_u *)&local_e8[24] = (void *)sub_140004380;
    sub_141b40680(local_e8);
    *(ptr_u *)&local_f8[8] = local_108;
    *(ptr_u *)local_f8 = (void *)&g_14999a930;
    *(ptr_u *)local_e8 = local_f8;
    *(uint128_t *)local_108 = 0;
    *(ptr_u *)&local_e8[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_e8[8] = (void *)sub_142a72270;
    *(ptr_u *)&local_e8[24] = (void *)sub_140004380;
    sub_141b40680(local_e8);
    if (*(uint16_u *)&g_14999a9f0 != 0) {
        v18 = 16;
        v19 = 0;
        do {
            v20 = *(uint64_u *)&g_14999a9e8 + v18;
            v21 = *(ptr_u *)v20;
            if (v21 == NULL) goto continue_b12;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v21, 5))(v21)   != 0) goto continue_b12;
            v22 = *(ptr_u *)v20;
            if (v22 != NULL) {
                VCALL(v22, 0)(v22, 1);
            }
            *(uint64_u *)v20 = 0;
        continue_b12:
            v19 = v19 + 1;
            v18 = v18 + 24;
        } while (v19 < *(uint16_u *)&g_14999a9f0);
    }
    v23 = *(ptr_u *)&g_147bc7e80;
    if (v23 != NULL) {
        sub_1456fb720(v23);
    }
    v24 = *(ptr_u *)&local_108[8];
    v25 = *(uint32_u *)local_108;
    if (v25 != 0) {
        v26 = (uint64_t)v25 * 208;
        v27 = 0;
        do {
            v28 = v24 + v27;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = v28 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = v28 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = v28 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = v28 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = v28 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = v28 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = v28 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = v28 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = v28 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = v28 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = v28 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = v28 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = v28 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v42 = v28 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v43 = v28 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
            }
            v27 = v27 + 208;
        } while (v26 != v27);
        v24 = *(ptr_u *)&local_108[8];
    }
    *(uint32_u *)&local_108[4] = 0;
    sub_145507240(v24);
    *(uint64_u *)&local_108[8] = 0;
    *(uint32_u *)local_108 = 0;
    sub_145507240(0);
    return;
}

uint128_t sub_141b40570(struct s_141b40570_0 *a1)
{
    uint128_t v1, v2, v3, v4, v8, v11, v12;
    float v5, v6, v7, v9, v10;

    v1 = a1->f0x14_64;
    a1->f0x14_64 = v_fmul32x4(v1, v1);
    v2 = a1->f0x8_64;
    v3 = a1->f0x0_64;
    v4 = v_fcmp_uge32x4(v3, 0) & v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v3);
    *(uint128_u *)a1 = insert128(v4, (uint64_t)v_fmul32x4(v2, v2), 64, 64);
    v5 = a1->f0x10_f32;
    v6 = as_f32((uint32_t)v_shuffle32x4(v4, v4, 1, 1, 7, 7));
    v7 = as_f32((uint32_t)v4) - v6;
    v8 = ~(uint128_t)(uint32_t)-(int32_t)(v5 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v5)), 0, 32);
    a1->f0x10_32 = v8;
    v9 = f32_max_x86(as_f32(as_u32(v6) ^ 0x80000000), v6);
    if (__builtin_expect(!!(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32((uint32_t)v4 ^ 0x80000000), as_f32((uint32_t)v4))), v9) * 1e-6f >= f32_max_x86(as_f32(as_u32(v7) ^ 0x80000000), v7)), 0)) {
        v10 = as_f32((uint32_t)v8) - v6;
        v11 = insert128(v8, as_u32(v10), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
        v12 = v_select32x4(insert128(v11, (uint32_t)-(int32_t)(f32_max_x86(as_f32((uint32_t)v11), v10) <= f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32((uint32_t)v8 ^ 0x80000000), as_f32((uint32_t)v8))), v9) * 1e-6f), 0, 32), v4, u128(0xbf800000bf800000, 0xbf800000bf800000));
    } else {
        v12 = 0xbf800000;
    }
    return v12;
}
