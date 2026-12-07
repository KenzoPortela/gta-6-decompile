#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145cdc6e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_141fbd9f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142a487a0.h"
#include "americas/src/sub_story/game/audio/audio_142a487b0.h"
#include "americas/src/sub_story/game/audio/audio_142a487d0.h"
#include "americas/src/sub_story/game/audio/audio_145981f80.h"
#include "americas/src/sub_story/game/text/text_145998a50.h"

uint64_t sub_145cdc6e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146970688));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146970688)), ((uint64_t)(class_1463162d0__vf16)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fbd9f0)), ((uint64_t)(sub_142a487b0)), ((uint64_t)(sub_142a487d0)));
        *(uint64_u *)&g_14697064f = sub_145998c60();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145981fe0());
    }
    return (uint64_t)v1;
}
