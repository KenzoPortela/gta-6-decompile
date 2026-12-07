#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1417a9130.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/audio/audio_140164480.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/script/script_1408830e0.h"
#include "americas/src/sub_story/game/scene/scene_140db7a00.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a090.h"
#include "americas/src/sub_story/game/physics/physics_144f579b0.h"
#include "americas/src/sub_story/game/peds/peds_14505a200.h"
#include "americas/src/sub_story/game/scene/scene_14509a740.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/peds/peds_1451b2060.h"
#include "americas/src/sub_story/game/peds/peds_1451b7e10.h"
#include "americas/src/sub_story/game/peds/peds_1451c2900.h"
#include "americas/src/sub_story/game/audio/audio_1457c2620.h"

uint64_t class_1466ccf90::vf5(uint64_t a2)
{
    struct s_1417a9130_32 *v1, *v14, *v22;
    struct s_1417a9130_33 *v2;
    uint8_t v3, v4, v16, v20, v25;
    uint32_t v5, v8, v28;
    uint64_t v6, v12, v13, v19, v21, v23, v24, v26;
    struct s_1402f1ec0_0 *v7;
    struct s_1417a9130_35 *v9;
    struct s_1417a9130_37 *v10;
    struct s_1417a9130_36 *v11;
    struct s_1417a9130_38 *v15;
    struct s_1417a9130_34 *v17;
    uint128_t v18;
    void *v27;
    uint8_t local_50[13];
    uint8_t local_40[24];

    v1 = (struct s_1417a9130_32 *)this->f0x10_64;
    v2 = (struct s_1417a9130_33 *)sub_1451af120((uint16_t)v1->f0x0_32, v1->f0x50_64);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = this->f0x30_8;
    if (v3 == 255 || v2->f0x131_8 != v3) {
        v4 = 0;
    } else {
        v4 = v2->f0x30_32 == 4;
    }
    v5 = *(uint32_u *)(this->f0x8_64 + 156);
    v6 = sub_1451c2900(v5, ((struct s_14000e2a0_36 *)(sub_144e24670(v5) + 1488)));
    if (__builtin_expect(!!(v4 == 0 && (uint8_t)v6 == 0), 0)) {
        return sub_1457c2620(((void *)(this->f0x10_64)));
    }
    v7 = (struct s_1402f1ec0_0 *)sub_144dc2c90(this->f0x18_32, ((struct s_1414e0810_1 *)(this->f0x20_64)));
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        sub_1402f1ec0(v7);
    }
    v8 = *(uint32_u *)(this->f0x8_64 + 156);
    v9 = (struct s_1417a9130_35 *)sub_144eb3750(v8);
    if (v9 == NULL) {
        v10 = NULL;
    } else {
        v11 = (struct s_1417a9130_36 *)sub_144da6540(v9->f0x9c_32);
        if (__builtin_expect(!!(v11 != NULL), 0)) {
            v10 = (struct s_1417a9130_37 *)v11->f0x10a0_64;
        } else {
            v10 = NULL;
        }
    }
    v12 = sub_144eb36c0(v8, 0);
    if ((uint8_t)v12 != 0) {
        if (v10 == NULL) {
            return v12;
        }
        if ((v10->f0x27f5_8 & 1) == 0) {
            return v12;
        }
    }
    v13 = sub_1417a9360(this, a2, ((uint64_t)(local_50)));
    if ((uint8_t)v13 == 0) {
        return v13;
    }
    v14 = (struct s_1417a9130_32 *)this->f0x10_64;
    v15 = (struct s_1417a9130_38 *)sub_140883a40((uint8_t)v14->f0x0_32, v14->f0x10_64);
    v16 = 1;
    if (v15 != NULL && v15->f0x30_32 == 1 && *(float_u *)&local_50[4] > v15->f0x58_f32) {
        v16 = 0;
    }
    v17 = (struct s_1417a9130_34 *)this->f0x8_64;
    v18 = ((uint128_t (*)(FD_ANYARGS))sub_14505a210)(sub_144eb3750(v17->f0x9c_32), v17,   &v19);
    if (v16 != 0) {
        if (*(float_u *)&local_50[8] > f32_fma(as_f32((uint32_t)v18), -6.0f, 10.0f)) {
            return v19;
        }
    }
    v20 = this->f0x30_8;
    if (v20 != 255) {
        v21 = sub_140883a50(v2, v20);
        if ((uint8_t)v21 != 0) {
            return v21;
        }
    }
    v22 = (struct s_1417a9130_32 *)this->f0x10_64;
    v23 = sub_1417a9590((uint8_t)v22->f0x0_32, v22->f0x48_64);
    if ((uint8_t)v23 == 0) {
        v2 = (struct s_1417a9130_33 *)v23;
    } else {
        v24 = sub_144e24670(*(uint32_u *)(this->f0x8_64 + 156));
        v25 = *(uint8_t *)&local_50[12];
        *(uint32_u *)&local_40[12] = 0;
        *(uint32_u *)&local_40[20] = 0;
        *(uint32_u *)local_40 = v25 != 0 ? (uint32_t)32 : 8;
        v26 = *(int32_u *)local_50;
        *(uint16_u *)&local_40[16] = 0xff01;
        v27 = (void *)(v24 + (v26 << 3));
        v28 = *(uint32_u *)(((char *)(v27)) + 1488);
        *(uint32_u *)&local_40[4] = v28;
        *(uint32_u *)&local_40[8] = *(uint32_u *)(((char *)(v27)) + 1496);
        v2 = (struct s_1417a9130_33 *)((int8_t (*)(FD_ANYARGS))sub_140885680)(v2, local_40, (uint8_t)v28);
        this->f0x30_8 = (uint8_t)(uint64_t)v2;
    }
    return (uint64_t)v2;
}

