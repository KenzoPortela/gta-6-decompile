#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145823cd0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/text/text_141ab1d90.h"
#include "americas/src/sub_story/game/task/ai_142cef080.h"
#include "americas/src/sub_story/game/task/ai_142cef090.h"

uint64_t sub_145823cd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469ed218));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469ed218)), ((uint64_t)(sub_142cef080)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142cef090)), ((uint64_t)(sub_142cef0c0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_1469ed181 = sub_141ab1d90();
        *(uint64_u *)&g_1469ed1dd = sub_141ab1d90();
    }
    return (uint64_t)v1;
}
