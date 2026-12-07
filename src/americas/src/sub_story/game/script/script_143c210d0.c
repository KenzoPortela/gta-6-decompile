#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c210d0.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/system/system_140324490.h"
#include "americas/src/sub_story/game/system/system_140324570.h"
#include "americas/src/sub_story/game/script/script_142082c70.h"
#include "americas/src/sub_story/game/script/script_142082c80.h"
#include "americas/src/sub_story/game/script/script_143c20d70.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"

void sub_143c210d0(uint32_t a1)
{
    struct s_143c210d0_32 *v1;
    struct s_143c210d0_33 *v2;
    uint32_t v3, v25;
    void *v4, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22,
        *v23, *v24, *v26, *v31, *v33;
    uint64_t v5, v6, v27, v28, v29, v30, v32;
    uint8_t local_78[88];

    v1 = (struct s_143c210d0_32 *)sub_142082c70(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_143c210d0_33 *)sub_144f93d60(v1->f0x24_32, v1->f0x28_64, 156);
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x24_32 == 0) {
        return;
    }
    v3 = v2->f0x20_32;
    if (v3 != 0) {
        v4 = (void *)v2->f0x28_64;
        v5 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 6);
        v6 = 0;
        do {
            v7 = v4 + v6;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v7 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v7 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v7 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v7 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v7 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v7 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v7 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v7 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v7 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v7 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v7 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v7 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v7 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = v7 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = v7 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v6 = v6 + 80;
        } while (v5 != v6);
    }
    v2->f0x24_32 = 0;
    if (v2->f0x8_32 != 0 || v2->f0x18_16 != 0) {
        sub_142082c80(v1, 0); return;
    }
    v23 = (void *)v1->f0xc8_64;
    sub_140324570(local_78, v23, v23 != NULL);
    v24 = (void *)v1->f0x28_64;
    v25 = v1->f0x24_32;
    if (v25 == 0) {
        v26 = v24;
    } else {
        v27 = (uint64_t)v25 << 3;
        v28 = v27 - 8;
        v29 = 0;
        for (;;) {
            v26 = v24 + v29;
            if (*(uint64_u *)v26 == (uint64_t)v2) break;
            v29 = v29 + 8;
            if (v27 == v29) goto L_b53;
        }
        if (v28 != v29) {
            v30 = v29 + 8;
            do {
                v31 = *(ptr_u *)(v24 + v30);
                if (v31 != v2) {
                    *(ptr_u *)v26 = v31;
                    v26 = v26 + 8;
                }
                v30 = v30 + 8;
            } while (v27 != v30);
        }
    }
    v32 = (uint64_t)v25 << 3;
    v33 = v24 + v32;
    if (v26 != v33) {
        memmove(v26, v33, v32 + v1->f0x28_64 - (uint64_t)v33);
        v1->f0x24_32 = v1->f0x24_32 - (uint32_t)(((uint64_t)v33 - (uint64_t)v26) >> 3);
    }
L_b53:
    VCALL(v2, 0)(v2, 1);
    sub_142082c80(v1, 1);
    sub_140324490(local_78);
    return;
}
