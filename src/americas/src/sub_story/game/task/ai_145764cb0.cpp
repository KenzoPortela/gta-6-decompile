#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145764cb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/physics/physics_14032cef0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/network/network_140bc5950.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce4b20.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bfcd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/task/ai_1414c57d0.h"
#include "americas/src/sub_story/game/network/network_1414e6ab0.h"
#include "americas/src/sub_story/game/control/control_14160d980.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_145406fa0.h"
#include "americas/src/sub_story/game/task/ai_145765350.h"

void class_14640da50::sub_145764cb0()
{
    struct s_145764cb0_32 *v1;
    struct s_145764cb0_33 *v2;
    uint128_t v3;
    uint32_t v4;
    void *v5;
    uint64_t v6, v7;
    struct s_145764cb0_34 *v8;
    uint8_t local_218[208];
    uint8_t local_148[296];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_145764cb0_32 *)this->f0x10_64;
    v2 = (struct s_145764cb0_33 *)sub_144dd79f0(v1->f0x9c_32);
    ((uint128_t (*)(FD_ANYARGS))sub_1414d0d90)(v1, this->f0x2b8_32, this->f0x200_64, this->f0x210_32,   &v3);
    ((struct class_1466e16e8 *)((struct class_1466e16e8 *)local_218))->ctor(v3, 0);
    sub_14125bcc0(((struct class_1466e16d8 *)(local_218)), 0.6981317f);
    ((struct class_1466dffe0 *)((struct class_1466dffe0 *)local_148))->ctor(((struct s_140003340_34 *)(local_218)), 0xffffffff);
    sub_1412617e0(((struct class_1465f5630 *)(this)), ((struct s_1412617e0_1 *)(local_148)));
    if (this->f0x290_8 != 0) {
        this->f0x290_8 = 0;
    }
    if (this->f0x278_8 == 0) {
        this->f0x278_8 = 1;
    }
    v4 = v2->f0x338_32;
    if (v4 != -1 && v2->f0x358_32 != -1) {
        this->f0x210_32 = v4;
        this->f0x214_32 = 0;
    }
    this->f0x2bc_8 = 0;
    v5 = ((char *)((void *)v2)) + 560;
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf155__purecall)(this)   == 0) {
        if ((uint8_t)sub_145764e60(((struct s_140bc5950_0 *)(v5))) == 0) {
            v6 = *(uint64_u *)&g_146df5b88;
            v7 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
            *(uint64_u *)&g_146df5b88 = v7;
            this->f0x2bc_8 = 90.0f > (float)(int32_t)((uint32_t)v7 & 0x7fff) * 0.003051851f;
        }
    }
    v8 = (struct s_145764cb0_34 *)v2->f0x11e8_64;
    if (v8 != NULL) {
        *(v256_u *)(((char *)((void *)v8)) + 1344) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v8)) + 1324) = v256(0, 0, 0, 0);
        v8->f0x560_32 = 0xffffffff;
    }
    v2->f0x446_8 = 1;
    sub_141610f70(((struct s_140bc5950_0 *)(v5)), 1);
    sub_144ecf9b0();
    return;
}

