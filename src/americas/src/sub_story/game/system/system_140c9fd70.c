#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140c9fd70.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/physics/physics_140830540.h"
#include "americas/src/sub_story/game/physics/physics_145560970.h"

int8_t sub_140c9fd70(void)
{
    void *v1;

    v1 = *(ptr_u *)&g_14ab760a0;
    sub_140c9fdb0(*(uint64_u *)&g_14a9b3db0 + 2008, v1 + 1776, v1 + 1472, v1 + 1744);
    return 1;
}

void sub_140c9fdb0(struct s_140830560_0 *a1, void *a2, struct s_140c9fdb0_2 *a3, struct s_140004b40_0 *a4)
{
    struct s_145560970_0 *v1;
    struct s_145560970_0 *v2;
    struct s_145560970_0 *v3;
    uint8_t local_ac[4];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[40];

    *(uint32_u *)a2 = 0;
    a3->f0x4_32 = 0;
    v1 = *(ptr_u *)&g_14a210cb0;
    *(ptr_u *)local_a8 = a1;
    *(ptr_u *)&local_a8[8] = a2;
    *(ptr_u *)&local_a8[16] = a3;
    *(ptr_u *)local_88 = local_a8;
    *(ptr_u *)&local_a8[24] = a4;
    *(uint128_t *)local_68 = 0;
    *(uint64_u *)&local_68[16] = 0x400000005;
    *(uint32_u *)&local_68[24] = 4;
    *(uint64_u *)&local_68[32] = 0;
    *(uint32_u *)&local_68[8] = 4;
    *(ptr_u *)&local_88[8] = (void *)sub_140830540;
    *(ptr_u *)&local_88[16] = (void *)sub_1403a85f0;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    sub_1400548c0(v1, local_ac, local_88, local_68);
    v2 = *(ptr_u *)&g_14a210cb0;
    *(ptr_u *)local_88 = local_a8;
    *(ptr_u *)local_a8 = a1;
    *(ptr_u *)&local_a8[8] = a2;
    *(ptr_u *)&local_a8[16] = a3;
    *(ptr_u *)&local_a8[24] = a4;
    *(ptr_u *)&local_88[8] = (void *)sub_140830540;
    *(ptr_u *)&local_88[16] = (void *)sub_1403a85f0;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    sub_1400548c0(v2, local_ac, local_88, local_68);
    v3 = *(ptr_u *)&g_14a210cb0;
    *(ptr_u *)local_88 = local_a8;
    *(ptr_u *)local_a8 = a1;
    *(ptr_u *)&local_a8[8] = a2;
    *(ptr_u *)&local_a8[16] = a3;
    *(ptr_u *)&local_a8[24] = a4;
    *(ptr_u *)&local_88[8] = (void *)sub_140830540;
    *(ptr_u *)&local_88[16] = (void *)sub_1403a85f0;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    sub_1400548c0(v3, local_ac, local_88, local_68);
    sub_140830560(a1, a2, a3, a4);
    return;
}
