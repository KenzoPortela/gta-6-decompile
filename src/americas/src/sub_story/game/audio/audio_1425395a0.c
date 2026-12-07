#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1425395a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/audio/audio_144eaa5c0.h"

void sub_1425395a0(struct s_1425395a0_0 *a1, uint32_t a2, struct s_1425395a0_2 *a3)
{
    int32_t v1, v2, v4, v10, v12, v16, v19, v20, v23, v24, v26, v29;
    void *v3, *v5, *v6, *v7, *v8, *v11, *v13, *v14, *v15, *v17, *v18, *v21, *v22, *v25, *v27, *v28, *v30;
    uint64_t v9;
    struct s_1425395a0_32 *v31, *v32;

    v1 = a1->f0x4_32;
    if (v1 <= a2) {
        return;
    }
    v2 = a1->f0x14_32;
    v3 = (void *)a1->f0x8_64;
    v4 = v1 - 1;
    if (v4 != a2) {
        v5 = v3 + ((uint64_t)v4 << 3);
        v6 = *(ptr_u *)v5;
        v7 = v3 + ((uint64_t)a2 << 3);
        v8 = *(ptr_u *)v7;
        if (v8 == v6) {
            v9 = v4;
            v10 = v9;
        } else {
            *(uint64_u *)v5 = 0;
            *(ptr_u *)v7 = v6;
            if (v8 == NULL) {
                v10 = v4;
                v9 = v4;
            } else {
                VCALL(v8, 0)(v8, 1, v4, v6);
                v9 = a1->f0x4_32 - 1;
                v3 = (void *)a1->f0x8_64;
                v10 = v9;
            }
        }
    } else {
        v10 = a2;
        v9 = v4;
    }
    a1->f0x4_32 = v10;
    v11 = *(ptr_u *)(v3 + (v9 << 3));
    if (v11 != NULL) {
        VCALL(v11, 0)(v11, 1, v9);
        v10 = a1->f0x4_32;
    }
    if (v10 <= a2) {
        v12 = rol32(0xfffffffe, (uint8_t)a2 & 0x1f);
        v13 = (void *)a1 + ((uint64_t)(a2 >> 5) << 2);
        v14 = v13 + 16;
        *(uint64_u *)v14 = (uint128_t)*(uint64_u *)v14 & v_shuffle32x4((uint128_t)v12, (uint128_t)v12, 0, 0, 0, 0);
        v15 = v13 + 24;
        *(uint32_u *)v15 = *(uint32_u *)v15 & v12;
    } else {
        v16 = (uint8_t)v10 & 0x1f;
        v17 = (void *)a1 + (v10 >> 5 << 2);
        v18 = v17 + 16;
        v19 = *(uint32_u *)v18;
        v20 = ~((uint32_t)1 << (v10 & 0x1f));
        *(uint32_u *)v18 = v19 & v20;
        v21 = (void *)a1 + (a2 >> 5 << 2);
        v22 = v21 + 16;
        v23 = (uint32_t)1 << ((uint8_t)a2 & 0x1f);
        v24 = ~((uint32_t)1 << (a2 & 0x1f));
        *(uint32_u *)v22 = (*(uint32_u *)v22 & v24) | (-(int32_t)(lshr32(v19, v16) & 1) & v23);
        v25 = v17 + 20;
        v26 = *(uint32_u *)v25;
        *(uint32_u *)v25 = v26 & v20;
        v27 = v21 + 20;
        *(uint32_u *)v27 = (*(uint32_u *)v27 & v24) | (-(int32_t)(lshr32(v26, v16) & 1) & v23);
        v28 = v17 + 24;
        v29 = *(uint32_u *)v28;
        *(uint32_u *)v28 = v29 & v20;
        v30 = v21 + 24;
        *(uint32_u *)v30 = (*(uint32_u *)v30 & v24) | (-(int32_t)(lshr32(v29, v16) & 1) & v23);
    }
    if (__builtin_expect(!!(v2 != 0 && a1->f0x14_32 == 0), 1)) {
        v31 = (struct s_1425395a0_32 *)a3->f0x340_64;
        if (v31 != NULL) {
            v32 = (struct s_1425395a0_32 *)sub_144eaa5c0(v31->f0x9c_32);
            if (v32 != NULL) {
                sub_1410197f0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 552), v32);
            }
        }
    }
    return;
}
