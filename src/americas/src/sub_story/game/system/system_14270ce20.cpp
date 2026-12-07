#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14270ce20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1490.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/task/ai_145310bd0.h"

struct class_146269a90 *class_146269a90::ctor(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3)
{
    struct s_145310bd0_0 *v1;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[64];

    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_146269a90_vtbl *)((void *)&g_146269a90));
    this->f0x10_32 = 150;
    v1 = (struct s_145310bd0_0 *)sub_144fbbe70(a3->f0x9c_32);
    if (v1 == NULL) {
        local_88 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_88, &local_98);
    } else {
        sub_145310bd0(v1, local_68);
        local_98 = *(uint128_t *)&local_68[48];
    }
    local_78 = local_98;
    sub_140872830(((struct class_14625c0a0 *)(this)), &local_78, a2, a3);
    this->f0x112_8 = this->f0x112_8 | 2;
    return this;
}

struct class_146269a90 *class_146269a90::vf140()
{
    struct class_146269a90 *v1;

    v1 = (struct class_146269a90 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146269a90 *)(v1))->ctor_2();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    }
    return v1;
}

struct class_146269a90 *class_146269a90::ctor_2()
{
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_146269a90_vtbl *)((void *)&g_146269a90));
    this->f0x10_32 = 150;
    return this;
}

void sub_14270cf40(struct s_14270cf40_0 *a1, struct s_14270cf40_1 *a2)
{
    struct s_14270cf40_32 *v1;
    uint16_t v2;
    uint32_t v3;
    void *v4;
    struct s_1450cb0e0_0 *v5;
    uint8_t local_180[56];
    uint64_t local_148;
    uint64_t local_48;

    if (a1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144e238f0(a1->f0x9c_32) == 0) {
        return;
    }
    v1 = (struct s_14270cf40_32 *)sub_144fbbe70(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint16_u *)(v1->f0x40_64 + 32);
    if (v2 > 10) {
        return;
    }
    v3 = (uint32_t)v2 & 0x1f;
    if (!(lshr32(1472, v3) & 1)) {
        if (!(lshr32(24, v3) & 1)) {
            return;
        }
        if (sub_144dd1490(((struct s_14002cd70_0 *)(a2->f0x20_64)), ((struct s_14002cd70_0 *)(a2->f0x38_64))) == 0) {
            return;
        }
        v4 = (void *)sub_144dd1490(((struct s_14002cd70_0 *)(a2->f0x20_64)), ((struct s_14002cd70_0 *)(a2->f0x38_64)));
        if (!(as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v4, 6))(v4)) >= 100.0f)) {
            return;
        }
    }
    ((struct class_146269a90 *)((struct class_146269a90 *)&local_148))->ctor(a1, a2);
    sub_140dbdf50(((struct s_140185da0_0 *)(local_180)));
    sub_140dbe000(((struct class_14625c0a0 *)(&local_148)), ((struct s_140057960_0 *)(local_180)));
    local_148 = (uint64_t)&g_1467149b0;
    v5 = (struct s_1450cb0e0_0 *)local_48;
    if (v5 != NULL) {
        sub_1450cb0e0(v5, &local_48);
    }
    local_48 = 0;
    ((struct class_146209880 *)((struct class_146209880 *)&local_148))->dtor();
    return;
}
