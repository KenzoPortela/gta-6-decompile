#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14503aeb0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/renderer/renderer_140035d60.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/control/control_1409f0e20.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd9260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/system/system_144f9dd10.h"

int32_t class_146306bb0::vf14(struct s_14503aeb0_1 *a2)
{
    return sub_14503aed0(this, ((struct s_14503aed0_1 *)(a2->f0x0_64)), ((struct s_140003340_34 *)(a2->f0x8_64)), ((struct s_14503aed0_3 *)(a2->f0x10_64 + 0xd9a0)));
}

int32_t sub_14503aed0(struct class_146306bb0 *a1, struct s_14503aed0_1 *a2, struct s_14503aed0_2 *a3, struct s_14503aed0_3 *a4)
{
    float v1, v6, v7, v9;
    bool v2;
    uint8_t v3, v4, v5, v8, v14, v15;
    uint128_t v10;
    uint32_t v11, v13, v16, v18;
    uint64_t v12, v20, v21;
    void *v17;
    struct s_14503aed0_32 *v19;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a2->f0xc44_f32;
    a4->f0x0_8 = 2;
    v2 = !(a1->f0x48_f32 >= v1);
    v3 = v2;
    if (v2) {
        if (a1->f0x4c_f32 >= v1) {
            v4 = 1;
            a4->f0x0_8 = v4;
        } else {
            v3 = 0;
        }
    } else {
        v5 = 0;
        a4->f0x0_8 = v5;
    }
    v6 = a1->f0x50_f32;
    v7 = a2->f0x374_f32;
    if (!(v6 > 0.0f) || v7 > 0.0f) {
        v8 = (uint8_t)(v_fcmp_olt32x4(0, (uint128_t)as_u32(v7)) | v_fcmp_olt32x4(0, (uint128_t)as_u32(v6))) & 1;
        a4->f0x30_8 = v8;
        if (v8 != 0) {
            v9 = f32_max_x86(v7, 0.0f);
            v10 = (uint128_t)as_u32(f32_max_x86(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v6), (uint128_t)as_u32(v6), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff))), v9));
            *(uint128_t *)(((char *)((void *)a4)) + 16) = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
            *(uint128_t *)(((char *)((void *)a4)) + 32) = v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v9), 0, 0, 0, 0);
        }
        v11 = a2->f0x3fc_32;
        v12 = sub_144d9d7a0((uint16_t)v11, v11 >> 16);
        if ((uint8_t)v12 == 0) goto L_b6;
        if (a2->f0x420_8 == 1) goto L_b6;
    } else {
        a4->f0x30_8 = 1;
        *(uint128_t *)(((char *)((void *)a4)) + 16) = v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0);
        *(uint128_t *)(((char *)((void *)a4)) + 32) = 0;
        v13 = a2->f0x3fc_32;
        v12 = sub_144d9d7a0((uint16_t)v13, v13 >> 16);
        if ((uint8_t)v12 == 0 || a2->f0x420_8 != 0) goto L_b6;
    }
    a4->f0x3c_8 = 0;
    a4->f0x34_64 = 0;
    v14 = a1->f0x59_8;
    goto L_b10;
L_b6:
    a4->f0x34_32 = a1->f0x54_32;
    v15 = a1->f0x59_8;
    if (v15 != 0) {
        v16 = 0x3f800000;
    } else {
        v16 = 0;
    }
    a4->f0x38_32 = v16;
    a4->f0x3c_8 = v15;
    v14 = v15;
L_b10:
    a4->f0x3d_8 = v14;
    v17 = ((char *)((void *)a4)) + 64;
    *(uint128_t *)v17 = 0;
    if (v3 == 0) {
        v18 = *(uint32_u *)&g_14a9437ac + a3->f0x10_32;
        a4->f0x31_8 = ((uint8_t)v18 & 3) != 0;
        return v18;
    }
    v19 = ((struct s_141bd92e0_36 *)(*(ptr_u *)&g_146b16378));
    v20 = *(uint64_u *)&g_14a92da40;
    local_48 = *(uint128_t *)(((char *)((void *)a2)) + 576);
    v21 = v19->f0x178_64;
    if (v21 != (uint64_t)sub_144f9e250) {
        ((fn_t)v21)(v20, &local_38, &local_48, ((char *)((void *)a4)) + 52);
    } else {
        sub_144f9e250(__noarg, &local_38, &local_48, ((struct s_140119bf0_0 *)(((char *)((void *)a4)) + 52)));
    }
    *(uint128_t *)v17 = local_38;
    v18 = *(uint32_u *)&g_14a9437ac + a3->f0x10_32;
    a4->f0x31_8 = ((uint8_t)v18 & 3) != 0;
    return v18;
}