int32_t sub_145764e60(struct s_145764e60_0 *a1)
{
    struct s_145764e60_32 *v1;
    struct s_144f02e30_0 *v2;
    uint8_t v3;
    uint64_t v4, v5, v10, v12, v14, v17;
    bool v6;
    struct s_145764e60_34 *v7;
    float v8, v9, v11, v13, v15, v18, v19, v20;
    uint128_t v16;
    uint32_t v21;
    uint32_t local_4c;

    v1 = (struct s_145764e60_32 *)a1->f0x0_64;
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612)) == 0) {
        return 0;
    }
    v2 = (struct s_144f02e30_0 *)sub_144f02de0(v1->f0x9c_32);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = sub_144f02e30(v2, 0) != 0;
    }
    v4 = *(uint64_u *)&g_146df5b88;
    v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
    *(uint64_u *)&g_146df5b88 = v5;
    v6 = v3 != 0;
    if ((float)(int32_t)((uint32_t)v5 & 0x7fff) * 3.051851e-5f > *(float_u *)(v6 ? (uint64_t)&g_148766e74 : (uint64_t)&g_148766e68)) {
        return 0;
    }
    v7 = (struct s_145764e60_34 *)sub_144fa1860(v1->f0x9c_32);
    if (v7 == NULL || (v7->f0xe4b_8 & 0x10) != 0) {
        return 0;
    }
    v8 = *(float_u *)&g_148766e88;
    v9 = *(float_u *)&g_148766e84;
    v10 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
    *(uint64_u *)&g_146df5b88 = v10;
    v11 = f32_fma((float)(int32_t)((uint32_t)v10 & 0x7fff), (v8 - v9) * 3.051851e-5f, v9);
    if ((uint8_t)sub_1457650e0(a1, &local_4c) == 0) {
        if ((uint8_t)sub_145406fa0(((struct s_1400016d0_33 *)(a1->f0x0_64)), 0) != 0) {
            return 0;
        }
        v12 = *(uint64_u *)&g_146df5b88;
    } else {
        v13 = as_f32(local_4c);
        if (f32_fma(v11, 0.25f, *(float_u *)(v6 ? (uint64_t)&g_148766e78 : (uint64_t)&g_148766e6c)) > v13) {
            return 0;
        }
        if ((uint8_t)sub_145406fa0(((struct s_1400016d0_33 *)(a1->f0x0_64)), 0) != 0) {
            return 0;
        }
        v14 = *(uint64_u *)&g_146df5b88;
        v15 = *(float_u *)&g_148766e80;
        v12 = (uint64_t)(uint32_t)v14 * 0x5cdcfaa7 + (v14 >> 32);
        *(uint64_u *)&g_146df5b88 = v12;
        if (v15 > (float)(int32_t)((uint32_t)v12 & 0x7fff) * 3.051851e-5f) {
            v16 = insert128(0x3f800000, as_u32(1.0f - v11 + v13), 0, 32);
            goto L_b15;
        }
    }
    v17 = (uint64_t)(uint32_t)v12 * 0x5cdcfaa7 + (v12 >> 32);
    v18 = (float)(int32_t)((uint32_t)v17 & 0x7fff);
    if (v3 == 0) {
        v19 = *(float_u *)&g_148766e70;
        v20 = *(float_u *)&g_148766e6c;
    } else {
        v19 = *(float_u *)&g_148766e7c;
        v20 = *(float_u *)&g_148766e78;
    }
    *(uint64_u *)&g_146df5b88 = v17;
    v16 = insert128(__clobbered_xmm3, as_u32(f32_fma((v19 - v20) * 3.051851e-5f, v18, v20)), 0, 32);
L_b15:
    v21 = sub_145765350(((struct s_1400016d0_33 *)(a1->f0x0_64)), v16, v11, 0, 0, 0) != 0;
    return v21;
}

int8_t sub_1457650e0(struct s_1457650e0_0 *a1, void *a2)
{
    uint32_t v1;
    uint8_t v2;
    struct s_140ce6de0_0 *v3;
    void *v4;
    uint128_t v5;

    if (a1->f0x108_32 == -1 || a1->f0x128_32 == -1) {
        v1 = 0;
        v2 = 0;
        *(uint32_u *)a2 = v1;
        return v2;
    }
    v3 = (struct s_140ce6de0_0 *)sub_1414c8c40(a1);
    if (v3 == NULL) {
        v1 = 0;
        v2 = 0;
        *(uint32_u *)a2 = v1;
        return v2;
    }
    v4 = (void *)sub_1414c8c30(a1->f0x104_32, a1->f0x124_32, v3);
    if (v4 == NULL) {
        v1 = 0;
    } else {
        if ((uint32_t)sub_1414c8c70(((struct s_14018a690_0 *)(v3)), v4) == 2) {
            v5 = sub_1414c9800(((struct s_14018a690_0 *)(v3)), v4);
            v1 = v5;
            v2 = 1;
            *(uint32_u *)a2 = v1;
            return v2;
        }
        v1 = 0x41f00000;
    }
    v2 = 0;
    *(uint32_u *)a2 = v1;
    return v2;
}