int8_t sub_1417a9360(struct class_1466ccf90 *a1, uint64_t a2, uint64_t a3)
{
    struct s_1417a9360_32 *v1;
    struct s_1417a9360_33 *v2;
    void *v3, *v12;
    struct s_1417a9360_34 *v4, *v10;
    int64_t v5;
    int32_t v6;
    struct s_1417a9360_35 *v7;
    struct s_1417a9360_36 *v8;
    uint8_t v9, v11, v14, v18;
    int8_t v13;
    bool v15, v19;
    uint64_t v16;
    uint128_t v17, v22, v23, v24, v25, v26;
    struct s_1417a9360_37 *v20;
    struct s_144f4a750_0 *v21;
    float v27, v28;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint128_t local_78;

    v1 = (struct s_1417a9360_32 *)a1->f0x8_64;
    local_88 = (uint64_t)a1;
    local_80 = a3;
    local_90 = a2;
    v2 = (struct s_1417a9360_33 *)sub_144e24670(v1->f0x9c_32);
    v3 = ((char *)((void *)v2)) + 1488;
    v4 = NULL;
    v5 = (int16_t)v2->f0x6e8_16;
    for (;;) {
        if (__builtin_expect(!!(v5 >= (int32_t)((uint32_t)sub_144eb6c10(((struct s_14000e2a0_36 *)(v3))) - 1)), 0)) {
            return 0;
        }
        v6 = v5 - 1;
        v7 = (struct s_1417a9360_35 *)sub_144eb7050(v3, (uint32_t)(~(v6 >> 31) & v6));
        v8 = (struct s_1417a9360_36 *)sub_144eb7050(v3, (uint32_t)v5);
        if (v7 == NULL || v8 == NULL) {
            v9 = 0;
            break;
        }
        v10 = (struct s_1417a9360_34 *)sub_14509acd0(v3, (uint32_t)v5);
        if (__builtin_expect(!!(v10 == NULL), 0)) {
            return 0;
        }
        if (v7->f0x2c_8 != 2 || v4 == NULL || v8->f0x2c_8 != 2) goto continue_b9;
        v11 = v4->f0x1b_8;
        if (v11 <= v10->f0x1b_8) goto continue_b9;
        v12 = ((char *)((void *)v2)) + (v5 << 3);
        if (*(uint16_u *)(((char *)(v12)) + 1480) == 0xffff) {
            v13 = 0;
        } else {
            v13 = *(uint8_t *)(((char *)(v12)) + 1486);
        }
        v15 = (uint32_t)v11 - 1 == (uint32_t)v13;
        v14 = v13 == 0;
        v16 = ((int32_t (*)(FD_ANYARGS))sub_1451b2060)(*(uint64_u *)&g_14a9e88c0, v4, v10,   &v17);
        v18 = (uint32_t)v16 == 1;
        v19 = (uint32_t)v16 == 2;
        if (__builtin_expect(!!((((uint32_t)v16 == 3) & (v14 | v15)) == 0), 0)) {
            if (__builtin_expect(!!((v14 & v18) == 0), 0)) {
                if ((v19 & v15) == 0) goto continue_b9;
            }
        }
        v20 = (struct s_1417a9360_37 *)local_80;
        v21 = (struct s_144f4a750_0 *)local_90;
        v20->f0x0_32 = v6;
        ((uint64_t (*)(FD_ANYARGS))sub_144f4a750)(v21, insert128(v17, as_u32((float)(int32_t)v5 + -1.0f), 0, 32), 0,   &v22);
        v20->f0x4_32 = v22;
        v23 = sub_1451b7e10(30.0f);
        sub_144eb3690(&local_78, *(uint32_u *)(*(uint64_u *)(local_88 + 8) + 156));
        v24 = local_78;
        v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)));
        v28 = as_f32(rsqrtss(as_u32(v27)));
        v20->f0x8_f32 = as_f32((uint32_t)v22) / f32_max_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v27) & as_u32(f32_fma(f32_fma(v28 * v28 * v27, -0.5f, 0.5f), v28, v28) * v27)), as_f32((uint32_t)v23));
        v20->f0xc_8 = (((uint32_t)v16 - 1) & 0xfffffffd) == 0;
        v9 = 1;
        break;
    continue_b9:
        v4 = v10;
        v5 = v5 + 1;
    }
    return v9;
}

int8_t sub_1417a9590(int8_t a1, uint64_t a2)
{
    struct s_1417a9590_32 *v1;
    uint8_t v2;

    v1 = (struct s_1417a9590_32 *)sub_144f581d0((uint8_t)a1, a2);
    if (__builtin_expect(!!(!(v1 != NULL && (int32_t)v1->f0x34_32 <= 1)), 1)) {
        v2 = 1;
    } else {
        v2 = 0;
    }
    return v2;
}
