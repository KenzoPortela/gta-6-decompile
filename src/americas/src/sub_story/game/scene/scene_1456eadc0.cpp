#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1456eadc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c8ad0.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/peds/peds_140e42930.h"
#include "americas/src/sub_story/game/network/network_141a48750.h"
#include "americas/src/sub_story/game/renderer/renderer_141ced8e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/vfx/vfx_1456eaf50.h"

void class_146683090::vf12(struct s_1400016d0_33 *a2)
{
    struct s_1456eadc0_32 *v1;
    uint8_t v2;
    struct s_1456eadc0_33 *v3;
    uint32_t v4;

    if (a2 != NULL) {
        this->sub_1456eae40(a2);
        v1 = (struct s_1456eadc0_32 *)this->f0x10_64;
        if (v1 != NULL) {
            v2 = a2->f0x30_8;
            v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
            v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
            v1->f0xcc_32 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
            v1->f0xe8_32 = 0;
        }
    }
    return;
}

void class_146683090::sub_1456eae40(struct s_1400016d0_33 *a2)
{
    struct s_1456eae40_32 *v1;
    uint32_t v2;
    struct s_1456eae40_33 *v3;
    struct s_1456eae40_34 *v4;

    v1 = (struct s_1456eae40_32 *)this->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    if (this->f0x10_64 == 0) {
        v2 = v1->f0x3c_32;
        v3 = (struct s_1456eae40_33 *)sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(0))), v2, 42);
        v4 = (struct s_1456eae40_34 *)sub_1408973a0(v3->f0x8_32, 1);
        this->f0x10_64 = (uint64_t)v4;
        if (v4 == NULL) {
            v4 = (struct s_1456eae40_34 *)sub_141a48750(((struct class_146683730 *)(&g_14a9ecd60)), a2, v3, 0x29001f04, 1, 0);
            this->f0x10_64 = (uint64_t)v4;
            this->f0x18_8 = v4 != NULL;
            if (v4 == NULL) {
                return;
            }
        }
        sub_141ced8e0(v4->f0xf4_32, 1, 1, v1->f0x10_32); return;
    }
    return;
}

void class_146683090::vf11(void *a2)
{
    struct s_1456eaf50_0 *v1;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    this->sub_1456eae40(0);
    v1 = (struct s_1456eaf50_0 *)this->f0x10_64;
    if (v1 != NULL) {
        local_28 = 0;
        local_38 = 0;
        local_48 = *(uint128_t *)a2;
        sub_1456eaf50(v1, &local_48, &local_38, &local_28);
    }
    return;
}
