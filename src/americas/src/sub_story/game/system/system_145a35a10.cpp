#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145a35a10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0580.h"
#include "americas/src/sub_story/game/scene/scene_1401f73c0.h"
#include "americas/src/sub_story/game/scene/scene_14053a0f0.h"
#include "americas/src/sub_story/game/task/ai_140695e10.h"
#include "americas/src/sub_story/game/audio/audio_141cd6f60.h"
#include "americas/src/sub_story/game/audio/audio_141cd6f80.h"
#include "americas/src/sub_story/game/audio/audio_141cd6fa0.h"
#include "americas/src/sub_story/game/script/script_1429e0890.h"
#include "americas/src/sub_story/game/scene/scene_1404ab570.h"

void sub_145a35a10(void)
{
    struct s_145a35a10_32 *v1;
    struct s_145a35a10_33 *v2;

    v1 = ((struct class_14651c9a0 *)(*(ptr_u *)&g_1499a9f80));
    if (v1->f0x5a0_8 == 1) {
        ((struct class_14651c9a0 *)(v1))->sub_141cd6f80();
        ((struct class_14651c9a0 *)(v1))->sub_141cd6fa0();
    }
    v2 = ((struct s_1429e0890_38 *)(*(ptr_u *)&g_14a02dfb8));
    sub_141cd6f60(((struct s_145180ce0_0 *)(v2->f0x468_64)), v2->f0x7cc_8);
    ((struct class_14655cec0 *)(*(uint64_u *)&g_14a02dfb8))->sub_140695e60();
    sub_140695e30(); return;
}
