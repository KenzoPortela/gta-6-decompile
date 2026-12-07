#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1423dd240.h"
#include "americas/src/sub_story/game/task/ai_14058eb40.h"

void class_1462b4ca0::vf24(void *a2, void *a3)
{
    struct s_1423dd240_32 *v1;
    int32_t v2;
    float v3, v11, v12;
    void *v4, *v13;
    uint128_t v5;
    uint64_t v6, v7, v8, v9, v10;
    uint8_t local_c58[3104];

    v1 = (struct s_1423dd240_32 *)this->f0x60_64;
    if (v1 == NULL) {
        *(uint128_t *)a2 = 0;
        return;
    }
    v2 = 0;
    v3 = 0.0f;
    do {
        if (v2 <= 255) {
            v4 = (void *)v1->f0x0_64;
            v5 = VCALL(v4, 25)(v4);
            v6 = v2;
            *(uint32_u *)(local_c58 + (v6 << 2) + 32) = v5;
            *(uint64_u *)(local_c58 + (v6 << 3) + 1056) = v1->f0x0_64;
            v2 = v2 + 1;
            v3 = as_f32((uint32_t)v5) + v3;
        }
        v1 = (struct s_1423dd240_32 *)v1->f0x8_64;
    } while (v1 != NULL);
    if (v2 < 1) {
        *(uint128_t *)a2 = 0;
        return;
    }
    v7 = *(uint64_u *)a3;
    v8 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
    *(uint64_u *)a3 = v8;
    if (__builtin_expect(!!(v2 != 1), 0)) {
        v9 = (uint32_t)(v2 - 1);
        v10 = 0;
        v11 = v3 * 1.1920929e-7f * (float)(int32_t)((uint32_t)v8 & 0x7fffff);
        for (;;) {
            v12 = *(float_u *)(local_c58 + (v10 << 2) + 32);
            if (v12 > v11) break;
            v10 = v10 + 1;
            if (v9 == v10) {
                v13 = *(ptr_u *)(local_c58 + (v9 << 3) + 1056);
                VCALL(v13, 24)(v13, a2, a3); return;
            }
            v11 = v11 - v12;
        }
        v9 = (uint32_t)v10;
    } else {
        v9 = 0;
    }
    v13 = *(ptr_u *)(local_c58 + (v9 << 3) + 1056);
    VCALL(v13, 24)(v13, a2, a3); return;
}
