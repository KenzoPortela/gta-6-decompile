#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1419f7fe0.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/system/system_140ca2fb0.h"
#include "americas/src/sub_story/game/scene/scene_144546f50.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"
#include "americas/src/sub_story/game/audio/audio_145469660.h"
#include "americas/src/sub_story/game/frontend/frontend_1458049d0.h"

void class_14662bf00::vf2()
{
    uint32_t v1, v4;
    struct s_1419f7fe0_32 *v2;
    uint64_t v3;

    sub_1419f8170(this);
    v1 = this->f0x6c_32;
    if (v1 == 0) {
        sub_1419f8040(this); return;
    }
    v2 = ((struct s_1419f7fe0_32 *)(((char *)((void *)this)) + 112));
    v3 = 0;
    v4 = v1;
    for (;;) {
        if (v2->f0x0_64 != 0 && v2->f0x8_64 != 0) {
            sub_144546f50(this, v2);
            v4 = this->f0x6c_32;
        }
        v3 = v3 + 1;
        v2 = ((struct s_1419f7fe0_32 *)(((char *)((void *)v2)) + 24));
        if (v3 >= v4) break;
    }
    sub_1419f8040(this); return;
}

void sub_1419f8040(struct class_14662bf00 *a1)
{
    float v1;
    void *v2, *v4;
    struct s_1409519a0_0 *v3;
    struct s_1419f8040_32 *v5;
    uint32_t local_3dc;
    uint8_t local_3d8[890];
    uint8_t local_5e[29];

    v1 = a1->f0x200_f32;
    v2 = ((char *)((void *)a1)) + 504;
    v3 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(v2)));
    if (!(v1 > 0.0f)) {
        if (v3 != NULL) {
            sub_1409519a0(v3, 1, 0x7585d45d); return;
        }
    } else if (v3 == NULL) {
        v4 = (void *)a1->f0x40_64;
        v5 = (struct s_1419f8040_32 *)VCALL(v4, 61)(v4);
        if (v5 != NULL) {
            sub_1452b3070(((struct s_1402232b0_2 *)(local_3d8)));
            *(uint8_t *)&local_5e[22] = 0;
            *(uint8_t *)&local_5e[28] = *(uint8_t *)&local_5e[28] | 0x80;
            sub_14544b920(((struct s_1402232b0_2 *)(local_3d8)), 0xab3df040, a1->f0x200_32, 1);
            sub_140ca3230(((struct s_1402232b0_2 *)(local_3d8)), 0xb12993f, v5->f0x8_32);
            sub_145469660(((struct s_140b8d9f0_32 *)(((void * (*)(FD_ANYARGS))sub_144ddb100)(1, 63))), &local_3dc, 0xed9fc2da);
            sub_1458049d0(a1, local_3dc, ((struct s_1409d8bb0_32 *)(v2)), ((uint64_t)(local_3d8)));
            sub_144de1380(local_5e);
        }
    }
    return;
}

void sub_1419f8170(struct class_14662bf00 *a1)
{
    uint128_t v1, v2, v3, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint64_t v4, v5, v6;
    float v18;
    uint8_t local_108[160];
    uint8_t local_68[32];

    class_1462e6510__vf70((struct class_1462e6510 *)sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))), local_68);
    v1 = *(uint128_t *)local_68;
    v2 = *(uint128_t *)&local_68[16];
    *(uint128_t *)&local_108[32] = v1;
    *(uint128_t *)&local_108[48] = v_shuffle32x4(v1, v2, 4, 1, 2, 3);
    *(uint128_t *)&local_108[64] = v_shuffle32x4(v1, v2, 0, 5, 2, 3);
    *(uint128_t *)&local_108[80] = v_shuffle32x4(v1, v2, 4, 5, 2, 3);
    *(uint128_t *)&local_108[96] = v2;
    *(uint128_t *)&local_108[112] = v_shuffle32x4(v1, v2, 0, 5, 6, 3);
    v3 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    *(uint128_t *)&local_108[128] = v_shuffle32x4(v2, v1, 0, 5, 2, 7);
    *(uint128_t *)&local_108[144] = v_shuffle32x4(v1, v2, 0, 1, 6, 3);
    a1->f0x20c_64 = 0x4cbebc20ccbebc20;
    v4 = 0;
    do {
        v5 = sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64)));
        v6 = (uint64_t)local_108 + v4;
        v7 = *(uint32_u *)(v6 + 32);
        v8 = *(uint128_t *)(v5 + 112);
        v9 = *(uint32_u *)(v6 + 36);
        v10 = *(uint32_u *)(v6 + 40);
        v11 = v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)(v5 + 96), v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)(v5 + 80), v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)(v5 + 64), v8)));
        v12 = v_shuffle32x4(v11, v8, 0, 1, 2, 7);
        v13 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v3), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3, v3), v12));
        v14 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v13));
        v15 = v_shuffle32x4(v_shuffle32x4(v11, v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), v12), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v8), 0, 1, 2, 7);
        v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v17 = v_fmuladd32x4(v_shuffle64x2(v16, v16, 1, 3), 0x4200000042000000, v15);
        v18 = as_f32((uint32_t)v_shuffle64x2(v17, v17, 1, 2));
        if (v18 > a1->f0x20c_f32) {
            a1->f0x20c_f32 = v18;
        }
        if (a1->f0x210_f32 > v18) {
            a1->f0x210_f32 = v18;
        }
        v4 = v4 + 16;
    } while (v4 != 128);
    return;
}
