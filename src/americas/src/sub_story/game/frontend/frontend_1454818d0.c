#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1454818d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83b10.h"

void sub_1454818d0(struct s_1454818d0_0 *a1)
{
    uint64_t r11;
    struct s_1454818d0_32 *v1;
    uint32_t v2, v6, v8, v11, v12;
    uint16_t v3, v4, v5, v7;
    uint64_t v9;
    void *v10, *v13, *v14;

    v1 = (struct s_1454818d0_32 *)a1->f0x20ec0_64;
    v1->f0x32_16 = 0;
    v1->f0x436_16 = 0;
    v2 = *(uint32_u *)(v1->f0x28_64 + 20);
    v3 = v1->f0x434_16;
    v4 = v2 - v3;
    v5 = 256 - v3;
    if (__builtin_expect(!!((uint16_t)((uint32_t)v4 >> 2) >= v5), 0)) {
        v6 = f32_to_i32_trunc(f32_round_ceil((float)(int32_t)(uint32_t)v4 / (float)(int32_t)(int16_t)v5)) + 1;
        v7 = v4 / (uint16_t)v6;
        v8 = v6;
    } else {
        v7 = (uint32_t)v4 >> 2;
        v8 = (r11 & 0xffffffffffff0000) | 4;
    }
    if (v3 == 0) {
        v9 = 0;
    } else {
        v9 = 0;
        do {
            v10 = (void *)v1 + (v9 << 2);
            *(uint16_u *)(v10 + 52) = v9;
            *(uint16_u *)(v10 + 54) = 1;
            v9 = v9 + 1;
        } while (v3 != v9);
        v1->f0x32_16 = v9;
    }
    if (v7 == 0) {
        v11 = v3;
    } else {
        v11 = v3;
        do {
            v12 = (uint32_t)v9 + 1;
            v13 = (void *)v1 + ((uint64_t)(uint16_t)v9 << 2);
            *(uint16_u *)(v13 + 52) = v11;
            v11 = v11 + v8;
            *(uint16_u *)(v13 + 54) = v8;
            v9 = v12;
            v7 = v7 - 1;
        } while (v7 != 0);
        v1->f0x32_16 = v12;
        v9 = v12;
    }
    if ((uint16_t)v2 != (uint16_t)v11) {
        v1->f0x32_16 = v9 + 1;
        v14 = (void *)v1 + ((uint64_t)(uint16_t)v9 << 2);
        *(uint16_u *)(v14 + 52) = v11;
        *(uint16_u *)(v14 + 54) = v2 - v11;
    }
    sub_140b83b50(a1->f0x20eb8_64, v1); return;
}
