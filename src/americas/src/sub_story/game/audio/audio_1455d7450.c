#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455d7450.h"

void sub_1455d7450(uint32_t a1, float a2, float a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v3, *v4;
    uint32_t v5, v6, v8, v9, v10, v11, v12, v13;
    uint64_t v7;
    uint128_t v14;
    float v15, v16, v17, v18;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = (void *)a7;
    v4 = (void *)a8;
    v5 = *(uint32_u *)a4;
    v6 = v5 & 0xff;
    if (__builtin_expect(!!(((a2 >= 1.0f) & ((v6 != 0) & (a1 == 2))) != 0), 1)) {
        v7 = 0;
    } else {
        v7 = v6;
    }
    v8 = v5 >> 8;
    if (__builtin_expect(!!((uint32_t)v7 <= 10), 0)) {
        switch ((uint64_t)(uint32_t)v7) {
        case 0:
            if (__builtin_expect(!!(!(a2 >= 1.0f)), 1)) {
                v7 = 0;
            } else {
                v8 = f32_to_i64_trunc(a3 * 48000.0f);
                if (v8 <= 255) goto L_b18;
                v7 = 1;
            }
            break;
        case 1:
            if (v5 <= 0xffff) goto L_b18;
            v7 = 1;
            break;
        case 2:
            goto L_b18;
        case 3:
            if (v5 < 0x10000) goto L_b20;
            v7 = 3;
            break;
        case 4:
            goto L_b20;
        case 5:
            if (v5 <= 0xffff) goto L_b31;
            v7 = 5;
            break;
        case 6:
            goto L_b31;
        case 7:
            if (v5 <= 0xffff) goto L_b27;
            v7 = 7;
            break;
        case 8:
            goto L_b27;
        case 9:
            if (v5 <= 0xffff) goto L_b4;
            v7 = 9;
            break;
        case 10:
            goto L_b4;
        default:
            __unreachable();
        }
    }
L_b8:
    v9 = (uint32_t)v7 & 0xfffffffe;
    if (v9 == 2) {
        v10 = 0x3f800000;
    } else {
        v10 = 0;
    }
    *(uint32_u *)v1 = v10;
    if (v9 == 4) {
        v11 = 0x3f800000;
    } else {
        v11 = 0;
    }
    *(uint32_u *)v2 = v11;
    if (v9 == 6) {
        v12 = 0x3f800000;
    } else {
        v12 = 0;
    }
    *(uint32_u *)v3 = v12;
    if (v9 == 8) {
        v13 = 0x3f800000;
    } else {
        v13 = 0;
    }
    *(uint32_u *)v4 = v13;
    v14 = (uint32_t)((v8 << 8) + v7 - 0x10000);
    *(uint128_t *)a4 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    return;
L_b18:
    v15 = *(float_u *)v1;
    if (__builtin_expect(!!(!(v15 >= 0.0f)), 0)) {
        v7 = 2;
        goto L_b8;
    }
    v8 = f32_to_i64_trunc(v15 * 48000.0f);
    if (__builtin_expect(!!(v8 > 255), 0)) {
        v7 = 3;
        goto L_b8;
    }
L_b20:
    v16 = *(float_u *)v2;
    if (!(v16 >= 0.0f)) {
        v7 = 4;
        goto L_b8;
    }
    v8 = f32_to_i64_trunc(v16 * 48000.0f);
    if (v8 > 255) {
        v7 = 5;
        goto L_b8;
    }
L_b31:
    v17 = *(float_u *)v3;
    if (!(v17 >= 0.0f)) {
        v7 = 6;
        goto L_b8;
    }
    v8 = f32_to_i64_trunc(v17 * 48000.0f);
    if (v8 > 255) {
        v7 = 7;
        goto L_b8;
    }
L_b27:
    v18 = *(float_u *)v4;
    if (!(v18 >= 0.0f)) {
        v7 = 8;
        goto L_b8;
    }
    v8 = f32_to_i64_trunc(v18 * 48000.0f);
    if (__builtin_expect(!!(v8 > 255), 0)) {
        v7 = 9;
        goto L_b8;
    }
L_b4:
    if (a1 - 1 < 2 || 1.0f > a2) {
        v7 = 0;
        goto L_b8;
    }
    v7 = 10;
    goto L_b8;
}
