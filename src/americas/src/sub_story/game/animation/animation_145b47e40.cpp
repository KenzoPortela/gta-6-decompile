#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b47e40.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1404184a0.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ec8b0.h"
#include "americas/src/sub_story/game/animation/animation_141549b40.h"
#include "americas/src/sub_story/game/animation/animation_141b8e670.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456bddf0.h"
#include "americas/src/sub_story/game/renderer/curlNoise.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/animation/animation_145b43780.h"
#include "americas/src/sub_story/game/audio/audio_140063cd0.h"

void sub_145b47e40(void)
{
    struct s_141c86590_16 *v1;
    struct s_145b47e40_32 *v2;
    struct s_145b47e40_33 *v3;
    struct s_145b47e40_34 *v4;
    struct s_145b47e40_35 *v5;
    struct s_141b8e670_1 *v6;
    struct s_145b47e40_36 *v7;
    uint8_t local_51[1];
    uint8_t local_50[32];
    uint8_t local_30[32];

    *(ptr_u *)local_30 = local_51;
    *(ptr_u *)&local_30[8] = (void *)sub_1456bddf0;
    *(ptr_u *)&local_30[16] = (void *)sub_145955790;
    *(ptr_u *)&local_30[24] = (void *)sub_145955790;
    v1 = (struct s_141c86590_16 *)sub_141c86590(local_30, 0x64f9373c, 0);
    v2 = ((struct s_145b43780_32 *)(*(ptr_u *)&g_149844898));
    ((void (*)(FD_ANYARGS))sub_1413ec8b0)(sub_141549b40(v2->f0x628_32, ((void *)(v2->f0x630_64)), 0x5fdc36d5), 1, 213);
    v3 = ((struct s_145b43780_32 *)(*(ptr_u *)&g_149844898));
    ((void (*)(FD_ANYARGS))sub_1413ec8b0)(sub_141549b40(v3->f0x628_32, ((void *)(v3->f0x630_64)), 0xf800ff29), 1, 41);
    v4 = ((struct s_145b43780_32 *)(*(ptr_u *)&g_149844898));
    ((void (*)(FD_ANYARGS))sub_1413ec8b0)(sub_141549b40(v4->f0x628_32, ((void *)(v4->f0x630_64)), 0x38acc24), 1, 36);
    v5 = ((struct s_145b43780_32 *)(*(ptr_u *)&g_149844898));
    ((void (*)(FD_ANYARGS))sub_1413ec8b0)(sub_141549b40(v5->f0x628_32, ((void *)(v5->f0x630_64)), 0x3e459916), 1, 22);
    *(ptr_u *)local_50 = local_51;
    *(ptr_u *)&local_50[8] = (void *)sub_1457780a0;
    *(ptr_u *)&local_50[16] = (void *)sub_145955790;
    *(ptr_u *)&local_50[24] = (void *)sub_145955790;
    v6 = (struct s_141b8e670_1 *)sub_141c86590(local_50, 0x35eaee1e, 0);
    sub_1413ec8b0(v1, 1);
    v7 = ((struct s_145b43780_32 *)(*(ptr_u *)&g_149844898));
    ((void (*)(FD_ANYARGS))sub_1413ec8b0)(sub_141549b40(v7->f0x628_32, ((void *)(v7->f0x630_64)), 0x2f4335a5), 1, 165);
    sub_1412ec180(47, 0, 0);
    sub_1412ec180(52, 0, 0);
    sub_1412ec180(91, 0, 0);
    sub_1412ec180(90, 0, 0);
    ((struct class_146186300 *)(*(uint64_u *)&g_149844898))->sub_141b8e670(v6);
    return;
}
