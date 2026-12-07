#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145450f30.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/camera/camera_140a4e450.h"

int32_t sub_145450f30(struct s_145450f30_0 *a1, uint32_t a2, uint64_t a3)
{
    int32_t v1, v16;
    void *v2, *v3, *v13, *v15, *v17, *v19;
    uint32_t v4;
    uint64_t v5, v7, v8, v9, v11, v18;
    float v6, v10, v12, v14;
    uint8_t local_318[704];

    v1 = a1->f0xf80_32;
    if (v1 >= 1) {
        v2 = (void *)a1 + 8;
        v3 = (void *)a1 + 24;
        v4 = 0;
        v5 = 0;
        v6 = 0.0f;
        do {
            if (__builtin_expect(!!((uint8_t)sub_1454510a0(*(uint32_u *)(v3 - 16), *(uint64_u *)v3, a2, a3) != 0), 0)) {
                *(uint32_u *)(local_318 + ((int64_t)(int32_t)v4 << 2) + 32) = v5;
                v4 = v4 + 1;
                v6 = v6 + *(float_u *)(v3 - 8);
            }
            v5 = v5 + 1;
            v3 = v3 + 24;
        } while ((uint64_t)v1 != v5);
        if (__builtin_expect(!!((int32_t)v4 > 0), 0)) {
            v7 = *(uint64_u *)&g_146df5b88;
            v8 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
            *(uint64_u *)&g_146df5b88 = v8;
            if ((float)(int32_t)((uint32_t)v8 & 0x7fff) * 3.051851e-5f > v6) {
                return 0xffffffff;
            }
            v9 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
            *(uint64_u *)&g_146df5b88 = v9;
            v10 = v6 * 3.051851e-5f * (float)(int32_t)((uint32_t)v9 & 0x7fff);
            v11 = 0;
            v12 = 0.0f;
            do {
                v13 = v2 + (int64_t)*(int32_u *)(local_318 + (v11 << 2) + 32) * 24;
                v14 = v12 + *(float_u *)(v13 + 8);
                v12 = v14;
                if (v14 > v10) {
                    v15 = v13 + 4;
                    return *(uint32_u *)v15;
                }
                v11 = v11 + 1;
            } while (v4 != v11);
            return 0xffffffff;
        }
    }
    v16 = a1->f0x1084_32;
    if (__builtin_expect(!!(v16 < 1), 1)) {
        return 0xffffffff;
    }
    v17 = (void *)a1 + 3972;
    v18 = 0;
    for (;;) {
        v19 = v17 + (v18 << 3);
        if (*(uint32_u *)v19 == a2) break;
        v18 = v18 + 1;
        if ((uint32_t)v16 == v18) {
            return 0xffffffff;
        }
    }
    v15 = v19 + 4;
    return *(uint32_u *)v15;
}

uint64_t sub_1454510a0(uint32_t a1, uint64_t a2, uint32_t a3, uint64_t a4)
{
    uint64_t v1;

    v1 = ~a4 & a2;
    return (v1 & 0xffffffffffffff00) | ((v1 == 0) & (a1 == a3));
}
