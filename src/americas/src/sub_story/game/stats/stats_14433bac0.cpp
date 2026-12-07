#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14433bac0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/frontend/frontend_140294b60.h"
#include "americas/src/sub_story/game/peds/peds_14078d0c0.h"
#include "americas/src/sub_story/game/system/system_14193f3d0.h"
#include "americas/src/sub_story/game/stats/stats_141caad40.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

void sub_14433bac0(struct s_14433bac0_0 *a1)
{
    uint32_t v1, v4, v5, v6, v8, v9, v12, v14;
    struct s_14433bac0_33 *v2;
    struct s_14433bac0_32 *v3;
    struct s_14433bac0_34 *v7;
    void *v10, *v15;
    uint64_t v11, v29, v31;
    struct s_14433bac0_35 *v13;
    uint128_t v16, v17, v18, v19, v20, v21, v22, v25, v27;
    float v23, v24, v26;
    struct s_14433bac0_36 *v28;
    int32_t v30;
    uint128_t local_68;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_14433bac0_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = a1->f0x4_32;
    if (v6 == 0x1ffff) {
        return;
    }
    v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v8 = v6 & 0x1ffff;
    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
    if ((~v9 & v7->f0x30_32) != 0) {
        return;
    }
    if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) {
        return;
    }
    v10 = (void *)v7->f0x0_64;
    if (((v10 == NULL) | (v2 == NULL)) != 0) {
        return;
    }
    v11 = v8 * v7->f0x8_32;
    v12 = v2->f0x9c_32;
    v13 = (struct s_14433bac0_35 *)sub_144dd7540(v12);
    if (v13 == NULL || (v13->f0x10_8 & 0x20) == 0 || v13->f0x898_64 == 0) {
        v14 = v12;
    } else {
        sub_14433bd40(v2);
        v14 = v2->f0x9c_32;
    }
    v15 = ((char *)(v10)) + v11;
    v16 = *(uint128_t *)(((char *)(v15)) + 112);
    v17 = a1->f0x10_32;
    v18 = a1->f0x18_32;
    v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v20 = a1->f0x14_32;
    v21 = v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), *(uint128_u *)(((char *)(v15)) + 96), v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)(((char *)(v15)) + 80), v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_u *)(((char *)(v15)) + 64), v_fmuladd32x4(v_shuffle64x2(v19, v19, 1, 3), 0x4200000042000000, v16))));
    v22 = atan2f(*(uint32_u *)(((char *)(v15)) + 68), *(uint32_u *)(((char *)(v15)) + 84));
    v23 = as_f32((uint32_t)v22) + a1->f0x20_f32;
    v24 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v23), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v25 = fmodf(v24 + v23, 6.2831855f);
    v26 = as_f32((uint32_t)v25) - v24;
    v27 = v_select32x4(insert128(v25, (uint32_t)-(int32_t)(v26 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v25, as_u32(v26), 0, 32));
    v28 = (struct s_14433bac0_36 *)sub_144da10f0(v14);
    if (v28 == NULL) {
        v29 = 0;
    } else if ((v28->f0x3c7_8 & 8) != 0) {
        v30 = v28->f0x3b8_32;
        if (v30 < 1) {
            v29 = 0;
        } else {
            v31 = 0;
            for (;;) {
                if ((uint32_t)*(uint16_u *)(((char *)((void *)v28)) + (v31 << 2) + 850) << 16 == 0x1bb0000) break;
                v31 = v31 + 1;
                if ((uint64_t)v30 == v31) {
                    v29 = 0;
                    goto L_b16;
                }
            }
            v29 = (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)(sub_144f3ea40(((struct class_146628a10 *)(v28->f0x650_64)), 443) != 0);
        }
    } else {
        v29 = 0;
    }
L_b16:
    local_68 = v21;
    ((struct class_1462f7170 *)((struct class_1462f7170 *)v2))->vf76(&local_68, v27, v29, 1, 0, 1, 0, 0, 0, 1);
    return;
}

void sub_14433bd40(struct s_14433bd40_0 *a1)
{
    struct s_14433bd40_32 *v1;

    v1 = (struct s_14433bd40_32 *)sub_144dd7540(a1->f0x9c_32);
    if (v1 == NULL || (v1->f0x10_8 & 0x20) == 0 || v1->f0x898_64 == 0) {
        return;
    }
    sub_14078d0c0(v1, 1072); return;
}
