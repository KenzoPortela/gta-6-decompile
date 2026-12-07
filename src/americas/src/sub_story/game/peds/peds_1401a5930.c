#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1401a5930.h"
#include "americas/src/sub_story/game/physics/physics_140054850.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_14501c540.h"

void sub_1401a5930(struct class_1465a8b10 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v5, v7, v10, v17;
    uint16_t v2, v6, v13;
    struct s_1401a5930_32 *v3;
    uint64_t v4, v8, v12, v14, v15, v16, v18;
    bool v9;
    int32_t v11;
    uint16_t v19;
    uint8_t local_728[66];
    uint8_t local_6a8[32];
    uint8_t local_688[64];
    uint8_t local_648[1544];

    v1 = *(uint32_u *)(*(uint64_u *)(a1->f0x40_64 + (uint64_t)(uint32_t)(int8_t)(uint8_t)(a3 >> 16) * 72 + 16) + (uint64_t)(uint32_t)(int16_t)a3 * 336 + 304);
    if (__builtin_expect(!!(a1->f0xf6c_32 <= v1), 0)) {
        v2 = 0xffff;
    } else {
        v2 = *(uint16_u *)(a1->f0xf70_64 + ((uint64_t)v1 << 1));
    }
    *(v256_u *)local_6a8 = v256(0, 0, 0, 0);
    v3 = (struct s_1401a5930_32 *)a1->f0xf60_64;
    memset(local_648, 0, (int64_t)(int32_t)v3->f0x14_32);
    *(uint16_u *)&local_728[64] = v2;
    *(uint8_t *)(local_728 + v2 + 224) = 1;
    v4 = 1;
    v5 = 0;
    do {
        v4 = (uint32_t)v4 - 1;
        v6 = *(uint16_u *)(local_728 + (v4 << 1) + 64);
        v7 = *(uint32_u *)*(uint64_u *)(v3->f0x18_64 + (uint64_t)(uint32_t)v6 * 56 + 8);
        v8 = (uint64_t)(uint32_t)(int16_t)v7 * 336;
        v9 = ((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(*(uint64_u *)(a1->f0x40_64 + (uint64_t)(uint32_t)(int8_t)(uint8_t)(v7 >> 16) * 72 + 16) + v8 + 88)))(a2, v8)   != 0;
        if (v9) continue;
        v10 = v5 + 1;
        *(uint16_u *)(local_728 + ((uint64_t)v5 << 1) + 744) = v6;
        v11 = (uint32_t)sub_14501c540(v3, local_688, (uint16_t)v6, 96, 0, local_6a8);
        if (v11 < 1) {
            v5 = v10;
            continue;
        }
        v12 = 0;
        do {
            v13 = *(uint16_u *)(local_728 + (v12 << 1) + 160);
            v14 = (uint64_t)local_728 + v13 + 224;
            if (*(uint8_t *)v14 == 0) {
                *(uint8_t *)v14 = 1;
                *(uint16_u *)(local_728 + ((uint64_t)(uint32_t)v4 << 1) + 64) = v13;
                v4 = (uint32_t)v4 + 1;
            }
            v12 = v12 + 1;
        } while ((uint32_t)v11 != v12);
        v5 = v10;
    } while ((uint32_t)v4 != 0);
    if (v5 != 0) {
        v15 = 0;
        do {
            v16 = v15 + 1;
            v17 = *(uint32_u *)*(uint64_u *)(v3->f0x18_64 + (uint64_t)(uint32_t)*(int16_u *)(local_728 + (v15 << 1) + 744) * 56 + 8);
            v18 = *(uint64_u *)(a1->f0x40_64 + (uint64_t)(uint32_t)(int8_t)(uint8_t)(v17 >> 16) * 72 + 40) + ((uint64_t)(uint32_t)(int16_t)v17 << 1);
            v19 = atomic_add16(v18, 1);
            v15 = v16;
        } while (v5 != v15);
    }
    return;
}
