#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c35620.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14017e0b0.h"
#include "americas/src/sub_story/game/peds/peds_1403050b0.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/task/ai_14040ca90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407923e0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_145cc3120.h"
#include "americas/src/sub_story/game/camera/camera_145eb97b0.h"

int32_t sub_143c35620(struct s_143c35620_0 *a1)
{
    uint128_t v1, v8, v10, v15, v16, v17, v18, v22;
    uint32_t v2, v3, v20, v27;
    uint64_t v4, v6, v24;
    struct s_143c35620_32 *v5;
    struct s_140872830_2 *v7;
    void *v9;
    struct s_140872830_3 *v11;
    uint8_t v12, v13, v19, v25;
    v256_t v14, v21;
    uint16_t v23;
    struct s_143c35620_33 *v26;
    uint8_t local_f8[56];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[56];

    v1 = *(uint128_u *)(((char *)((void *)a1)) + 20);
    v2 = a1->f0x4_32;
    v3 = a1->f0x8_32;
    v4 = a1->f0xc_64;
    v5 = (struct s_143c35620_32 *)sub_145cc3120(a1->f0x0_32);
    if (v5 == NULL) {
        return 0;
    }
    v6 = ((uint64_t)v3 << 32) | v2;
    *(uint64_u *)local_f8 = v6;
    *(uint64_u *)&local_f8[8] = v4;
    if (v6 != 0) {
        v7 = (struct s_140872830_2 *)sub_140350170(((struct s_1404372d0_0 *)(local_f8)));
    } else {
        v7 = NULL;
    }
    v8 = *(uint128_t *)(((char *)((void *)a1)) + 48);
    if (v7 != NULL) {
        if (((uint8_t)movemask32x4(v_fcmp_oeq32x4(v8, 0)) & 7) == 7) {
            local_b8 = *(uint128_t *)(((char *)((void *)v7)) + 112);
            sub_144dc3790(&local_b8, local_f8);
            v8 = *(uint128_t *)local_f8;
        }
    }
    v9 = ((char *)((void *)a1)) + 64;
    v10 = v_fadd32x4(v8, *(uint128_u *)v9);
    if (v1 == 0) {
        v11 = NULL;
    } else {
        *(uint64_u *)local_f8 = v1;
        *(uint64_u *)&local_f8[8] = (uint64_t)(v1 >> 64);
        if ((uint64_t)v1 != 0) {
            v11 = (struct s_140872830_3 *)sub_140350170(((struct s_1404372d0_0 *)(local_f8)));
        } else {
            v11 = NULL;
        }
    }
    local_98 = v10;
    sub_140872830(v5, &local_98, v7, v11);
    local_a8 = *(uint128_t *)v9;
    ((struct class_14667b850 *)((struct class_14667b850 *)v5))->vf26(&local_a8);
    sub_145eb97b0(v5, a1->f0x80_8);
    v5->f0x74_32 = a1->f0x7c_32;
    sub_1408726e0(v5, a1->f0x83_8);
    sub_140872700(v5, a1->f0x84_8);
    sub_140dbdf50(((struct s_140185da0_0 *)(local_f8)));
    v12 = *(uint8_t *)&local_f8[52];
    v13 = a1->f0x82_8;
    v14 = *(v256_t *)&g_146163840;
    v15 = *(uint128_u *)(((char *)((void *)a1)) + 84);
    v16 = v_shuffle64x2(v15, *(uint128_u *)(((char *)((void *)a1)) + 80), 0, 2);
    __unknown("unlifted vpermps mem=read",   a1,   trunc128_256(v14),   extract128_256(v14, 128),   &v17,   &v18);
    v19 = (a1->f0x85_8 << 3) | ((v12 & 0xe1) | (v13 << 2));
    v20 = a1->f0x78_32;
    *(v256_u *)local_f8 = v_shuffle32x8(concat256_128(v17, v18), zext256_128(v_shuffle32x4(v16, v15, 2, 0, 5, 7)), 8, 9, 10, 3, 4, 5, 6, 7);
    *(uint32_u *)&local_f8[32] = (uint32_t)(v15 >> 64);
    *(uint32_u *)&local_f8[40] = v20;
    *(uint8_t *)&local_f8[52] = (a1->f0x86_8 << 4) | v19 | 2;
    *(uint64_u *)&local_f8[44] = a1->f0x88_64;
    *(uint32_u *)&local_f8[36] = a1->f0x90_32;
    v21 = *(v256_u *)local_f8;
    v22 = *(uint128_u *)&local_f8[24];
    v23 = *(uint16_u *)&local_f8[53];
    *(uint32_u *)&local_88[40] = *(uint32_u *)&local_f8[40];
    v24 = *(uint64_u *)&local_f8[44];
    *(uint16_u *)&local_88[53] = v23;
    *(uint64_u *)&local_88[44] = v24;
    v25 = *(uint8_t *)&local_f8[52];
    *(v256_u *)local_88 = v21;
    *(uint128_u *)&local_88[24] = v22;
    *(uint8_t *)&local_88[52] = v25;
    *(uint8_t *)&local_88[55] = *(uint8_t *)&local_f8[55];
    v26 = (struct s_143c35620_33 *)sub_140dbe000(v5, ((struct s_140057960_0 *)(local_88)));
    if (v26 == NULL) {
        v27 = 0;
    } else {
        v27 = v26->f0x10c_32;
    }
    VCALL(v5, 0)(v5, 1);
    return v27;
}
