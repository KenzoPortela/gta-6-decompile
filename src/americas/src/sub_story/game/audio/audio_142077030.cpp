#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142077030.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/renderer/renderer_140113b30.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/physics/physics_14033e5b0.h"
#include "americas/src/sub_story/game/audio/audio_140acc3f0.h"
#include "americas/src/sub_story/game/task/ai_140bc7340.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142712a30.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_144efd290.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d9fb60.h"

void sub_142077030(struct s_142077030_0 *a1)
{
    struct s_142077030_32 *v1;
    uint32_t v2, v6;
    struct s_144e40a00_0 *v3;
    struct s_142077030_33 *v4;
    struct s_142077030_34 *v5;
    uint64_t v7, v8, v9;
    uint128_t v10, v11, v12;
    float v13, v14;
    struct s_1450cb0e0_0 *v15;
    uint8_t local_6d8[16];
    uint8_t local_5d8[24];
    uint8_t local_590[56];
    uint64_t local_558;

    v1 = (struct s_142077030_32 *)sub_145310cd0(a1->f0x8_64);
    v2 = v1->f0x9c_32;
    v3 = (struct s_144e40a00_0 *)sub_1450bb780(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_142077030_33 *)sub_144fc0920(v2);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_142077030_34 *)sub_140113b30(v4->f0x14_32, ((void *)(v4->f0x18_64)));
    if (v5 == NULL) {
        return;
    }
    v6 = v5->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v6) == 0) {
        return;
    }
    if ((uint32_t)sub_144dc06c0(a1->f0x160_32) < 5000) {
        return;
    }
    if (sub_144efd290(v1) != 0) {
        return;
    }
    if ((uint8_t)sub_145d9fb60(v1) != 0) {
        v7 = sub_144ef6280(v6);
        if (v7 != 0 && (*(int8_t *)(v7 + 144) < 0 || *(int8_t *)(v7 + 284) < 0)) {
            return;
        }
    }
    sub_144ee9d60(((struct s_144ee9d60_0 *)(&local_558)), v1);
    v8 = local_558;
    if (v8 == 0) {
        return;
    }
    if ((uint8_t)sub_14033e5b0(((void *)(v8)), 0x7fff) == 0) {
        return;
    }
    sub_140acc3f0(((struct s_140acc3f0_0 *)(&local_558)), ((struct s_1404610f0_1 *)(local_6d8)), 0);
    if (*(uint32_u *)&local_5d8[16] == 0 || *(uint32_u *)&local_5d8[20] == 0) {
        return;
    }
    v9 = sub_140bc7340(((struct s_140bc7340_0 *)(local_558)));
    sub_1451f5440(((struct s_1404610f0_1 *)(local_6d8)));
    if ((uint32_t)v9 == 0) {
        return;
    }
    sub_144e40a00(v3, local_6d8);
    v10 = *(uint128_t *)local_6d8;
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
    v14 = as_f32(rsqrtss(as_u32(v13)));
    if (!(5.0f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v13), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v14 * v14 * v13, -0.5f, 0.5f), v14, v14) * v13), 0, 32))))) {
        ((struct class_1462a7840 *)((struct class_1462a7840 *)local_6d8))->ctor_2(v1, v5);
        sub_140dbdf50(((struct s_140185da0_0 *)(local_590)));
        sub_140dbe000(((struct class_14625c0a0 *)(local_6d8)), ((struct s_140057960_0 *)(local_590)));
        a1->f0x160_32 = *(uint32_u *)&g_14abbef40;
        *(ptr_u *)local_6d8 = (void *)&g_1467149b0;
        v15 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_5d8));
        if (v15 != NULL) {
            sub_1450cb0e0(v15, local_5d8);
        }
        *(uint64_u *)local_5d8 = 0;
        ((struct class_146209880 *)((struct class_146209880 *)local_6d8))->dtor();
    }
    return;
}
