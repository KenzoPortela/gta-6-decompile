#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1440f85f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

uint128_t sub_1440f85f0(struct s_1440f85f0_0 *a1, uint8_t a2)
{
    struct s_1440f85f0_32 *v1;
    struct s_1440f85f0_33 *v2;
    struct s_1440f8670_0 *v3;
    uint128_t v4, v5, v7;
    float v6;
    uint8_t local_19;

    if (a1->f0x30_8 != 3) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1440f85f0_33 *)sub_144da6540(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1440f8670_0 *)v2->f0x10e0_64;
    if (v3 == NULL) {
        return 0;
    }
    if (a2 == 0) {
        if ((uint8_t)sub_1401a7ff0() == 0) {
            return 0;
        }
    }
    local_19 = 0;
    v4 = sub_1440f8670(v3, a1, &local_19);
    if (local_19 == 0) {
        return v4;
    }
    if (!(0.2f > as_f32((uint32_t)v4))) {
        if (!(0.5f > as_f32((uint32_t)v4))) {
            if (!(0.85f > as_f32((uint32_t)v4))) {
                v5 = insert128(0x3eb33334, as_u32(f32_fma(f32_min_x86(f32_max_x86(as_f32(rcpss(0x3e199998)) * (as_f32((uint32_t)v4) + -0.85f), 0.0f), 1.0f), 0.35000002f, 0.65f)), 0, 32);
            } else {
                v5 = insert128(0x3e333332, as_u32(f32_fma(f32_min_x86(f32_max_x86(as_f32(rcpss(0x3eb33334)) * (as_f32((uint32_t)v4) + -0.5f), 0.0f), 1.0f), 0.17499998f, 0.475f)), 0, 32);
            }
        } else {
            v5 = insert128(0x3e99999a, as_u32(f32_fma(f32_min_x86(f32_max_x86(as_f32(rcpss(0x3e99999a)) * (as_f32((uint32_t)v4) + -0.2f), 0.0f), 1.0f), 0.17499998f, 0.3f)), 0, 32);
        }
    } else {
        v5 = insert128(__clobbered_xmm2, as_u32(f32_min_x86(f32_max_x86(as_f32(rcpss(0x3e4ccccd)) * as_f32((uint32_t)v4), 0.0f), 1.0f) * 0.3f), 0, 32);
    }
    v6 = as_f32((uint32_t)v5) + -1.0f;
    if (0.01f >= f32_max_x86(as_f32(as_u32(v6) ^ 0x80000000), v6)) {
        return 0x3f800000;
    }
    v7 = v5 ^ u128(0x8000000080000000, 0x8000000080000000);
    return ~insert128(v7, (uint32_t)-(int32_t)(f32_max_x86(as_f32((uint32_t)v7), as_f32((uint32_t)v5)) <= 0.01f), 0, 32) & v5;
}

float sub_1440f8670(struct s_1440f8670_0 *a1, void *a2, void *a3)
{
    void *v1, *v4;
    uint16_t v2;
    uint32_t v3, v8, v9, v10, v14;
    struct s_1440f8670_32 *v5;
    uint64_t v6, v15;
    struct s_1440f8670_33 *v7;
    uint8_t v11, v12, v13, v16;

    v1 = (void *)a1 + 128;
    sub_140004b40(v1);
    v2 = a1->f0x28_16;
    if (v2 == 0) {
        v3 = 0;
        sub_144d9dab0(v1);
        return as_f32(v3);
    }
    v4 = (void *)a1->f0x20_64;
    v5 = *(ptr_u *)&g_14abb6918;
    v6 = 0;
    for (;;) {
        v7 = *(ptr_u *)(v4 + (v6 << 3));
        v8 = v7->f0x20_32;
        if (v8 == 0x1ffff) goto continue_b6;
        v9 = v8 & 0x1ffff;
        v10 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v5->f0x30_32) != 0 || (v10 & 0x7fe0000) != (v8 & 0xfffe0000)) goto continue_b6;
        if (v9 * v5->f0x8_32 + v5->f0x0_64 != (uint64_t)a2) goto continue_b6;
        v11 = v7->f0x91_8;
        if ((v11 & 0x20) == 0) {
            v12 = v7->f0x92_8;
            if ((v12 & 0x10) == 0) {
                v13 = v12;
                goto L_b11;
            }
        }
        v14 = a1->f0xd4_32;
        v15 = sub_14067c8b0(v14, a1->f0xeb_8);
        v16 = v7->f0x92_8;
        if ((uint8_t)v15 == 0) {
            *(uint8_t *)a3 = (v16 >> 1) & 1;
            v3 = 0x3f800000;
            sub_144d9dab0(v1);
            return as_f32(v3);
        }
        v13 = v16;
    L_b11:
        *(uint8_t *)a3 = (v13 >> 1) & 1;
        if (((v13 & 0x20) | (v11 & 0x40)) != 0) {
            v3 = 0x3f800000;
            sub_144d9dab0(v1);
            return as_f32(v3);
        }
        v3 = as_u32(f32_max_x86(0.0f, v7->f0x48_f32));
        break;
    continue_b6:
        v6 = v6 + 1;
        if (v2 == v6) {
            v3 = 0;
            break;
        }
    }
    sub_144d9dab0(v1);
    return as_f32(v3);
}
