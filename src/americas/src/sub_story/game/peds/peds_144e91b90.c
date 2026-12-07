#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144e91b90.h"

void sub_144e91b90(void *a1, float a2, float a3, float a4)
{
    float v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v12, v14, v15, v16, v17;
    int32_t v10, v11;
    void *v13;
    uint8_t local_a0[8];

    v1 = a4 * 1.5f;
    v2 = sub_144e91d50(a2 - v1);
    v3 = sub_144e91d50(v1 + a2);
    v4 = sub_144e91d80(a3 - v1);
    v5 = sub_144e91d80(v1 + a3);
    *(uint32_u *)local_a0 = (uint32_t)sub_144e91d50(a2 - a4);
    v6 = sub_144e91d50(a2 + a4);
    v7 = sub_144e91d80(a3 - a4);
    v8 = sub_144e91d80(a3 + a4);
    if ((uint32_t)v2 > (uint32_t)v3) {
        return;
    }
    if ((uint32_t)v4 > (uint32_t)v5) {
        return;
    }
    v9 = (uint32_t)v4;
    v10 = (uint32_t)v3 + 1;
    v11 = (uint64_t)(uint32_t)v5 + 1;
    v12 = (uint32_t)v2;
    *(uint64_u *)local_a0 = *(uint32_u *)local_a0;
    v13 = (void *)((uint32_t)v2 * 80 + (uint64_t)a1 + 0x130068);
    do {
        if (((v12 > (uint32_t)v6) | (v12 < *(uint64_u *)local_a0)) == 0) {
            v14 = v9;
            do {
                if (__builtin_expect(!!(v14 >= (uint32_t)v7), 0)) {
                    if (v14 <= (uint32_t)v8) {
                        v15 = 2;
                        sub_144e91db0(a1, (uint32_t)v12, (uint32_t)v14, v15);
                        goto continue_b13;
                    }
                }
                if (*(uint8_t *)(v13 + v14) != 0) goto continue_b13;
                v16 = 1;
                sub_144e91db0(a1, (uint32_t)v12, (uint32_t)v14, v16);
            continue_b13:
                v14 = v14 + 1;
            } while (v11 != (uint32_t)v14);
        } else {
            v17 = v9;
            do {
                if (*(uint8_t *)(v13 + v17) == 0) {
                    sub_144e91db0(a1, (uint32_t)v12, (uint32_t)v17, 1);
                }
                v17 = v17 + 1;
            } while (v11 != (uint32_t)v17);
        }
        v12 = v12 + 1;
        v13 = v13 + 80;
    } while (v10 != (uint32_t)v12);
    return;
}

int32_t sub_144e91d50(float a1)
{
    int32_t v1, v2;

    v1 = f32_to_i32_trunc(f32_fma(a1, 0.001953125f, 30.0f));
    v2 = v1 < 59 ? v1 : 59;
    return ~(v2 >> 31) & v2;
}

int32_t sub_144e91d80(float a1)
{
    int32_t v1, v2;

    v1 = f32_to_i32_trunc(f32_fma(a1, 0.001953125f, 40.0f));
    v2 = v1 < 79 ? v1 : 79;
    return ~(v2 >> 31) & v2;
}

void sub_144e91db0(void *a1, int32_t a2, int32_t a3, uint32_t a4)
{
    uint32_t v1, v2;
    struct s_144e91db0_32 *v3;
    uint64_t v4;
    void *v5;

    *(uint8_t *)(a3 + ((int64_t)a2 * 80 + (uint64_t)a1) + 0x130068) = a4;
    if (__builtin_expect(!!(*(uint8_t *)((uint64_t)a1 + 0x131f18) != 1), 1)) {
        return;
    }
    v1 = *(uint32_u *)((uint64_t)a1 + 0x12b538);
    if (v1 == 0) {
        return;
    }
    v2 = a3 * 60 + a2;
    v3 = *(ptr_u *)(*(uint64_u *)((uint64_t)a1 + 0x12b530) + ((uint64_t)(v2 % v1) << 3));
    for (; v3 != NULL; v3 = v3->f0x8_64) {
        if (v2 != v3->f0x0_32) continue;
        v4 = v3->f0x4_32;
        v5 = *(ptr_u *)((uint64_t)a1 + 0x131330);
        if (a4 == 1 && *(uint8_t *)(v5 + v4) != 0) break;
        *(uint8_t *)(v5 + v4) = a4;
        return;
    }
    return;
}
