#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6eb80.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/streaming/streaming_1423d0c70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_1455c7060.h"

void sub_141f6eb80(uint64_t a1, struct s_141f6eb80_1 *a2, uint64_t a3, int32_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    int32_t v1;
    uint64_t v2, v5, v12, v15;
    uint32_t v3, v8, v9, v10, v14, v18;
    uint16_t v4;
    void *v6, *v7, *v13, *v16, *v17;
    bool v11;
    uint32_t local_b4;
    uint64_t local_b0;
    uint8_t local_a8[15];
    uint8_t local_99[89];

    v1 = f32_to_i32_trunc(f32_round_ceil((float)(int32_t)(uint32_t)a2->f0x8_16 / (float)a4));
    if (__builtin_expect(!!(v1 < 1), 1)) {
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
            *(ptr_u *)&local_99[65] = (void *)sub_1423d12c0;
            *(ptr_u *)&local_99[73] = (void *)sub_1423d1310;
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
    local_b4 = a3;
    v9 = 0;
    do {
        v10 = *(uint64_u *)(a6 + 8);
        v11 = (uint16_t)v10 != 0;
        if (__builtin_expect(!!(v11), 0)) {
            v12 = (uint32_t)(uint16_t)v10 << 2;
            local_b0 = v12;
            v13 = (void *)sub_144f97130(v12);
            memcpy(v13, *(uint64_u *)a6, local_b0);
            a3 = local_b4;
        } else {
            v13 = NULL;
        }
        v14 = a5;
        *(ptr_u *)v2 = a2;
        *(uint64_u *)(v2 + 8) = a1;
        *(uint8_t *)(v2 + 16) = 12;
        *(uint32_u *)(v2 + 20) = a3;
        *(uint32_u *)(v2 + 24) = a4;
        *(uint32_u *)(v2 + 28) = v9;
        *(uint32_u *)(v2 + 32) = v14;
        *(uint32_u *)(v2 + 48) = v10;
        if (__builtin_expect(!!(v11), 0)) {
            v15 = (uint32_t)(uint16_t)v10 << 2;
            v16 = (void *)sub_144f97130(v15);
            *(ptr_u *)(v2 + 40) = v16;
            memcpy(v16, v13, v15);
        } else {
            *(uint64_u *)(v2 + 40) = 0;
        }
        *(ptr_u *)(v2 + 56) = (void *)sub_1455c7060;
        *(ptr_u *)&local_99[65] = (void *)sub_1423d12c0;
        *(ptr_u *)&local_99[73] = (void *)sub_1423d1310;
        *(ptr_u *)&local_99[81] = (void *)sub_1423d1380;
        v17 = (void *)a7;
        VCALL(v17, 1)(v17, local_a8);
        if (__builtin_expect(!!(v13 != NULL), 0)) {
            sub_144d9c130(v13);
        }
        v18 = v9 + 1;
        a3 = local_b4;
        v9 = v18;
    } while ((uint32_t)v1 != v9);
    return;
}
