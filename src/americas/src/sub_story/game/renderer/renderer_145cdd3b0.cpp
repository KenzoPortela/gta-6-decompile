#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cdd3b0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_1419fec00.h"
#include "americas/src/sub_story/game/audio/audio_141b37ad0.h"
#include "americas/src/sub_story/game/audio/audio_142a21850.h"
#include "americas/src/sub_story/game/audio/audio_142a21860.h"
#include "americas/src/sub_story/game/audio/audio_142a21960.h"

uint64_t sub_145cdd3b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146976fb8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146976fb8)), ((uint64_t)(class_14631cb10__vf2)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142a21860)), ((uint64_t)(sub_142a218f0)), ((uint64_t)(sub_142a21960)));
        *(uint64_u *)&g_146976f3f = sub_1419fec00();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141b37ad0());
    }
    return (uint64_t)v1;
}
