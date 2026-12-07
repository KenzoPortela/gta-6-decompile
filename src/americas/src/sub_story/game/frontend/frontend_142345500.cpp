#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142345500.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/camera/camera_14080b2c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141033690.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14105bdc0.h"
#include "americas/src/sub_story/game/scene/scene_1411cf130.h"
#include "americas/src/sub_story/game/control/control_1422f98c0.h"
#include "americas/src/sub_story/game/control/control_142344db0.h"
#include "americas/src/sub_story/game/audio/audio_142a842c0.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5bf0.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"

int8_t class_1461b4cd0__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1423456f0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461a9ca0__vf3(((uint64_t)((struct class_1461a9ca0 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461b4cd0__vf4(uint64_t a1, void *a2)
{
    sub_1423456f0(a2);
    return a2;
}

uint64_t class_1461b4cd0::vf8(struct class_1463178b0 *a2)
{
    void *v1;
    struct s_14080b2c0_0 *v2;
    struct s_142345560_32 *v3;
    uint64_t v4, v9;
    uint128_t v5, v8, v12;
    bool v6;
    float v7, v13;
    struct s_1411cf320_0 *v10;
    struct class_146528770 *v11;
    uint8_t local_70[24];

    sub_14105bdc0(local_70);
    v1 = (void *)a2->vt->vf0(a2, local_70);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v2 = (struct s_14080b2c0_0 *)this->f0x30_64;
    v3 = (struct s_142345560_32 *)sub_14530dc70(v2);
    v1 = (void *)((struct class_146528770 *)((struct class_146528770 *)v3->f0x70_64))->sub_140593e30();
    v4 = *(uint64_u *)v1;
    v5 = v_fcmp_une32x4((uint128_t)v4, (uint128_t)this->f0x58_64);
    if ((v_shuffle32x4(v5, v5, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000)) == 0) {
        return (uint64_t)v1;
    }
    v6 = f32_unordered(as_f32((uint32_t)v4), 0.0f);
    if (!f32_lessgreater(as_f32((uint32_t)v4), 0.0f) && !v6) {
        v7 = as_f32((uint32_t)v_shuffle32x4((uint128_t)v4, (uint128_t)v4, 1, 1, 3, 3));
        if (v7 == 0.0f) {
            return (uint64_t)v1;
        }
    }
    v8 = *(uint32_u *)((struct class_146528770 *)((struct class_146528770 *)v3))->sub_140593e30();
    v9 = v3->f0x80_64;
    v10 = (struct s_1411cf320_0 *)sub_14080b2c0(v2);
    *(uint32_u *)&local_70[8] = this->f0x48_32;
    *(uint64_u *)&local_70[16] = sub_144fb5bf0(((void *)(this->f0x50_64)), 0xffffffff);
    *(ptr_u *)local_70 = (void *)&g_146317120;
    v11 = (struct class_146528770 *)sub_1411cf280(v10, local_70);
    *(ptr_u *)local_70 = (void *)&g_146317150;
    sub_144fb0750(((void *)(*(uint64_u *)&local_70[16])));
    if (v11 == NULL) {
        v12 = 0;
    } else {
        v13 = *(float_u *)((struct class_146528770 *)(v11))->sub_140593e30();
        if (this->f0x60_8 == 0) {
            v12 = (uint128_t)as_u32(v13);
        } else {
            v12 = (uint128_t)as_u32(v13 + v13);
        }
    }
    v1 = (void *)sub_142a842c0(((struct s_142a842c0_0 *)(*(uint64_u *)&g_147bc7ed8)), v8, v12, (uint32_t)(v9 >> 32));
    this->f0x58_64 = v4;
    return (uint64_t)v1;
}

void class_1461b4cd0::vf14()
{
    uint32_t v1;

    v1 = *(uint32_u *)(((char *)(sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64))))) + 132);
    sub_142a84870(((struct s_142a842c0_0 *)(*(uint64_u *)&g_147bc7ed8)), v1); return;
}

void sub_1423456f0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146864150;
    return;
}
