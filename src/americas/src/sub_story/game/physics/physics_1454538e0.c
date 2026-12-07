#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1454538e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140a5cd00.h"
#include "americas/src/sub_story/game/peds/peds_140a5d040.h"
#include "americas/src/sub_story/game/peds/peds_140a5d2c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14148dbc0.h"

void sub_1454538e0(struct s_1454538e0_0 *a1, struct s_140a5d040_1 *a2, uint8_t a3)
{
    uint32_t v1, v4, v5, v6, v7, v9, v10, v11, v15;
    struct s_1454538e0_32 *v2;
    void *v3, *v8;
    uint64_t v12, v16;
    struct s_1454538e0_33 *v13;
    struct s_140a5d040_0 *v14;

    v1 = a1->f0x3c_32;
    v2 = *(ptr_u *)&g_14abb6918;
    if (v1 == 0x1ffff) {
        v3 = (void *)v2->f0x28_64;
    } else {
        v3 = (void *)v2->f0x28_64;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3 + ((uint64_t)v4 << 2));
        if ((~v5 & v2->f0x30_32) == 0) {
            if ((v5 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                if (v4 * v2->f0x8_32 + v2->f0x0_64 == (uint64_t)a2) goto L_b4;
            }
        }
    }
    v6 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    a1->f0x3c_32 = (*(uint32_u *)(v3 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
L_b4:
    sub_140a5d2c0(a1);
    v7 = a1->f0x8_32;
    v8 = (void *)a1->f0x10_64;
    v9 = v7 << 4;
    if (v9 == 0) {
        v10 = 0;
    } else {
        v10 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v10 >> 4) * 272 + (v10 & 0xf)))) break;
            v11 = v10 + 1;
            if (v9 == v11) {
                v10 = v9;
                break;
            }
            v10 = v11;
        }
    }
    v12 = (uint64_t)(v10 >> 4) * 272 + (uint8_t)(v10 << 4);
    if (v12 == (uint64_t)(v7 & 0xfffffff) * 272) {
        return;
    }
    v13 = v8 + (v12 + 16);
    do {
        v14 = (struct s_140a5d040_0 *)v13->f0x8_64;
        sub_140a5d040(v14, a2, ((uint64_t)v14 == a1->f0x0_64) & a3);
        if (v10 == v9) {
            v15 = v9;
            goto continue_b18;
        }
        v15 = v10 + 1;
        for (;;) {
            if (v15 >= v9) {
                if (v15 == v9) {
                    v15 = v9;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v15 >> 4) * 272 + (v15 & 0xf)))) break;
            v15 = v15 + 1;
        }
    continue_b18:
        v16 = ((v15 & 0xf) << 4) + ((uint64_t)(v15 >> 4) * 272 + (uint64_t)v8);
        v13 = (struct s_1454538e0_33 *)(v16 + 16);
        v10 = v15;
    } while (v16 != (uint64_t)(a1->f0x8_32 & 0xfffffff) * 272 + a1->f0x10_64);
    return;
}
