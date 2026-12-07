#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141611ae0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/stats/stats_1407e3090.h"
#include "americas/src/sub_story/game/system/system_140ac0700.h"
#include "americas/src/sub_story/game/control/control_141611be0.h"
#include "americas/src/sub_story/game/system/system_1420f7000.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"

void class_1461d96f0::vf68(uint64_t a2, uint64_t a3)
{
    struct s_141611ae0_32 *v1;
    uint8_t v2;
    struct s_1407e3090_0 *v3;
    struct s_141611ae0_33 *v4;
    uint32_t v5, v6;
    uint8_t local_44[12];
    uint8_t local_38[32];

    v1 = (struct s_141611ae0_32 *)this->f0x3e8_64;
    if (v1 != NULL && this->f0x3d7_8 == 1) {
        v2 = v1->f0x30_8;
        v3 = (struct s_1407e3090_0 *)sub_1453df200(v2);
        if (v3 != NULL) {
            v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
            v5 = (uint32_t)(((uint64_t)v1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
            v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
            *(ptr_u *)local_38 = local_44;
            *(ptr_u *)&local_38[8] = (void *)sub_1420f7000;
            *(uint32_u *)&local_44[4] = (((uint32_t)v2 & 0x1f) << 17) | v5 | ((v6 << 5) & 0xffc00000);
            *(ptr_u *)&local_38[16] = (void *)sub_140ac0700;
            *(uint32_u *)&local_44[8] = 0;
            *(ptr_u *)&local_38[24] = (void *)sub_140004380;
            sub_1407e3090(v3, v1, 0x6e24e5b7, local_38);
            a3 = __clobbered_r8;
        }
    }
    ((struct class_1461d9250 *)((struct class_1461d9250 *)this))->vf68(__noarg, a3);
    return;
}

void class_1461d9250::vf68(uint64_t a2, uint64_t a3)
{
    sub_141611be0(((struct s_14154b810_0 *)(*(uint64_u *)&g_14ab5cdf8)), ((void *)(this->f0x3e8_64)), (a3 & 0xffffffffffffff00) | this->f0x3d7_8); return;
}
