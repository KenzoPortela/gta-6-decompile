#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419676b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/scene/scene_14032bdc0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/peds/peds_140560450.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/system/system_140b60ab0.h"
#include "americas/src/sub_story/game/peds/peds_140bd27a0.h"
#include "americas/src/sub_story/game/control/control_140bdcb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140bdcb10.h"
#include "americas/src/sub_story/game/peds/peds_140ea58b0.h"
#include "americas/src/sub_story/game/task/ai_141549f90.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/renderer/renderer_145335670.h"

void class_1465c7e40::vf4()
{
    struct s_1419676b0_32 *v1;
    struct s_1419676b0_33 *v2;
    struct s_1419676b0_34 *v3;
    struct s_1419676b0_35 *v4;
    struct s_1419676b0_36 *v5;
    uint32_t v6;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_1419676b0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1419676b0_33 *)v1->f0x10_64;
    if (v2 == NULL || v2->f0x30_8 != 3) {
        return;
    }
    v3 = (struct s_1419676b0_34 *)sub_144db7a60(v1);
    v4 = (struct s_1419676b0_35 *)sub_144dd7510(v3->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    if ((uint8_t)sub_140bd27a0(v3, v4, 0x1295c510) == 0) {
        return;
    }
    v5 = (struct s_1419676b0_36 *)v4->f0x20_64;
    if (v5 == NULL) {
        return;
    }
    v6 = v5->f0x418_32;
    if (!((v6 >> 24) & 1)) {
        this->f0x3c_8 = (uint8_t)(v6 >> 25) & 1;
        if ((v5->f0x41c_8 & 2) == 0) {
            sub_1419677c0(this, v3, v4);
        }
        sub_140b60ab0(((struct s_140070be0_0 *)(&local_28)));
        local_38 = local_28;
        sub_145335670(&local_38, &local_40);
        this->f0x68_64 = local_40;
        local_48 = 0;
        local_50 = ((uint64_t)(sub_140bdcb00(this, ((uint64_t)(sub_140560450)), 0, &local_48)));
        sub_140bdcb40(((struct s_14016e410_0 *)(this)), &local_50);
    }
    return;
}

void sub_1419677c0(struct class_1465c7e40 *a1, struct s_140217690_1 *a2, struct s_1419677c0_2 *a3)
{
    uint32_t v1, v10;
    uint64_t v2, v8, v9, v11;
    struct s_1419677c0_32 *v3;
    struct s_1419677c0_33 *v4;
    int32_t v5;
    int16_t v6;
    struct s_1419677c0_35 *v7;
    struct s_1419677c0_36 *v12;
    struct s_1419677c0_38 *v13;
    uint16_t v14, v15;
    uint128_t v16;
    uint8_t local_30[6];

    v1 = a3->f0x9c_32;
    if (sub_144f1bf10(v1) == 0) {
        return;
    }
    v2 = sub_140217690(v1, a2);
    if (sub_14096f9f0(a3, (uint32_t)v2) == 0) {
        return;
    }
    v3 = (struct s_1419677c0_32 *)sub_144eb3780(v1);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_1419677c0_33 *)sub_140ea58b0(v3->f0x8_64, v3->f0xf40_32, (uint32_t)v2);
    if (v4 == NULL) {
        return;
    }
    v5 = (uint32_t)sub_141549f90(v4->f0x20_32);
    if (v5 == -1) {
        return;
    }
    v6 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(a3->f0x20_64 + 248) + ((int64_t)v5 << 1));
    if (v6 == -1) {
        return;
    }
    v7 = (struct s_1419677c0_35 *)sub_144e258f0(a3);
    if (v7 == NULL) {
        return;
    }
    v8 = sub_144e25cf0(v7, (uint32_t)v6);
    if ((uint16_t)v8 == 0xffff) {
        return;
    }
    v9 = sub_14002ca80(((struct s_14002cd70_38 *)(v7->f0x170_64)), ((struct s_14002ca80_1 *)(v7->f0x1a8_64)), (uint16_t)v8);
    if ((uint16_t)v9 == 0xffff) {
        return;
    }
    sub_14032bdc0(v7->f0x10_32, ((struct s_1402c5990_0 *)(local_30)), (uint16_t)v9);
    v10 = *(uint32_u *)local_30;
    v11 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v10 << 4);
    if (*(uint16_u *)(v11 + 8) != (uint16_t)(v10 >> 16)) {
        return;
    }
    v12 = ((struct s_1419677c0_36 *)(*(ptr_u *)v11));
    if (v12 == NULL) {
        return;
    }
    v13 = ((struct s_1419677c0_38 *)(*(ptr_u *)(v12->f0x8_64 + 32)));
    if (v13 == NULL) {
        return;
    }
    if (v13->f0x10_8 == 6) {
        v14 = *(uint16_u *)&local_30[4];
        if (v14 != 0xfffe) {
            v15 = (uint16_t)sub_1403dc2f0(v12, v14);
            if (v15 == 0xffff || v15 >= v13->f0x9a_16) {
                return;
            }
            v13 = ((struct s_1419677c0_38 *)(*(ptr_u *)(v13->f0x70_64 + ((uint64_t)v15 << 3))));
            if (v13 == NULL) {
                return;
            }
        }
    }
    v16 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v13)) + 32), *(uint128_u *)(((char *)((void *)v13)) + 48));
    if (!(0.45f > as_f32((uint32_t)v_shuffle32x4(v16, v16, 1, 1, 3, 3)))) {
        if (!(0.36f > as_f32((uint32_t)v_shuffle64x2(v16, v16, 1, 2)))) {
            return;
        }
    }
    a1->f0x3a_8 = 1;
    return;
}
