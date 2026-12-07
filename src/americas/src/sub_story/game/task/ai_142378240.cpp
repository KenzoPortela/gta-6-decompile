#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142378240.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_1426f1950.h"

void sub_142378240(struct s_142378240_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v22, *v27, *v28;
    struct class_14621e340 *v7;
    uint64_t v8, v18, v23;
    uint8_t v9, v10, v11, v15;
    uint32_t v12, v14, v17, v19, v21, v24, v26;
    struct s_142378240_32 *v13;
    struct s_142378240_33 *v16;
    struct s_142378240_34 *v20;
    struct s_142378240_35 *v25;
    uint8_t local_84[36];
    uint32_t local_5c;
    uint128_t local_58;

    *(uint64_u *)&local_84[12] = a4;
    *(uint64_u *)&local_84[20] = a3;
    *(ptr_u *)&local_84[28] = a2;
    v1 = (void *)a11;
    v2 = (void *)a10;
    v3 = (void *)a9;
    v4 = (void *)a8;
    v5 = (void *)a7;
    v6 = (void *)a6;
    *(uint64_u *)&local_84[4] = a5;
    v7 = (struct class_14621e340 *)sub_140871a00();
    if (v7 == NULL) {
        v8 = a1->f0x9c_32;
        v7 = NULL;
    } else {
        v9 = *(uint8_t *)v1;
        v10 = *(uint8_t *)v2;
        v11 = *(uint8_t *)v3;
        v12 = *(uint32_u *)v4;
        local_58 = *(uint128_t *)v5;
        v13 = ((struct s_14003d350_38 *)(*(ptr_u *)v6));
        if (v13 == NULL) {
            v14 = 0x1ffff;
        } else {
            v15 = v13->f0x30_8;
            v16 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v15 << 3))));
            v17 = (uint32_t)(((uint64_t)v13 - v16->f0x0_64) / v16->f0x8_32) & 0x1ffff;
            v14 = (((uint32_t)v15 & 0x1f) << 17) | v17 | ((*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) << 5) & 0xffc00000);
        }
        v18 = *(uint64_u *)*(uint64_u *)&local_84[4];
        if (v18 == 0) {
            v19 = 0x1ffff;
        } else {
            v20 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v21 = (uint32_t)((v18 - v20->f0x0_64) / v20->f0x8_32) & 0x1ffff;
            v19 = (*(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2)) & 0xfffe0000) | v21;
        }
        v22 = *(ptr_u *)&local_84[12];
        *(uint32_u *)local_84 = v19;
        v23 = *(uint64_u *)v22;
        if (v23 == 0) {
            v24 = 0x1ffff;
        } else {
            v25 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v26 = (uint32_t)((v23 - v25->f0x0_64) / v25->f0x8_32) & 0x1ffff;
            v24 = (*(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2)) & 0xfffe0000) | v26;
        }
        v27 = *(ptr_u *)&local_84[20];
        v28 = *(ptr_u *)&local_84[28];
        local_5c = v24;
        ((struct class_14621e340 *)(v7))->ctor(*(uint32_u *)v28, *(uint32_u *)v27, &local_5c, ((uint64_t)(local_84)), v14, ((uint64_t)(&local_58)), v12, v11, v10, v9);
        v8 = a1->f0x9c_32;
    }
    sub_140871790(v8, v7); return;
}
