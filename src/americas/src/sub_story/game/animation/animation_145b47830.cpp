#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b47830.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/vfx/vfx_1404184a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ec8b0.h"
#include "americas/src/sub_story/game/animation/animation_141549b40.h"
#include "americas/src/sub_story/game/audio/audio_141903010.h"
#include "americas/src/sub_story/game/animation/animation_141b8e670.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14373f3a0.h"
#include "americas/src/sub_story/game/animation/animation_145b43780.h"
#include "americas/src/sub_story/game/audio/audio_140063cd0.h"

void sub_145b47830(void)
{
    struct s_141b8e670_1 *v1;
    struct s_145b47830_32 *v2;
    struct s_145b47830_33 *v3;
    struct s_145b47830_34 *v4;
    struct s_145b47830_35 *v5;
    uint8_t local_29[1];
    uint8_t local_28[32];

    *(ptr_u *)local_28 = local_29;
    *(ptr_u *)&local_28[8] = (void *)sub_14373f3a0;
    *(ptr_u *)&local_28[16] = (void *)sub_140004380;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    v1 = (struct s_141b8e670_1 *)sub_141c86590(local_28, 0x86a33d4, 0);
    v2 = ((struct s_145b43780_32 *)(*(ptr_u *)&g_149844898));
    ((void (*)(FD_ANYARGS))sub_1413ec8b0)(sub_141549b40(v2->f0x628_32, ((void *)(v2->f0x630_64)), 0x13c53eba), 1, 186);
    v3 = ((struct s_145b43780_32 *)(*(ptr_u *)&g_149844898));
    ((void (*)(FD_ANYARGS))sub_1413ec8b0)(sub_141549b40(v3->f0x628_32, ((void *)(v3->f0x630_64)), 0xa599b5cb), 1, 203);
    v4 = ((struct s_145b43780_32 *)(*(ptr_u *)&g_149844898));
    ((void (*)(FD_ANYARGS))sub_1413ec8b0)(sub_141549b40(v4->f0x628_32, ((void *)(v4->f0x630_64)), 0xe323d813), 1, 19);
    v5 = ((struct s_145b43780_32 *)(*(ptr_u *)&g_149844898));
    sub_141903010(((struct s_140147100_32 *)(sub_141549b40(v5->f0x628_32, ((void *)(v5->f0x630_64)), 0x11dab8ef))), v1, 1);
    ((struct class_146186300 *)(*(uint64_u *)&g_149844898))->sub_141b8e670(v1);
    return;
}
