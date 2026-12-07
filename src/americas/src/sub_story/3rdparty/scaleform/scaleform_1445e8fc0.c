#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445e8fc0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/weapons/weapons_1401ca7b0.h"

void sub_1445e8fc0(struct s_1445e8fc0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v10, v12, v13, v14, v16, v17;
    void *v8;
    struct class_14663bde0 *v9;
    struct class_14663bde0 *v11;
    struct class_14663bde0 *v15;
    uint8_t local_30[4];
    uint8_t local_2c[4];

    v1 = a1->f0x8_64;
    if (v1 <= a3) {
        v2 = a1->f0x10_64;
        if (v2 >= a3) {
            a1->f0x8_64 = a3;
            return;
        }
        v3 = (a3 >> 2) + a3;
        if (v2 == v3) {
            a1->f0x8_64 = a3;
            return;
        }
        if (v3 == 0) goto L_b12;
        v4 = a1->f0x0_64;
        v5 = (v3 + 3) & 0xfffffffffffffffc;
        v6 = (v5 << 3) + (v5 << 4);
        if (v4 == 0) {
            v7 = (uint64_t)local_2c;
            goto L_b16;
        }
    } else {
        v8 = (void *)(a1->f0x0_64 + v1 * 24 - 8);
        do {
            sub_1445dbb40(v8);
            v1 = v1 - 1;
            v8 = v8 - 24;
        } while (a3 != v1);
        if (a1->f0x10_64 >> 1 <= a3) {
            a1->f0x8_64 = a3;
            return;
        }
        if (a3 == 0) goto L_b12;
        v4 = a1->f0x0_64;
        v5 = (a3 + 3) & 0xfffffffffffffffc;
        v6 = (v5 << 3) + (v5 << 4);
        if (v4 == 0) {
            v7 = (uint64_t)local_30;
            goto L_b16;
        }
    }
    v9 = *(ptr_u *)&g_14abcc310;
    v10 = v9->vt->vf11__purecall(v9, v4, v6);
    a1->f0x0_64 = v10;
    a1->f0x10_64 = v5;
    a1->f0x8_64 = a3;
    return;
L_b16:
    v11 = *(ptr_u *)&g_14abcc310;
    *(uint32_u *)v7 = 341;
    v12 = v11->vt->vf14__purecall(v11, a2, v6, v7);
    a1->f0x0_64 = v12;
    a1->f0x10_64 = v5;
    a1->f0x8_64 = a3;
    return;
L_b12:
    v13 = a1->f0x0_64;
    if (v13 == 0) {
        v14 = 0;
        a1->f0x10_64 = v14;
        a1->f0x8_64 = a3;
        return;
    }
    v15 = *(ptr_u *)&g_14abcc310;
    v15->vt->vf12__purecall(v15, v13);
    v16 = 0;
    v17 = 0;
    a1->f0x0_64 = v16;
    a1->f0x10_64 = v17;
    a1->f0x8_64 = a3;
    return;
}
