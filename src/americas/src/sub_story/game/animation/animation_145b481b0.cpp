#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b481b0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/vfx/vfx_1404184a0.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ec8b0.h"
#include "americas/src/sub_story/game/animation/animation_141549b40.h"
#include "americas/src/sub_story/game/animation/animation_141b8e670.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/task/ai_142670f20.h"
#include "americas/src/sub_story/game/animation/animation_145b43780.h"
#include "americas/src/sub_story/game/audio/audio_140063cd0.h"

void sub_145b481b0(void)
{
    struct s_141b8e670_1 *v1;
    struct s_145b481b0_32 *v2;
    struct s_145b481b0_33 *v3;
    struct s_145b481b0_34 *v4;
    struct s_145b481b0_35 *v5;
    struct s_145b481b0_36 *v6;
    struct s_145b481b0_37 *v7;
    uint8_t local_51[1];
    uint8_t local_50[32];
    uint8_t local_30[32];

    *(ptr_u *)local_30 = local_51;
    *(ptr_u *)&local_30[8] = (void *)sub_142670f20;
    *(ptr_u *)&local_30[16] = (void *)sub_140004380;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    v1 = (struct s_141b8e670_1 *)sub_141c86590(local_30, 0x36c6dc0, 0);
    v2 = ((struct s_145b43780_32 *)(*(ptr_u *)&g_149844898));
    ((void (*)(FD_ANYARGS))sub_1413ec8b0)(sub_141549b40(v2->f0x628_32, ((void *)(v2->f0x630_64)), 0x30f2770c), 1, 12);
    v3 = ((struct s_145b43780_32 *)(*(ptr_u *)&g_149844898));
    ((void (*)(FD_ANYARGS))sub_1413ec8b0)(sub_141549b40(v3->f0x628_32, ((void *)(v3->f0x630_64)), 0x45c6bc2f), 1, 47);
    v4 = ((struct s_145b43780_32 *)(*(ptr_u *)&g_149844898));
    ((void (*)(FD_ANYARGS))sub_1413ec8b0)(sub_141549b40(v4->f0x628_32, ((void *)(v4->f0x630_64)), 0x3269b38), 1, 56);
    v5 = ((struct s_145b43780_32 *)(*(ptr_u *)&g_149844898));
    ((void (*)(FD_ANYARGS))sub_1413ec8b0)(sub_141549b40(v5->f0x628_32, ((void *)(v5->f0x630_64)), 0xcbbbc667), 1, 103);
    v6 = ((struct s_145b43780_32 *)(*(ptr_u *)&g_149844898));
    ((void (*)(FD_ANYARGS))sub_1413ec8b0)(sub_141549b40(v6->f0x628_32, ((void *)(v6->f0x630_64)), 0xa599b5cb), 1, 203);
    v7 = ((struct s_145b43780_32 *)(*(ptr_u *)&g_149844898));
    ((void (*)(FD_ANYARGS))sub_1413ec8b0)(sub_141549b40(v7->f0x628_32, ((void *)(v7->f0x630_64)), 0x36cc186c), 1, 108);
    sub_1412ec180(6, 0, 0);
    sub_1412ec180(58, 0, 0);
    sub_1412ec180(59, 0, 0);
    sub_1412ec180(79, 0, 0);
    ((struct class_146186300 *)(*(uint64_u *)&g_149844898))->sub_141b8e670(v1);
    *(ptr_u *)local_50 = local_51;
    *(ptr_u *)&local_50[8] = (void *)sub_142670f40;
    *(ptr_u *)&local_50[16] = (void *)sub_140004380;
    *(ptr_u *)&local_50[24] = (void *)sub_140004380;
    sub_141c86590(local_50, 0x1830fd88, 0);
    sub_1413ec8b0(v1, 1);
    return;
}
