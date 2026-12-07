#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145801de0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14078c390.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/task/ai_1414c57d0.h"
#include "americas/src/sub_story/game/network/network_1414e6900.h"
#include "americas/src/sub_story/game/task/ai_1416f33f0.h"
#include "americas/src/sub_story/game/network/network_141810d40.h"
#include "americas/src/sub_story/game/audio/audio_1419eb700.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/frontend/frontend_1452654d0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/camera/camera_14529f5b0.h"
#include "americas/src/sub_story/game/peds/peds_145334cc0.h"

void sub_145801de0(struct class_1464036a0 *a1)
{
    struct s_145801de0_32 *v1;
    uint32_t v2, v10, v12, v14;
    uint128_t v3, v4, v18, v19, v24, v26, v34, v37;
    uint64_t v5, v6, v28, v29, v31, v33;
    float v7, v21, v22, v23, v25, v27, v32, v35, v36, v38;
    struct s_145801de0_33 *v8;
    struct s_145801de0_34 *v9;
    struct s_145801de0_35 *v11;
    struct s_145801de0_37 *v13;
    struct class_1466d89c0 *v15;
    struct s_14529f360_0 *v16;
    void *v17;
    struct s_1406b8d70_0 *v20;
    bool v30;
    uint128_t local_698;
    uint8_t local_688[8];
    uint8_t local_678[8];
    uint8_t local_668[208];
    uint8_t local_598[144];
    uint8_t local_508[144];
    uint8_t local_478[144];
    uint8_t local_3e8[864];

    v1 = (struct s_145801de0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    ((void (*)(FD_ANYARGS))sub_145802310)(v2,   &v3);
    ((void (*)(FD_ANYARGS))sub_145802340)(v2,   &v4);
    v5 = *(uint64_u *)&g_146df5b88;
    v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
    *(uint64_u *)&g_146df5b88 = v6;
    v7 = f32_fma((float)(int32_t)((uint32_t)v6 & 0x7fff), (as_f32((uint32_t)v4) - as_f32((uint32_t)v3)) * 3.051851e-5f, as_f32((uint32_t)v3));
    a1->f0x170_f32 = v7;
    v8 = (struct s_145801de0_33 *)sub_144f200a0(a1->f0x158_32);
    if (v8 != NULL) {
        v9 = (struct s_145801de0_34 *)sub_144dd7540(v8->f0x9c_32);
        if (v9 != NULL && (v9->f0x11_8 & 8) != 0 && v9->f0x8e8_64 != 0) {
            a1->f0x170_f32 = v7 * 0.5f;
        }
    }
    v10 = v1->f0x9c_32;
    v11 = (struct s_145801de0_35 *)sub_144f03110(v10);
    if (v11 != NULL) {
        v12 = v11->f0x50_32;
        if (v12 != 0x1ffff) {
            v13 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
            v14 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)(v12 & 0x1ffff) << 2));
            if ((~v14 & v13->f0x30_32) == 0) {
                if ((v14 & 0x7fe0000) == (v12 & 0xfffe0000)) {
                    if (v13->f0x0_64 != 0) {
                        return;
                    }
                }
            }
        }
    }
    if (sub_14529f5b0(v10) != 0) {
        if ((uint8_t)sub_1452654d0(((struct class_1463e5de0 *)(v1->f0x20_64))) == 0) {
            return;
        }
        if ((uint8_t)sub_14078c390(v10) == 0) {
            return;
        }
        v15 = (struct class_1466d89c0 *)sub_14130ca10();
        if (v15 != NULL) {
            ((struct class_1466d89c0 *)(v15))->ctor();
        }
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v15)), 0); return;
    }
    v16 = (struct s_14529f360_0 *)sub_144dd79f0(v10);
    if (v16 == NULL) {
        return;
    }
    v17 = ((char *)((void *)a1)) + 304;
    sub_144fa06a0(((struct s_1401013c0_1 *)(v17)), local_678);
    local_698 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_698, local_688);
    v18 = sub_145334cc0(*(uint32_u *)local_678, *(uint32_u *)&local_678[4], *(uint32_u *)local_688, *(uint32_u *)&local_688[4]);
    v19 = atan2f(v1->f0x44_32, v1->f0x54_32);
    v20 = (struct s_1406b8d70_0 *)sub_144fab120(v1->f0x9c_32);
    if (v20 == NULL) {
        v21 = 0.0f;
    } else {
        v21 = *(float_u *)(((char *)(sub_1406b8d70(v20))) + 416) * 0.017453292f;
    }
    v22 = as_f32((uint32_t)v19) - as_f32((uint32_t)v18);
    v23 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v22), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v24 = fmodf(v23 + v22, 6.2831855f);
    v25 = as_f32((uint32_t)v24) - v23;
    v26 = insert128(v24, as_u32(v25), 0, 32);
    if (-3.1415927f >= v25) {
        v27 = 3.1415927f;
    } else {
        v27 = as_f32(as_u32(v25) & 0x7fffffff);
    }
    if (!(v27 >= as_f32(as_u32(v21) & 0x7fffffff))) {
        ((struct class_14641c458 *)((struct class_14641c458 *)local_3e8))->ctor_4(6, 0xffffffff, 0);
        v28 = (uint64_t)local_3e8;
        v29 = (uint64_t)local_598;
    } else {
        v30 = f32_unordered(v21, 0.0f);
        if (f32_lessgreater(v21, 0.0f) || v30) {
            v31 = *(uint64_u *)&g_146df5b88;
            v32 = *(float_u *)&g_1490900cc;
            v33 = (uint64_t)(uint32_t)v31 * 0x5cdcfaa7 + (v31 >> 32);
            *(uint64_u *)&g_146df5b88 = v33;
            if (v21 != 90.0f) {
                v34 = v_select32x4(insert128(v24, (uint32_t)-(int32_t)(v25 <= -3.1415927f), 0, 32), 0x40490fdb, v26);
                v35 = f32_fma(-as_f32((uint32_t)v_select32x4(insert128(v34, (uint32_t)-(int32_t)(as_f32((uint32_t)v34) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v34, (uint32_t)-(int32_t)(as_f32((uint32_t)v34) == 0.0f), 0, 32) & 0x3f800000)), as_f32(as_u32(3.1415927f - v21) & 0x7fffffff), as_f32((uint32_t)v19));
            } else {
                v35 = f32_fma(f32_fma(-(float)(int32_t)((uint32_t)v33 & 0x7fff), v32 * 6.103702e-5f, v32), -0.017453292f, as_f32((uint32_t)v18));
            }
            v36 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v35), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v37 = fmodf(v36 + v35, 6.2831855f);
            v38 = as_f32((uint32_t)v37) - v36;
            ((struct class_1466e16e8 *)((struct class_1466e16e8 *)local_668))->ctor(v_select32x4(insert128(v37, (uint32_t)-(int32_t)(v38 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v37, as_u32(v38), 0, 32)), 0);
            sub_14125bcc0(((struct class_1466e16d8 *)(local_668)), *(float_u *)&g_1490900d0 * 0.017453292f);
            ((struct class_14641c458 *)((struct class_14641c458 *)local_3e8))->ctor_8(((struct s_140003340_34 *)(local_668)), 0);
            sub_140f20540(v16, ((struct class_1461bf888 *)(local_508)), ((struct class_14641c458 *)(local_3e8)));
            v28 = (uint64_t)local_3e8;
            ((struct class_14641c458 *)((struct class_14641c458 *)v28))->dtor();
            return;
        }
        ((struct class_1466e16e8 *)((struct class_1466e16e8 *)local_668))->ctor_2(((struct s_1401013c0_1 *)(v17)), 0);
        ((struct class_14641c458 *)((struct class_14641c458 *)local_3e8))->ctor_8(((struct s_140003340_34 *)(local_668)), 0xffffffff);
        v28 = (uint64_t)local_3e8;
        v29 = (uint64_t)local_478;
    }
    sub_140f20540(v16, ((struct class_1461bf888 *)(v29)), ((struct class_14641c458 *)(v28)));
    ((struct class_14641c458 *)((struct class_14641c458 *)v28))->dtor();
    return;
}

void sub_145802310(uint32_t a1)
{
    struct s_1406b8d70_0 *v1;

    v1 = (struct s_1406b8d70_0 *)sub_144fab120(a1);
    if (v1 != NULL) {
        sub_1406b8d70(v1);
    }
    return;
}

void sub_145802340(uint32_t a1)
{
    struct s_1406b8d70_0 *v1;

    v1 = (struct s_1406b8d70_0 *)sub_144fab120(a1);
    if (v1 != NULL) {
        sub_1406b8d70(v1);
    }
    return;
}
