#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6edb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/streaming/streaming_1423d0c70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_141f6edb0(uint64_t a1, struct s_141f6edb0_1 *a2, uint64_t a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint32_t a8)
{
    int32_t v1;
    uint64_t v2, v5, v13, v16;
    uint32_t v3, v8, v9, v10, v11, v15, v19;
    uint16_t v4;
    void *v6, *v7, *v14, *v17, *v18;
    bool v12;
    uint32_t local_b4;
    uint64_t local_b0;
    uint8_t local_a8[15];
    uint8_t local_99[89];

    v1 = f32_to_i32_trunc(f32_round_ceil((float)(int32_t)(uint32_t)a2->f0x8_16 / (float)(int32_t)a4));
    if (__builtin_expect(!!(v1 <= 0), 1)) {
        return;
    }
    v2 = (uint64_t)local_99 & 0xfffffffffffffff0;
    if (v2 == 0) {
        v3 = v1;
        for (;;) {
            v4 = *(uint16_u *)(a6 + 8);
            if (v4 != 0) {
                v5 = (uint32_t)v4 << 2;
                v6 = (void *)sub_144f97130(v5);
                memcpy(v6, *(uint64_u *)a6, v5);
            } else {
                v6 = NULL;
            }
            v7 = (void *)a7;
            *(ptr_u *)&local_99[65] = (void *)sub_1423d13b0;
            *(ptr_u *)&local_99[73] = (void *)sub_1423d1400;
            *(ptr_u *)&local_99[81] = (void *)sub_1423d1380;
            VCALL(v7, 1)(v7, local_a8);
            if (v6 != NULL) {
                sub_144d9c130(v6);
            }
            v8 = v3 - 1;
            if (v3 == 1) {
                return;
            }
            v3 = v8;
        }
    }
    local_b4 = a4;
    v9 = a3;
    v10 = 0;
    for (;;) {
        v11 = *(uint64_u *)(a6 + 8);
        v12 = (uint16_t)v11 != 0;
        if (__builtin_expect(!!(v12), 0)) {
            v13 = (uint32_t)(uint16_t)v11 << 2;
            local_b0 = v13;
            v14 = (void *)sub_144f97130(v13);
            memcpy(v14, *(uint64_u *)a6, local_b0);
            v9 = a3;
            a4 = local_b4;
        } else {
            v14 = NULL;
        }
        v15 = a5;
        *(ptr_u *)v2 = a2;
        *(uint64_u *)(v2 + 8) = a1;
        *(uint8_t *)(v2 + 16) = 12;
        *(uint32_u *)(v2 + 20) = v9;
        *(uint32_u *)(v2 + 24) = a4;
        *(uint32_u *)(v2 + 28) = v10;
        *(uint32_u *)(v2 + 32) = v15;
        *(uint32_u *)(v2 + 48) = v11;
        if (__builtin_expect(!!(v12), 0)) {
            v16 = (uint32_t)(uint16_t)v11 << 2;
            v17 = (void *)sub_144f97130(v16);
            *(ptr_u *)(v2 + 40) = v17;
            memcpy(v17, v14, v16);
        } else {
            *(uint64_u *)(v2 + 40) = 0;
        }
        *(uint32_u *)(v2 + 56) = a8;
        *(ptr_u *)&local_99[65] = (void *)sub_1423d13b0;
        *(ptr_u *)&local_99[73] = (void *)sub_1423d1400;
        *(ptr_u *)&local_99[81] = (void *)sub_1423d1380;
        v18 = (void *)a7;
        VCALL(v18, 1)(v18, local_a8);
        if (__builtin_expect(!!(v14 != NULL), 0)) {
            sub_144d9c130(v14);
        }
        a4 = local_b4;
        v19 = v10 + 1;
        if ((uint32_t)v1 == v19) break;
        v9 = a3;
        v10 = v19;
    }
    return;
}
