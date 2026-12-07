#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455247a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"

int8_t sub_1455247a0(struct s_1455247a0_0 *a1, struct s_1455247a0_1 *a2, float a3, struct s_1455247a0_3 *a4)
{
    struct s_1455247a0_32 *v1;
    uint32_t v2, v3, v4, v10;
    void *v5, *v8, *v11, *v12, *v13, *v14, *v15;
    uint64_t v6, v7, v9, v17;
    float v16, v18;

    if (__builtin_expect(!!((a4->f0x3a_32 & 0x2000400) == 0), 1)) {
        if ((a1->f0xc_8 & 0x40) != 0 || (a2->f0xc_8 & 0x40) != 0) {
            return 1;
        }
    }
    if (__builtin_expect(!!(a1 == NULL || a2 == NULL), 0)) {
        return 1;
    }
    v1 = (struct s_1455247a0_32 *)a4->f0x70_64;
    v2 = a1->f0x14_32;
    v3 = a2->f0x14_32;
    v4 = v1->f0x4_32;
    if (v4 != 0) {
        v5 = (void *)v1 + 8;
        v6 = ((uint64_t)v4 << 2) + ((uint64_t)v4 << 3);
        v7 = 0;
        do {
            v8 = (void *)v1 + v7;
            if (*(uint32_u *)(v8 + 8) == v2 && *(uint32_u *)(v8 + 12) == v3) {
                v9 = v4;
                goto L_b12;
            }
            v7 = v7 + 12;
        } while (v6 != v7);
        if (v4 >= 20) {
            v10 = a4->f0x6c_32;
            if (v10 == -1) {
                v9 = v4;
                goto L_b12;
            }
            v11 = v5 + (uint64_t)v10 * 12;
            v12 = v11 + 8;
            if (!(*(float_u *)v12 > a3)) {
                v9 = v4;
                goto L_b12;
            }
            *(uint32_u *)v11 = v2;
            *(uint32_u *)(v11 + 4) = v3;
            v9 = v4;
            *(float_u *)v12 = a3;
            goto L_b12;
        }
    }
    v9 = (uint64_t)v4 + 1;
    v13 = (void *)v1 + (uint64_t)v4 * 12;
    v1->f0x4_32 = v9;
    *(uint32_u *)(v13 + 8) = v2;
    *(uint32_u *)(v13 + 12) = v3;
    v14 = v13 + 16;
    *(float_u *)v14 = a3;
L_b12:
    v15 = (void *)v1 + 16;
    v16 = 0.0f;
    v17 = 0;
    do {
        v18 = *(float_u *)v15;
        if (__builtin_expect(!!(v18 > v16), 0)) {
            a4->f0x6c_32 = v17;
            v16 = v18;
        }
        v17 = v17 + 1;
        v15 = v15 + 12;
    } while (v9 != v17);
    return 1;
}
