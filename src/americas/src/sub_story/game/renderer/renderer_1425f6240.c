#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f6240.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_1401412a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14329d660.h"

void sub_1425f6240(struct s_1425f6240_0 *a1)
{
    uint64_t rdi;
    uint32_t v1, v4, v5, v20, v21, v25, v32, v34;
    uint64_t v2, v18, v33;
    uint8_t v3, v6, v7, v19, v26;
    float v8, v9, v13, v14, v17, v22, v27, v31;
    uint128_t v10, v28;
    int32_t v11, v12, v15, v16, v23, v24, v29, v30;
    struct s_1425f6240_32 *v35;

    v1 = a1->f0x0_32;
    if (v1 <= 11) {
        switch ((uint64_t)v1) {
        case 0:
            return;
        case 1: case 7:
            v2 = ((uint64_t)g_14674fc30 & 0xffffffffffffff00) | a1->f0x18_8;
            v3 = a1->f0x4_8;
            if (v3 != ((uint8_t)(v2 - 1) | 0x80)) {
                v4 = (uint32_t)v3 + 10;
                v5 = (uint8_t)v2 != 0 ? (uint32_t)128 : 255;
                a1->f0x4_8 = v4 < v5 ? v4 : v5;
            }
            break;
        case 2: case 8:
            v6 = a1->f0x4_8;
            if (v6 != 0) {
                a1->f0x4_8 = (uint8_t)(v6 > 10 ? (uint32_t)v6 : 10) - 10;
            }
            break;
        case 3:
            v7 = a1->f0x18_8;
            if (a1->f0x4_8 != ((uint8_t)(((rdi & 0xffffffffffffff00) | v7) - 1) | 0x80)) {
                v8 = a1->f0x1c_f32;
                v9 = v8 * 0.33333334f;
                v10 = sinf(v8 * 17.27876f * (2.0f - v9));
                v11 = v7 != 0 ? (uint32_t)128 : 255;
                v12 = f32_to_i32_trunc(f32_fma(v9, as_f32((uint32_t)v10), v9) * 128.0f);
                a1->f0x4_8 = v12 > -1 ? (v12 < v11 ? v12 : v11) : 0;
                v13 = v8;
                a1->f0x1c_f32 = v13 + *(float_u *)&g_14a943774;
            }
            break;
        case 4:
            if (a1->f0x4_8 != 0) {
                v14 = a1->f0x1c_f32;
                v15 = f32_to_i32_trunc(f32_fma(v14, as_f32((uint32_t)as_u128(sinf(v14 * 51.83628f * (2.0f - v14)))), v14) * 128.0f);
                v16 = v15 < 255 ? v15 : 255;
                a1->f0x4_8 = ~(uint8_t)(~(v16 >> 31) & v16);
                v17 = v14;
                a1->f0x1c_f32 = v17 + *(float_u *)&g_14a943774;
            }
            break;
        case 5:
            a1->f0x4_8 = 0;
            break;
        case 6:
            a1->f0x4_8 = 128;
            break;
        case 9:
            break;
        case 10:
            v18 = ((uint64_t)g_14674fc30 & 0xffffffffffffff00) | a1->f0x18_8;
            v19 = a1->f0x4_8;
            if (v19 != ((uint8_t)(v18 - 1) | 0x80)) {
                v20 = (uint32_t)v19 + 16;
                v21 = (uint8_t)v18 != 0 ? (uint32_t)128 : 255;
                a1->f0x4_8 = v20 < v21 ? v20 : v21;
            } else {
                a1->f0x4_8 = 0;
            }
            break;
        case 11:
            v22 = a1->f0x1c_f32;
            if (1.0f >= v22) {
                v23 = f32_to_i32_trunc(f32_fma(v22, as_f32((uint32_t)as_u128(sinf(v22 * 51.83628f * (2.0f - v22)))), v22) * 128.0f);
                v24 = v23 < 255 ? v23 : 255;
                v25 = ~(v24 >> 31) & v24;
                v26 = ~(uint8_t)v25;
            } else {
                v27 = v22 * 0.33333334f;
                v28 = sinf(v22 * 17.27876f * (2.0f - v27));
                v29 = a1->f0x18_8 != 0 ? (uint32_t)128 : 255;
                v30 = f32_to_i32_trunc(f32_fma(v27, as_f32((uint32_t)v28), v27) * 128.0f);
                v26 = v30 > -1 ? (v30 < v29 ? v30 : v29) : 0;
            }
            a1->f0x4_8 = v26;
            v31 = v22 + *(float_u *)&g_14a943774;
            a1->f0x1c_f32 = v31;
            if (v31 >= 4.0f) {
                a1->f0x1c_32 = 0;
            }
            break;
        default:
            __unreachable();
        }
    }
    v32 = a1->f0xc_32;
    if (v32 == 0) {
        return;
    }
    v33 = 0;
    v34 = v32;
    for (;;) {
        v35 = *(ptr_u *)(a1->f0x10_64 + (v33 << 3));
        if (v35 == NULL) goto continue_b27;
        v35->f0x90_8 = a1->f0x4_8;
        if (a1->f0x0_32 - 6 < 4 || (a1->f0x18_8 & 1) != 0) {
            sub_1432a8130(v35);
            v34 = a1->f0xc_32;
        }
    continue_b27:
        v33 = v33 + 1;
        if (v33 >= v34) {
            return;
        }
    }
}
