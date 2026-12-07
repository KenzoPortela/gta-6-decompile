#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144939340.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14001bd40.h"
#include "americas/src/sub_story/game/camera/camera_14001be40.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"
#include "americas/src/sub_story/game/renderer/renderer_1450141d0.h"

void sub_144939340(struct class_1466998a0 *a1, void *a2)
{
    uint64_t v1, v4, v7, v8, v11, v14;
    struct s_144939340_33 *v2;
    uint32_t v3, v10;
    struct s_144939340_35 *v5;
    uint128_t v6, v13, v15, v16, v17, v18;
    struct s_144939340_37 *v9;
    struct s_144939340_39 *v12;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[32];
    uint8_t local_a8[16];
    uint8_t local_88[16];

    v1 = sub_1450128a0(((struct s_14019c3e0_33 *)(*(uint64_u *)a1->f0x3b30_64)), 4);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_88))->ctor_2(a1, (uint8_t)v1, 0);
    *(ptr_u *)local_88 = (void *)&g_14669fee0;
    v2 = ((struct s_144939340_33 *)(*(ptr_u *)(*(uint64_u *)&local_88[8] + 0x3b30)));
    v3 = *(uint32_u *)(g_14669fed0 + ((int64_t)(int32_t)sub_1450141d0(((struct class_1465ec0c0 *)(local_88))) << 2));
    v4 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v2->f0x10_64 + 128))), v3);
    v5 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_88[8]));
    if ((uint32_t)v4 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v5->f0x8_64)))) {
        v6 = 0;
    } else {
        v7 = VCALL(v5, 30)(v5, (uint32_t)v4);
        VCALL(v5, 33)(v5, (uint32_t)v7, local_c8);
        v6 = *(uint128_t *)&local_c8[16];
    }
    v8 = sub_1450128a0(((struct s_14019c3e0_33 *)(*(uint64_u *)a1->f0x3b30_64)), 5);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_a8))->ctor_2(a1, (uint8_t)v8, 1);
    *(ptr_u *)local_a8 = (void *)&g_14669fee0;
    v9 = ((struct s_144939340_37 *)(*(ptr_u *)(*(uint64_u *)&local_a8[8] + 0x3b30)));
    v10 = *(uint32_u *)(g_14669fed0 + ((int64_t)(int32_t)sub_1450141d0(((struct class_1465ec0c0 *)(local_a8))) << 2));
    v11 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v9->f0x10_64 + 128))), v10);
    v12 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_a8[8]));
    if ((uint32_t)v11 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v12->f0x8_64)))) {
        v13 = 0;
    } else {
        v14 = VCALL(v12, 30)(v12, (uint32_t)v11);
        VCALL(v12, 33)(v12, (uint32_t)v14, local_c8);
        v13 = *(uint128_t *)&local_c8[16];
    }
    v15 = v_fsub32x4(v13, v6);
    a1->vt->vf61(a1, &local_d8);
    v16 = v_shuffle32x4(v_fmul32x4(v15, local_d8), 0, 0, 1, 2, 7);
    a1->vt->vf60(a1, &local_e8);
    v17 = v_shuffle32x4(v_fmul32x4(v15, local_e8), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v16, 0, 2, 4, 6), v_shuffle32x4(v17, v16, 1, 3, 5, 7));
    *(uint128_t *)a2 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    return;
}
