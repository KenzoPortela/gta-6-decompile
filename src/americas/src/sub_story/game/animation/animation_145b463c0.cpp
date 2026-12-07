#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b463c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/vfx/vfx_1404184a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ec8b0.h"
#include "americas/src/sub_story/game/animation/animation_141549b40.h"
#include "americas/src/sub_story/game/animation/animation_141b8e670.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/task/ai_142d02ef0.h"
#include "americas/src/sub_story/game/animation/animation_145b43780.h"
#include "americas/src/sub_story/game/audio/audio_140063cd0.h"

void sub_145b463c0(void)
{
    struct s_141b8e670_1 *v1;
    struct s_145b463c0_32 *v2;
    struct s_145b463c0_33 *v3;
    uint8_t local_29[1];
    uint8_t local_28[32];

    *(ptr_u *)local_28 = local_29;
    *(ptr_u *)&local_28[8] = (void *)sub_142d02ef0;
    *(ptr_u *)&local_28[16] = (void *)sub_140004380;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    v1 = (struct s_141b8e670_1 *)sub_141c86590(local_28, 0xceebcc49, 0);
    v2 = ((struct s_145b43780_32 *)(*(ptr_u *)&g_149844898));
    ((void (*)(FD_ANYARGS))sub_1413ec8b0)(sub_141549b40(v2->f0x628_32, ((void *)(v2->f0x630_64)), 0x79f556cc), 1, 204);
    v3 = ((struct s_145b43780_32 *)(*(ptr_u *)&g_149844898));
    ((void (*)(FD_ANYARGS))sub_1413ec8b0)(sub_141549b40(v3->f0x628_32, ((void *)(v3->f0x630_64)), 0xde034552), 1, 82);
    ((struct class_146186300 *)(*(uint64_u *)&g_149844898))->sub_141b8e670(v1);
    return;
}
