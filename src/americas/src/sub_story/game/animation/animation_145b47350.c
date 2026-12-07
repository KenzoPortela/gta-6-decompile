#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b47350.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ec8b0.h"
#include "americas/src/sub_story/game/animation/animation_141549b40.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/task/ai_143428660.h"
#include "americas/src/sub_story/game/animation/animation_145b43780.h"

void sub_145b47350(void)
{
    struct s_145b47350_32 *v1;
    struct s_145b47350_33 *v2;
    struct s_145b47350_34 *v3;
    struct s_145b47350_35 *v4;
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_143428660;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_141c86590(local_20, 0x8c370442, 0);
    v1 = *(ptr_u *)&g_149844898;
    ((void (*)(FD_ANYARGS))sub_1413ec8b0)(sub_141549b40(v1->f0x628_32, v1->f0x630_64, 0x13c53eba), 1, 186);
    v2 = *(ptr_u *)&g_149844898;
    ((void (*)(FD_ANYARGS))sub_1413ec8b0)(sub_141549b40(v2->f0x628_32, v2->f0x630_64, 0x86a33d4), 1, 212);
    v3 = *(ptr_u *)&g_149844898;
    ((void (*)(FD_ANYARGS))sub_1413ec8b0)(sub_141549b40(v3->f0x628_32, v3->f0x630_64, 0xd0674100), 1, 0);
    v4 = *(ptr_u *)&g_149844898;
    ((void (*)(FD_ANYARGS))sub_1413ec8b0)(sub_141549b40(v4->f0x628_32, v4->f0x630_64, 0xa599b5cb), 1, 203);
    return;
}
