#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141893410.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140077e40.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6c0.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/script/script_14084e5a0.h"

void sub_141893410(void *a1, struct s_141893410_1 *a2)
{
    void *v1, *v2;
    uint64_t v3;
    struct s_1418934c0_2 *v4;

    v1 = a1 + 160;
    *(uint64_u *)v1 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(v1 + 8) = 0x7f7fffff7f7fffff;
    v2 = a1 + 176;
    *(uint64_u *)v2 = 0xff7fffffff7fffff;
    *(uint64_u *)(v2 + 8) = 0xff7fffffff7fffff;
    sub_1418934c0(v1, a1 + 240, a1 + 272);
    if (a2 != NULL) {
        if (__builtin_expect(!!(((uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)v1, *(uint128_u *)v2)) & 7) != 7), 1)) {
            v3 = a2->f0x10_64;
            v4 = (struct s_1418934c0_2 *)sub_14036b6c0(v3);
            sub_1418934c0(v1, sub_1403744e0(v3), v4); return;
        }
    }
    return;
}

void sub_1418934c0(void *a1, struct s_1418934c0_1 *a2, struct s_1418934c0_2 *a3)
{
    void *v1, *v12;
    uint64_t v2, v3, v6, v13, v14;
    uint128_t v4, v5, v7, v9, v10, v11, v15, v16, v17;
    float v8;

    if (a2->f0x8_16 != 0) {
        v1 = a1 + 16;
        v2 = 0;
        v3 = 0;
        v4 = *(uint128_t *)a1;
        v5 = *(uint128_t *)v1;
        do {
            v2 = v2 + 1;
            v6 = a2->f0x0_64 + v3;
            v7 = *(uint128_u *)v6;
            v8 = *(float_u *)(v6 + 8);
            v9 = v_fmin_x86_32x4(v7, v4);
            v10 = v_fmax_x86_32x4(v7, v5);
            *(uint128_t *)a1 = v9;
            *(uint128_t *)v1 = v10;
            v11 = v_shuffle32x4(v7, (uint128_t)as_u32(v8 + *(float_u *)(a2->f0x0_64 + v3 + 12)), 0, 1, 4, 3);
            v4 = v_fmin_x86_32x4(v11, v9);
            v5 = v_fmax_x86_32x4(v11, v10);
            *(uint128_t *)a1 = v4;
            *(uint128_t *)v1 = v5;
            v3 = v3 + 24;
        } while (v2 < a2->f0x8_16);
    }
    if (a3->f0x8_16 != 0) {
        v12 = a1 + 16;
        v13 = 0;
        v14 = 0;
        v15 = *(uint128_t *)a1;
        v16 = *(uint128_t *)v12;
        do {
            v13 = v13 + 1;
            v17 = *(uint128_t *)(a3->f0x0_64 + v14);
            v15 = v_fmin_x86_32x4(v17, v15);
            v16 = v_fmax_x86_32x4(v17, v16);
            *(uint128_t *)a1 = v15;
            *(uint128_t *)v12 = v16;
            v14 = v14 + 48;
        } while (v13 < a3->f0x8_16);
    }
    return;
}
