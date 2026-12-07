#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca6ff0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_14067f5d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/text/text_141894670.h"
#include "americas/src/sub_story/game/control/control_142379480.h"
#include "americas/src/sub_story/game/streaming/streaming_145873ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458bfc30.h"

uint64_t sub_145ca6ff0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146886320));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146886320)), ((uint64_t)(class_1461cde10__vf2)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141894670)), ((uint64_t)(sub_142379840)), ((uint64_t)(sub_142379790)));
        *(uint64_u *)&g_1468862e3 = sub_1458bfc30();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145873cf0());
    }
    return (uint64_t)v1;
}
