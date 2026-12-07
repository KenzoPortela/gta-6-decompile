#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141523b90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b000.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/animation/animation_140685a10.h"
#include "americas/src/sub_story/game/network/network_140685a80.h"
#include "americas/src/sub_story/game/network/network_140685c90.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/control/control_1411259e0.h"
#include "americas/src/sub_story/game/control/control_141125a10.h"
#include "americas/src/sub_story/game/streaming/streaming_142019760.h"
#include "americas/src/sub_story/game/task/ai_1433bcc50.h"
#include "americas/src/sub_story/game/task/ai_144ef6100.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c57f0.h"

int32_t class_1465304f0::class_1463fc300__vf1_off416(struct class_14621da60 *a2)
{
    sub_141523bb0(((struct s_140321750_0 *)(((char *)((void *)this)) - 416)), a2);
    return 7;
}

uint64_t sub_141523bb0(struct s_141523bb0_0 *a1, struct s_141125a10_0 *a2)
{
    struct s_141523bb0_32 *v1;
    struct s_141523bb0_35 *v2;
    uint64_t v3, v5, v6;
    uint32_t v4;
    struct s_141523bb0_34 *v7;
    uint128_t local_38;

    v1 = (struct s_141523bb0_32 *)a1->f0x10_64;
    v2 = (struct s_141523bb0_35 *)sub_140685a80(a1->f0x930_32);
    a1->f0x930_32 = *(uint32_u *)&g_14abbef40;
    if ((uint8_t)(uint64_t)v2 != 0) {
        return (uint64_t)v2;
    }
    v3 = ((uint64_t)(sub_144ef6110(v1->f0x9c_32)));
    if ((uint8_t)sub_1400825f0(v1) != 0) {
        sub_1433bcc50(a1);
    } else if (v3 != 0) {
        if ((*(uint8_t *)(((char *)(sub_144ef6100(((void *)(v3))))) + 17) & 8) != 0) {
            sub_1433bcc50(a1);
        }
    }
    v4 = v1->f0x9c_32;
    local_38 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    v5 = sub_141125a10(a2, &local_38, v4);
    v6 = sub_1411259e0((uint32_t)v5);
    v2 = (struct s_141523bb0_35 *)sub_142019760(a1, (uint32_t)v6);
    if ((uint8_t)(uint64_t)v2 != 0) {
        return (uint64_t)v2;
    }
    v7 = (struct s_141523bb0_34 *)a1->f0x748_64;
    if (v7 != NULL && (int32_t)v7->f0xa0_32 >= 3) {
        if ((uint8_t)sub_1454c57f0(v7->f0x90_32, v7->f0x284_8) == 0) {
            sub_140685c90(a1, __noarg, __noarg, __noarg);
            sub_140e2bf30(((struct s_14036b000_0 *)(a1->f0x748_64)), 1);
        }
    }
    if ((uint8_t)sub_140e25bc0(a1) != 0) {
        if ((uint8_t)sub_140e36700(a1) != 0) {
            sub_140e367e0(a1);
        }
    }
    v2 = (struct s_141523bb0_35 *)a1->f0x750_64;
    if (v2 != NULL && (int32_t)v2->f0xa0_32 >= 3) {
        v2 = (struct s_141523bb0_35 *)sub_1454c57f0(v2->f0x90_32, v2->f0x284_8);
        if ((uint8_t)(uint64_t)v2 == 0) {
            sub_140685a10(a1, __noarg, __noarg, __noarg);
            return sub_140e2bf30(((struct s_14036b000_0 *)(a1->f0x750_64)), 1);
        }
    }
    return (uint64_t)v2;
}
