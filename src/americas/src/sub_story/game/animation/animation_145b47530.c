#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b47530.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ec8b0.h"
#include "americas/src/sub_story/game/animation/animation_141549b40.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/system/system_14597f910.h"
#include "americas/src/sub_story/game/animation/animation_145b43780.h"
#include "americas/src/sub_story/game/vfx/vfx_145c30d60.h"

void sub_145b47530(void)
{
    struct s_145b47530_32 *v1;
    struct s_145b47530_33 *v2;
    struct s_145b47530_34 *v3;
    uint8_t local_49[1];
    uint8_t local_48[32];
    uint8_t local_28[32];

    *(ptr_u *)local_28 = local_49;
    *(ptr_u *)&local_28[8] = (void *)sub_145c30d60;
    *(ptr_u *)&local_28[16] = (void *)sub_145955790;
    *(ptr_u *)&local_28[24] = (void *)sub_145955790;
    sub_141c86590(local_28, 0xeb5543d3, 0);
    v1 = *(ptr_u *)&g_149844898;
    ((void (*)(FD_ANYARGS))sub_1413ec8b0)(sub_141549b40(v1->f0x628_32, v1->f0x630_64, 0x2f4335a5), 1, 165);
    v2 = *(ptr_u *)&g_149844898;
    ((void (*)(FD_ANYARGS))sub_1413ec8b0)(sub_141549b40(v2->f0x628_32, v2->f0x630_64, 0x8512cc92), 1, 146);
    *(ptr_u *)local_48 = local_49;
    *(ptr_u *)&local_48[8] = (void *)sub_14597f910;
    *(ptr_u *)&local_48[16] = (void *)sub_145955790;
    *(ptr_u *)&local_48[24] = (void *)sub_145955790;
    sub_141c86590(local_48, 0x7efc4eee, 0);
    v3 = *(ptr_u *)&g_149844898;
    ((void (*)(FD_ANYARGS))sub_1413ec8b0)(sub_141549b40(v3->f0x628_32, v3->f0x630_64, 0x260f14aa), 1, 170);
    return;
}
