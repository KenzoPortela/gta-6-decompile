#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140da0b00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14003f420.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1402b5780.h"
#include "americas/src/sub_story/game/peds/peds_1402e3aa0.h"

void sub_140da0b00(struct class_1465a8b10 *a1)
{
    uint32_t v1;

    v1 = atomic_add32((uint64_t)&a1->f0xf20_32, 0xffffffff);
    if (v1 == 1) {
        sub_140da0b10(a1); return;
    }
    return;
}

void sub_140da0b10(struct class_1465a8b10 *a1)
{
    uint64_t v1, v10, v11, v15, v18, v20;
    uint32_t v2, v4, v5, v6, v7, v13, v14, v16, v17, v19;
    struct s_140da0b10_32 *v3;
    void *v8, *v9;
    struct s_140da0b10_33 *v12;
    bool v21;

    sub_1402b5780(*(uint64_u *)&g_1499aad40, a1->f0xf2c_32, 0);
    if (a1->f0x68c_32 != 0) {
        v1 = 0;
        do {
            v2 = *(uint32_u *)((void *)a1 + (v1 << 2) + 1680);
            if (v2 == 0x1ffff) goto continue_b3;
            v3 = *(ptr_u *)&g_14ab5cff8;
            v4 = v2 & 0x1ffff;
            v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
            if ((v2 ^ v5) > 0x1ffff) goto continue_b3;
            v6 = v3->f0x30_32;
            v7 = v5 & v6;
            if (v7 != v6) goto continue_b3;
            v8 = (void *)v3->f0x0_64;
            if (v8 == NULL) goto continue_b3;
            v9 = v8 + v4 * v3->f0x8_32;
            v10 = *(uint64_u *)(v9 + 184);
            if (v10 != 0) {
                ((fn_t)v10)(((uint64_t)v9 + 135) & 0xfffffffffffffff0, v6, v7);
            }
            v11 = *(uint64_u *)(v9 + 112);
            if (v11 != 0) {
                ((fn_t)v11)(((uint64_t)v9 + 31) & 0xfffffffffffffff0);
            }
            v12 = *(ptr_u *)&g_14ab5cff8;
            v13 = ((uint64_t)v9 - v12->f0x0_64) / v12->f0x8_32;
            v14 = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000) | v13;
            v15 = v12->f0x20_64;
            v16 = v14 < 0xfffe0000 ? v14 + 0x20000 : (v13 & 0x1ffff) | 0x20000;
            v17 = atomic_add32((uint64_t)&v12->f0x10_32, 0xffffffff);
            v18 = v16 & 0x1ffff;
            v19 = v16 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v12->f0x28_64 + (v18 << 2)) = ((uint32_t)v15 & 0x1ffff) | v19;
                v20 = atomic_cas64((uint64_t)&v12->f0x20_64, v15, ((v15 & 0xffffffff00000000) | v18) + 0x100000000);
                v21 = v15 == v20;
                if (v15 != v20) {
                    v15 = v21 ? v15 : v20;
                } else {
                    break;
                }
            }
            if (v12->f0x18_64 != 0) {
                sub_140189080(v12, v9);
            }
        continue_b3:
            v1 = v1 + 1;
        } while (v1 < a1->f0x68c_32);
    }
    a1->f0xc34_32 = 0;
    a1->f0x68c_32 = 0;
    return;
}
