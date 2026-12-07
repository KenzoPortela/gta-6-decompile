#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14040d870.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/system/system_14040d1b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14040dae0.h"
#include "americas/src/sub_story/game/script/script_14106fa20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/scene/scene_1452af620.h"

void sub_14040d870(struct s_14040d870_0 *a1)
{
    struct s_14040d870_32 *v1;
    uint64_t v2, v5, v9, v13;
    struct s_14040d870_33 *v3;
    struct s_14040d870_34 *v4;
    void *v6, *v10;
    struct s_14040da20_0 *v7;
    uint32_t v8, v11, v12;

    v1 = (struct s_14040d870_32 *)a1->f0x10_64;
    if (v1->f0x18_16 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = (struct s_14040d870_33 *)sub_144f1f810(*(uint32_u *)(v1->f0x10_64 + (v2 << 2)));
        if (v3 == NULL) goto continue_b17;
        v4 = (struct s_14040d870_34 *)sub_144f93d60(v3->f0x24_32, ((void *)(v3->f0x28_64)), 204);
        if (v4 == NULL) goto continue_b17;
        if (v4->f0x10_16 == 0) goto continue_b17;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v4->f0x8_64 + (v5 << 3));
            v7 = (struct s_14040da20_0 *)VCALL(v6, 1)(v6, a1, v3, (uint32_t)v2, (uint16_t)v5);
            if (v7 == NULL) goto continue_b14;
            v8 = a1->f0x1c_32;
            if (v8 != a1->f0x18_32) {
                v9 = v8;
                v10 = (void *)a1->f0x20_64;
            } else {
                v11 = (v8 < 2 ? 1 : v8 >> 1) + v8;
                v10 = (void *)sub_144d9c140(8, (uint64_t)v11 << 3);
                v12 = a1->f0x1c_32;
                if (v12 != 0) {
                    memcpy(v10, ((void *)(a1->f0x20_64)), (uint64_t)v12 << 3);
                }
                v13 = a1->f0x20_64;
                if (v13 != 0) {
                    sub_144d9c130(v13);
                }
                a1->f0x20_64 = (uint64_t)v10;
                a1->f0x18_32 = v11;
                v9 = a1->f0x1c_32;
            }
            a1->f0x1c_32 = v9 + 1;
            *(ptr_u *)(((char *)(v10)) + ((uint64_t)(uint32_t)v9 << 3)) = v7;
            sub_14040da20(v7);
        continue_b14:
            v5 = v5 + 1;
        } while (v5 < v4->f0x10_16);
    continue_b17:
        v1 = (struct s_14040d870_32 *)a1->f0x10_64;
        v2 = v2 + 1;
    } while (v2 < v1->f0x18_16);
    return;
}

struct class_146385ef0 *class_146385480::vf1(void *a2, struct s_140050480_35 *a3, uint16_t a4, uint16_t a5)
{
    uint16_t v1;
    struct class_146385ef0 *v2;

    v1 = a5;
    v2 = (struct class_146385ef0 *)sub_144f97130(0xe190);
    if (v2 != NULL) {
        ((struct class_1463854c0 *)((struct class_1463854c0 *)v2))->ctor(*(uint32_u *)a2, a3, ((struct class_146385460 *)(this)), a4, v1);
        v2->vt = ((struct class_146385ef0_vtbl *)((void *)&g_146385ef0));
    }
    return v2;
}

void sub_14040da20(struct s_14040da20_0 *a1)
{
    struct s_14040da20_32 *v1;
    struct s_14040da20_34 *v2;
    uint32_t v3;
    struct s_14040da20_33 *v4;
    int32_t v5;
    uint128_t v6, v7;
    float v8, v9;
    uint8_t local_14[4];

    sub_14106ffb0(a1);
    VCALL(a1, 1)(a1);
    v1 = (struct s_14040da20_32 *)a1->f0x10_64;
    if (v1->f0x28_32 != 0) {
        v2 = (struct s_14040da20_34 *)sub_1400bf810(v1->f0x30_64, local_14, 0);
        if (v2 == NULL) {
            return;
        }
        v3 = v2->f0x2c_32;
    } else {
        v4 = ((struct s_140036ff0_33 *)(*(ptr_u *)&g_14a9ec8e0));
        v5 = (uint32_t)sub_1452afef0(v4, 2, v1->f0x38_32);
        if (v5 < 0) {
            return;
        }
        v6 = *(uint128_t *)(*(uint64_u *)(v4->f0x90_64 + ((uint64_t)(uint32_t)v5 << 3)) + 128);
        v7 = v_fmul32x4(v6, v6);
        v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
        v9 = as_f32(rsqrtss(as_u32(v8)));
        v3 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v8), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8), 0, 32);
    }
    a1->f0xe17c_32 = v3;
    return;
}
