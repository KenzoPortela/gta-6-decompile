#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143606790.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/audio/audio_140323f60.h"
#include "americas/src/sub_story/game/scene/scene_1409c9560.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144ef65c0.h"
#include "americas/src/sub_story/game/audio/audio_144ef66b0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/audio/audio_1451e0c90.h"

uint64_t class_146479fe0__vf5(uint64_t a1, struct s_14004dc20_0 *a2, struct s_143606790_2 *a3)
{
    struct s_143606790_32 *v1;
    uint64_t v2, v3;
    uint8_t local_58[72];

    v1 = (struct s_143606790_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_143606790_32 *)sub_144e238f0(v1->f0x9c_32);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    *(uint64_u *)local_58 = 0x1000000010;
    *(v256_u *)&local_58[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_58[40] = v256(0, 0, 0, 0);
    v1 = (struct s_143606790_32 *)sub_143606810(a2, local_58);
    if ((uint8_t)(uint64_t)v1 != 0) {
        v2 = a3->f0x0_64;
        v3 = a3->f0x8_64;
        if (v2 == 0) {
            v1 = (struct s_143606790_32 *)((fn_t)v3)(local_58);
        } else {
            v1 = (struct s_143606790_32 *)((fn_t)v3)(v2, local_58);
        }
    }
    return (uint64_t)v1;
}

int32_t sub_143606810(struct s_14004dc20_0 *a1, struct s_143606810_1 *a2)
{
    struct s_143606810_32 *v1;
    struct s_143606810_33 *v2;
    struct s_143606810_34 *v3;
    struct s_1401ea9a0_0 *v4;
    struct s_143606810_35 *v5;
    struct s_140323f60_2 *v6;
    uint64_t v7;
    struct s_144ef66b0_0 *v8;
    uint32_t v9, v10, v12;
    struct s_1409c9560_2 *v11;
    uint32_t local_38;
    uint32_t local_34;

    v1 = (struct s_143606810_32 *)sub_144e6ea00(a1, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_143606810_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_143606810_34 *)v2->f0x1eb0_64;
    if (v3 == NULL) {
        return 0;
    }
    a2->f0x8_32 = v3->f0xdc_32;
    a2->f0xc_32 = v3->f0xe4_32;
    v4 = (struct s_1401ea9a0_0 *)sub_144f3a1d0(v1->f0x9c_32);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_143606810_35 *)sub_1401ea9a0(v4);
    if (v5 == NULL) {
        return 0;
    }
    a2->f0x18_32 = v5->f0x14_32;
    a2->f0x1c_32 = v5->f0x18_32;
    v6 = (struct s_140323f60_2 *)sub_1451e0c90(v1);
    if (v6 == NULL) {
        v7 = 0;
    } else {
        sub_140323f60(&local_34, v1, v6);
        a2->f0x1c_32 = local_34;
        v7 = (uint64_t)&local_34;
    }
    v8 = (struct s_144ef66b0_0 *)v1->f0x20_64;
    v9 = v1->f0x9c_32;
    v10 = (v7 & 0xffffffffffffff00) | 1;
    v11 = (struct s_1409c9560_2 *)sub_144ef65c0(v8, v9, 0, 1, 0);
    if (v11 == NULL) {
        return v10;
    }
    sub_1409c9560(&local_38, v1, v11, sub_144ef65c0(v8, v9, 1, 1, 0));
    v12 = local_38;
    if (v12 == 0) {
        return v10;
    }
    a2->f0xc_32 = v12;
    return v10;
}
