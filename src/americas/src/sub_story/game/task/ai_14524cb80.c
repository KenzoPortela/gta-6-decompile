#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14524cb80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1403265a0.h"
#include "americas/src/sub_story/game/audio/audio_140326970.h"
#include "americas/src/sub_story/game/weapons/weapons_14150c1c0.h"
#include "americas/src/sub_story/game/scene/scene_144dd2550.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_1451e51d0.h"

void sub_14524cb80(struct s_14524cb80_0 *a1)
{
    uint16_t v1, v32;
    struct s_14524cb80_32 *v2;
    uint32_t v3, v6, v7, v11, v12, v17, v18, v22, v24, v33, v34;
    uint64_t v4, v9, v20, v26, v30;
    struct s_14524cb80_33 *v5;
    void *v8, *v16, *v25, *v29;
    int32_t v10, v13, v14, v15;
    struct s_144dd2700_2 *v19;
    uint8_t v21, v23, v27, v28, v31;
    uint32_t local_28;
    uint32_t local_24;

    v1 = a1->f0x1416_16;
    if (((uint8_t)v1 & 1) == 0) {
        return;
    }
    v2 = (struct s_14524cb80_32 *)a1->f0x13f8_64;
    if (v2 == NULL) {
        return;
    }
    v3 = a1->f0xf0c_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        return;
    }
    v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
    if (v5 == NULL) {
        return;
    }
    v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
    if (((v6 >> 17) & 0x3ff) != v3 >> 22) {
        return;
    }
    v7 = v5->f0x30_32;
    if ((v6 & v7) != v7) {
        return;
    }
    v8 = (void *)v5->f0x0_64;
    if (v8 == NULL) {
        return;
    }
    v9 = (uint32_t)v4 * v5->f0x8_32;
    v10 = v2->f0x20_32;
    if (v10 != -1) {
        if ((int32_t)(*(uint32_u *)&g_14abbef40 - a1->f0x140c_32) >= v10) {
            v11 = v1;
            a1->f0x1416_16 = (v11 & 0xfffffefe) | 0x100;
            return;
        }
    }
    v12 = v2->f0x14_32;
    if (v12 != -1) {
        v13 = a1->f0x13e4_32;
        v14 = a1->f0x13e8_32;
        v15 = v13 > v14 ? v13 : v14;
        if (v15 >= 0) {
            if (v15 + v12 < *(uint32_u *)&g_14abbef40) {
                a1->f0x1408_32 = 0;
            }
        }
    }
    v16 = v8 + v9;
    v17 = a1->f0x4_32;
    if (v17 == 0) {
        v18 = v1;
    } else {
        v19 = (void *)a1 + 56;
        v20 = (uint64_t)v17 * 120;
        do {
            sub_144dd2700(v16, (void *)v19 - 40, v19);
            v19 = (void *)v19 + 120;
            v20 = v20 - 120;
        } while (v20 != 0);
        v18 = a1->f0x1416_16;
    }
    a1->f0x1416_16 = v18 & 0xff7f;
    v21 = a1->f0x1418_8;
    if (v21 != 3 && v21 >= 2) {
        v22 = v18 & 0xff77;
        a1->f0x1416_16 = v22;
        if ((v21 & 0xfe) == 2) goto L_b15;
        v23 = v21;
        v24 = v22;
    } else {
        a1->f0x13f6_8 = 1;
        a1->f0x141a_8 = 0;
        v25 = (void *)a1 + 3872;
        sub_144dd3330(*(uint32_u *)(a1->f0x13f8_64 + 24), &local_24);
        v26 = sub_14524ce50(v16, local_24, v25);
        v27 = a1->f0x13f5_8;
        a1->f0x141a_8 = v27 + (uint32_t)(v27 == 0);
        v24 = ((uint32_t)a1->f0x1416_16 & 0xfffffff7) + ((uint64_t)(uint8_t)v26 << 3);
        a1->f0x1416_16 = v24;
        v28 = a1->f0x1418_8;
        if ((v28 & 0xfe) == 2) goto L_b15;
        if ((uint8_t)v26 != 0) {
            v11 = v24 & 0xffef;
            goto L_b17;
        }
        v23 = v28;
    }
    if (v23 != 0) {
        v11 = v24 & 0xffef;
        goto L_b17;
    }
    if (a1->f0xf1e_8 == 0) {
        v11 = v24 & 0xffef;
        goto L_b17;
    }
L_b15:
    a1->f0x13f6_8 = 2;
    a1->f0x141b_8 = 0;
    v29 = (void *)a1 + 3872;
    sub_144dd3330(*(uint32_u *)(a1->f0x13f8_64 + 24), &local_28);
    v30 = sub_14524ce50(v16, local_28, v29);
    v31 = a1->f0x13f5_8;
    a1->f0x141b_8 = v31 != 0 ? (uint32_t)v31 : 2;
    v32 = a1->f0x1416_16;
    if ((uint8_t)v30 != 0) {
        v11 = (uint32_t)v32 | 0x10;
    } else {
        v33 = v32;
        v11 = v33 & 0xffef;
    }
L_b17:
    a1->f0x1416_16 = v11;
    v34 = *(uint32_u *)(a1->f0x13f8_64 + 28);
    if (v34 != -1 && a1->f0x1408_32 >= v34) {
        a1->f0x1416_16 = (v11 & 0xfffffefe) | 0x100;
    }
    return;
}

int32_t sub_14524ce50(struct s_140326b40_0 *a1, uint32_t a2, struct s_14524ce50_2 *a3)
{
    a3->f0x4d7_8 = a3->f0x4d7_8 | 2;
    a3->f0x4cc_32 = 0xffffffff;
    a3->f0x4d5_8 = 0;
    return sub_1451e59f0(a1, a2, a3);
}
