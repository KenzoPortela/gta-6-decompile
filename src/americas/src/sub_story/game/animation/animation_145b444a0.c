#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b444a0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ec8b0.h"
#include "americas/src/sub_story/game/animation/animation_141549b40.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1429e2e70.h"
#include "americas/src/sub_story/game/animation/animation_145b43780.h"

void sub_145b444a0(void)
{
    struct s_145b444a0_32 *v1;
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_1429e4810;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_141c86590(local_20, 0x5b17c943, 0);
    v1 = *(ptr_u *)&g_149844898;
    ((void (*)(FD_ANYARGS))sub_1413ec8b0)(sub_141549b40(v1->f0x628_32, v1->f0x630_64, 0x30f2770c), 1, 12);
    return;
}
