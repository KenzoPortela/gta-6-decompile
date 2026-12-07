#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14210e7c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_140be8e70.h"
#include "americas/src/sub_story/game/text/text_140d761f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/physics/physics_14139f6b0.h"
#include "americas/src/sub_story/game/task/ai_14139f790.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/task/ai_1434f13b0.h"
#include "americas/src/sub_story/game/frontend/frontend_143546770.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145546d60.h"
#include "americas/src/sub_story/game/task/ai_145ca3af0.h"

void sub_14210e7c0(struct class_146663950 *a1)
{
    struct s_14210e7c0_32 *v1;
    struct s_14210e7c0_33 *v2;
    uint32_t v3, v5, v7, v9, v11, v17;
    struct s_14210e7c0_34 *v4;
    struct s_14210e7c0_35 *v6;
    uint64_t v8, v21;
    int32_t v10;
    uint128_t v12, v13, v14;
    float v15, v16;
    struct s_14210e7c0_36 *v18;
    struct class_146414ec0 *v19;
    struct class_146216120 *v20, *v22;
    struct s_14210e7c0_37 *v23;
    struct s_1450cb0e0_0 *v24;
    uint32_t local_158;
    uint64_t local_150;
    uint8_t local_148;
    uint8_t local_140;
    uint8_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint64_t local_e8;
    uint64_t local_70;
    uint8_t local_60[64];

    v1 = (struct s_14210e7c0_32 *)sub_140d761f0(a1->f0x140_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14210e7c0_33 *)sub_144f03110(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = v2->f0x50_32;
        if (v3 != 0x1ffff) {
            v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
            v5 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)(v3 & 0x1ffff) << 2));
            if ((~v5 & v4->f0x30_32) == 0) {
                if ((v5 & 0x7fe0000) == (v3 & 0xfffe0000) && v4->f0x0_64 != 0) {
                    return;
                }
            }
        }
    }
    v6 = (struct s_14210e7c0_35 *)a1->f0x10_64;
    v7 = v6->f0x9c_32;
    if ((uint8_t)sub_144e52850(v7) != 0) {
        return;
    }
    if ((v6->f0xe8_32 & 0x380000) == 0x180000) {
        v8 = sub_144ef6280(v7);
        if (*(int8_t *)(v8 + 66) >= 0 && *(int8_t *)(v8 + 206) > -1) {
            return;
        }
    }
    if (a1->f0x3b0_8 != 1) {
        return;
    }
    if (a1->f0x3b1_8 == 0) {
        v9 = a1->f0x3a8_32;
        v10 = *(uint32_u *)&g_14abbef40;
    } else {
        v11 = *(uint32_u *)&g_14abbef40;
        a1->f0x3a8_32 = v11;
        a1->f0x3b1_8 = 0;
        v9 = v11;
        v10 = v11;
    }
    if ((int32_t)(v9 + a1->f0x3ac_32) > v10) {
        return;
    }
    a1->f0x3a8_32 = v10;
    a1->f0x3b0_8 = 1;
    local_118 = *(uint128_t *)(((char *)((void *)v6)) + 112);
    sub_144dc3790(&local_118, &local_f8);
    local_128 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_128, &local_108);
    v12 = v_fsub32x4(local_f8, local_108);
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
    v16 = as_f32(rsqrtss(as_u32(v15)));
    if (!(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v15), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v16 * v16 * v15, -0.5f, 0.5f), v16, v16) * v15), 0, 32))) >= 3.0f)) {
        return;
    }
    v17 = v1->f0x9c_32;
    v18 = (struct s_14210e7c0_36 *)sub_144e23bb0(v17);
    if (v18 != NULL && (v18->f0x10_8 & 1) != 0) {
        return;
    }
    if ((uint8_t)sub_145546d60(((struct s_14044cb70_0 *)(sub_144da10f0(v17))), 258) != 0) {
        return;
    }
    if ((uint8_t)sub_14506d5a0(v17) == 0) {
        return;
    }
    ((struct class_146672c60 *)((struct class_146672c60 *)&local_e8))->ctor(v6);
    v19 = (struct class_146414ec0 *)sub_14130ca10();
    if (v19 == NULL) {
        v20 = (struct class_146216120 *)sub_140871a00();
        if (v20 == NULL) goto L_b25;
        sub_145ca3af0(((struct s_1403315c0_1 *)(local_60)));
        local_150 = (uint64_t)local_60;
        local_158 = 405;
        local_138 = 0;
        local_140 = 0;
        local_148 = 0;
        v21 = 3;
        v19 = NULL;
        v22 = v20;
    } else {
        ((struct class_146414ec0 *)(v19))->ctor_9(((struct s_1434f13b0_1 *)(&local_e8)));
        v20 = (struct class_146216120 *)sub_140871a00();
        if (v20 == NULL) {
            sub_14139f790(v19);
            v23 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            sub_1455060a0(v23, v19);
            if (v23->f0x18_64 == 0) goto L_b25;
            sub_140189080(v23, v19);
            goto L_b25;
        }
        sub_145ca3af0(((struct s_1403315c0_1 *)(local_60)));
        local_150 = (uint64_t)local_60;
        local_158 = 405;
        local_138 = 0;
        local_140 = 0;
        local_148 = 0;
        v21 = 3;
        v22 = v20;
    }
    ((struct class_146216120 *)(v20))->ctor(v21, ((struct s_1400016d0_33 *)(v19)), 0, local_158, local_150, local_148, local_140, local_138);
    sub_140871790(v1->f0x9c_32, v22);
L_b25:
    local_e8 = (uint64_t)&g_146672c60;
    v24 = (struct s_1450cb0e0_0 *)local_70;
    if (v24 != NULL) {
        sub_1450cb0e0(v24, &local_70);
    }
    return;
}
