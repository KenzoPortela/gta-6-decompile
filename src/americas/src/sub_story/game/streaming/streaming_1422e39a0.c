#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e39a0.h"
#include "americas/src/sub_story/game/audio/audio_145ea96a0.h"

int32_t sub_1422e39a0(void *a1, uint8_t a2, void *a3, uint64_t a4)
{
    uint64_t v1, v3, v4, v14, v16, v18;
    int32_t v2, v10, v17;
    double v5, v6, v7;
    bool v8, v9;
    uint8_t v11, v12, v13;
    uint16_t v15;
    float v19, v20, v21;

    if (a2 > 40) {
        return 0;
    }
    v1 = a2;
    if (!(((uint64_t)0x3f60000ff >> (v1 & 0x3f)) & 1)) {
        return 0;
    }
    if (__builtin_expect(!!(a2 > 7), 1)) {
        v2 = (uint32_t)a2 - 29;
        if (v2 > 4) {
            return 0;
        }
        switch ((uint64_t)v2) {
        case 0: case 3:
            v3 = *(uint64_u *)a1;
            v4 = sub_1422e3c30(a3, a4);
            break;
        case 1:
            return 0;
        case 2:
            v3 = *(uint64_u *)a1;
            v4 = sub_1422e3c30(a3, a4);
            break;
        case 4:
            v5 = *(double_u *)a1;
            v6 = as_f64((uint64_t)sub_1422e3c60(a3, a4));
            v7 = v5 - v6;
            *(double_u *)a1 = v6;
            v8 = !(f64_max_x86(f64_max_x86(1.0, f64_max_x86(as_f64(as_u64(v5) ^ 0x8000000000000000), v5)), f64_max_x86(as_f64(as_u64(v6) ^ 0x8000000000000000), v6)) * 9.999999960041972e-13 >= f64_max_x86(as_f64(as_u64(v7) ^ 0x8000000000000000), v7));
            return (uint32_t)v8 + 1;
        default:
            __unreachable();
        }
        *(uint64_u *)a1 = v4;
        v9 = v3 == v4;
        v10 = !v9;
        return v10 + 1;
    }
    switch (v1) {
    case 0:
        v11 = *(uint8_t *)a1;
        v12 = (uint8_t)sub_145ea96a0(a3, a4);
        *(uint8_t *)a1 = v12;
        v10 = v11 ^ v12;
        return v10 + 1;
    case 1:
        v13 = *(uint8_t *)a1;
        v14 = sub_1422e3bb0(a3, a4);
        *(uint8_t *)a1 = v14;
        v9 = v13 == (uint8_t)v14;
        v10 = !v9;
        return v10 + 1;
    case 2:
        v13 = *(uint8_t *)a1;
        v14 = sub_1422e3bb0(a3, a4);
        *(uint8_t *)a1 = v14;
        v9 = v13 == (uint8_t)v14;
        v10 = !v9;
        return v10 + 1;
    case 3:
        v15 = *(uint16_u *)a1;
        v16 = sub_1422e3bb0(a3, a4);
        *(uint16_u *)a1 = v16;
        v9 = v15 == (uint16_t)v16;
        v10 = !v9;
        return v10 + 1;
    case 4:
        v15 = *(uint16_u *)a1;
        v16 = sub_1422e3bb0(a3, a4);
        *(uint16_u *)a1 = v16;
        v9 = v15 == (uint16_t)v16;
        v10 = !v9;
        return v10 + 1;
    case 5:
        v17 = *(uint32_u *)a1;
        v18 = sub_1422e3be0(a3, a4);
        *(uint32_u *)a1 = v18;
        v9 = v17 == (uint32_t)v18;
        v10 = !v9;
        return v10 + 1;
    case 6:
        v17 = *(uint32_u *)a1;
        v18 = sub_1422e3be0(a3, a4);
        *(uint32_u *)a1 = v18;
        v9 = v17 == (uint32_t)v18;
        v10 = !v9;
        return v10 + 1;
    case 7:
        v19 = *(float_u *)a1;
        v20 = as_f32((uint32_t)sub_1422e3c00(a3, a4));
        v21 = v19 - v20;
        *(float_u *)a1 = v20;
        v8 = !(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v19) ^ 0x80000000), v19)), f32_max_x86(as_f32(as_u32(v20) ^ 0x80000000), v20)) * 1e-12f >= f32_max_x86(as_f32(as_u32(v21) ^ 0x80000000), v21));
        return (uint32_t)v8 + 1;
    default:
        __unreachable();
    }
}

int32_t sub_1422e3bb0(void *a1, uint64_t a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(((a2 < 2) | (a1 == NULL)) != 0), 0)) {
        v1 = 0;
    } else {
        v1 = strtol(a1, 0, 0);
    }
    return v1;
}

int32_t sub_1422e3be0(void *a1, uint64_t a2)
{
    if (__builtin_expect(!!(((a2 < 2) | (a1 == NULL)) != 0), 0)) {
        return 0;
    }
    return strtol(a1, 0, 0);
}

float sub_1422e3c00(void *a1, uint64_t a2)
{
    uint32_t v1;
    uint128_t v2;

    if (__builtin_expect(!!(((a2 < 2) | (a1 == NULL)) != 0), 0)) {
        v1 = 0;
    } else {
        v2 = strtod(a1, 0);
        v1 = as_u32((float)as_f64((uint64_t)v2));
    }
    return as_f32(v1);
}

int32_t sub_1422e3c30(void *a1, uint64_t a2)
{
    uint32_t v1;

    if (__builtin_expect(!!(((a2 < 2) | (a1 == NULL)) != 0), 0)) {
        v1 = 0;
    } else {
        v1 = (uint32_t)strtol(a1, 0, 0);
    }
    return v1;
}

double sub_1422e3c60(void *a1, uint64_t a2)
{
    if (__builtin_expect(!!(((a2 < 2) | (a1 == NULL)) != 0), 0)) {
        return 0.0;
    }
    return strtod(a1, 0);
}
