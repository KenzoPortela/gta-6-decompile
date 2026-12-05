#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14025f510.h"
#include "unsorted/140049600.h"

int32_t sub_14025f510(uint8_t a1, void *a2)
{
    uint64_t v1, v2, v5, v13;
    uint32_t v3, v4, v6, v8, v9, v15, v16;
    float v7, v12, v14, v18;
    uint32_t v10;
    void *v11, *v17;

    v1 = *(uint64_u *)&g_146df5b88;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    v3 = a1;
    v4 = ((uint32_t)v2 & 0x7fff) % v3;
    v5 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    *(uint64_u *)&g_146df5b88 = v5;
    if (a1 == 0) {
        return 0;
    }
    if (__builtin_expect(!!(((uint8_t)v5 & 0x10) == 0), 0)) {
        v6 = 0;
        v7 = -3.4028235e38f;
        v8 = 0;
        v9 = a1;
        for (;;) {
            v10 = (int32_t)(v4 + v3 - v6) % (int32_t)v3;
            v11 = a2 + (int64_t)v10 * 12;
            v12 = (float)(int64_t)(uint64_t)*(uint32_u *)v11 / (float)(int64_t)(uint64_t)*(uint32_u *)(v11 + 4) - *(float_u *)(v11 + 8);
            v8 = v12 > v7 ? (uint32_t)v10 : v8;
            if (v9 == 1) {
                return v8;
            }
            v6 = v6 + 1;
            v7 = f32_max_x86(v12, v7);
            v9 = v9 - 1;
        }
    }
    v13 = 0;
    v14 = -3.4028235e38f;
    v8 = 0;
    v15 = a1;
    do {
        v16 = (uint32_t)(v13 + v4) % v3;
        v17 = a2 + ((uint64_t)(v16 * 3) << 2);
        v18 = (float)(int64_t)(uint64_t)*(uint32_u *)v17 / (float)(int64_t)(uint64_t)*(uint32_u *)(v17 + 4) - *(float_u *)(v17 + 8);
        v8 = v18 > v14 ? v16 : v8;
        v13 = (uint32_t)v13 + 1;
        v14 = f32_max_x86(v18, v14);
        v15 = v15 - 1;
    } while (v15 != 0);
    return v8;
}
