#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b45a30.h"
#include "americas/src/sub_story/game/task/ai_140141730.h"
#include "americas/src/sub_story/game/vfx/vfx_1404184a0.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ec8b0.h"
#include "americas/src/sub_story/game/animation/animation_141549b40.h"
#include "americas/src/sub_story/game/animation/animation_141b8e670.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/animation/animation_145b43780.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb9190.h"
#include "americas/src/sub_story/game/audio/audio_140063cd0.h"

void sub_145b45a30(void)
{
    struct s_141b8e670_0 *v1;
    struct s_141b8e670_1 *v2;
    struct s_145b45a30_32 *v3;
    uint8_t local_31[1];
    uint8_t local_30[32];

    v1 = ((struct s_140141730_0 *)(*(ptr_u *)&g_149844898));
    *(ptr_u *)local_30 = local_31;
    *(ptr_u *)&local_30[8] = (void *)sub_145bb9190;
    *(ptr_u *)&local_30[16] = (void *)sub_145955790;
    *(ptr_u *)&local_30[24] = (void *)sub_145955790;
    v2 = (struct s_141b8e670_1 *)sub_141c86590(local_30, 0x27733c0d, 0);
    v3 = ((struct s_145b43780_32 *)(*(ptr_u *)&g_149844898));
    ((void (*)(FD_ANYARGS))sub_1413ec8b0)(sub_141549b40(v3->f0x628_32, ((void *)(v3->f0x630_64)), 0xa599b5cb), 1, 203);
    sub_1412ec180(17, 0, 0);
    ((struct class_146186300 *)(v1))->sub_141b8e670(v2);
    return;
}
