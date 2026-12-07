#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14517d9b0.h"
#include "americas/src/sub_story/game/physics/physics_14006add0.h"
#include "americas/src/sub_story/game/script/script_1402ad250.h"
#include "americas/src/sub_story/game/renderer/renderer_140b71a50.h"
#include "americas/src/sub_story/game/peds/peds_140f56c20.h"
#include "americas/src/sub_story/game/task/ai_141437660.h"
#include "americas/src/sub_story/game/renderer/renderer_144ed4d10.h"

void sub_14517d9b0(void)
{
    uint64_t rdx;
    uint32_t v1, v2, v3, v8, v9, v12, v17, v18, v19;
    void *v4;
    uint8_t v5;
    uint64_t v6, v7, v11, v16;
    struct s_14517d9b0_32 *v10;
    int32_t v13, v14, v15;

    if ((uint8_t)sub_144ed5040() != 0) {
        return;
    }
    if (*(uint8_t *)&g_14927f920 != 1) {
        return;
    }
    v1 = *(uint32_u *)&g_14927f914;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)&g_14927f9ac;
    v3 = *(uint32_u *)&g_14927fa40;
    v4 = *(ptr_u *)&g_14927f918;
    v5 = *(uint8_t *)&g_1492def81;
    v6 = (uint64_t)v1 << 3;
    v7 = 0;
    v8 = v3;
    v9 = v2;
    do {
        v10 = *(ptr_u *)(v4 + v7);
        if (__builtin_expect(!!((v5 & 1) != 0), 1)) {
            v11 = (rdx & 0xffffffffffffff00) | (uint8_t)(1.0f > v10->f0x34_f32);
        } else {
            v12 = v10->f0xd4_32;
            v13 = v10->f0xd0_32 + v12 - v10->f0xd8_32;
            if (!(v10->f0x34_f32 >= 1.0f)) {
                if (__builtin_expect(!!(v10->f0x31_8 == 1), 1)) {
                    v14 = v10->f0xe4_32;
                    v15 = v13 > v14 ? v13 : v14;
                    if (v3 == v2) {
                        v16 = v9;
                    } else if (v10->f0x180_8 != 0) {
                        v16 = v8;
                    } else {
                        v16 = v9;
                    }
                    if ((int32_t)v16 >= v15 + 10) {
                        v17 = v15;
                        v11 = 0;
                        v8 = v8 - v17;
                        v9 = v9 - v17;
                        goto continue_b5;
                    }
                } else {
                    if (v3 == v2) {
                        v16 = v9;
                    } else if (v10->f0x180_8 != 0) {
                        v16 = v8;
                    } else {
                        v16 = v9;
                    }
                    if ((int32_t)v16 >= v13) {
                        v18 = v13;
                        v11 = 0;
                        goto L_b14;
                    }
                }
                v19 = v12;
                v11 = (v16 & 0xffffffffffffff00) | 1;
                v9 = v9 - v19;
                v8 = v8 - v19;
                goto continue_b5;
            }
            v18 = v13;
            v11 = 0;
        L_b14:
            v8 = v8 - v18;
            v9 = v9 - v18;
        }
    continue_b5:
        sub_14517dae0(v10, v11);
        v7 = v7 + 8;
        rdx = __clobbered_rdx;
    } while (v6 != v7);
    return;
}

void sub_14517dae0(struct s_14517dae0_0 *a1, uint8_t a2)
{
    if (a1->f0x31_8 == a2) {
        return;
    }
    a1->f0x31_8 = a2;
    if (a2 != 0) {
        a1->f0xe4_32 = a1->f0xd0_32 + a1->f0xd4_32 - a1->f0xd8_32;
    }
    sub_14006add0(a1, 2, a2); return;
}
