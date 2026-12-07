#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142066f90.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/control/control_14006fe50.h"
#include "americas/src/sub_story/game/peds/peds_1401bcc70.h"
#include "americas/src/sub_story/game/scene/scene_14053a0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7c540.h"

int32_t sub_142066f90(struct class_14651c9a0 *a1, struct class_146545240 *a2)
{
    struct s_142066f90_32 *v1;
    uint32_t v2, v5;
    uint16_t v3, v6;
    struct s_142066f90_34 *v4;

    v1 = *(ptr_u *)&g_1499aad98;
    v2 = v1->f0x8_32;
    v3 = ((uint64_t)a2 - v1->f0x0_64) / v2;
    sub_144e7c6d0(*(uint64_u *)(a1->f0x440_64 + 296), v3, v2);
    v4 = *(ptr_u *)&g_1499aad98;
    v5 = v4->f0x8_32;
    v6 = ((uint64_t)a2 - v4->f0x0_64) / v5;
    return sub_144e7c6d0(*(uint64_u *)(a1->f0x440_64 + 320), v6, v5);
}
