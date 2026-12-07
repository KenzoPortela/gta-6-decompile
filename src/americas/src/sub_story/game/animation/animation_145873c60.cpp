#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145873c60.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4540.h"
#include "americas/src/sub_story/game/control/control_142379480.h"
#include "americas/src/sub_story/game/streaming/streaming_145873ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca71b0.h"
#include "americas/src/sub_story/game/system/system_145eae630.h"

uint64_t sub_145873c60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146885e88));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146885e88)), ((uint64_t)(sub_145eae630)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145ca71b0)), ((uint64_t)(sub_1422a4540)), ((uint64_t)(sub_142379ab0)));
        *(uint64_u *)&g_146885cd1 = sub_145873ce0();
        *(uint64_u *)&g_146885d6d = sub_145873cf0();
        *(uint64_u *)&g_146885e09 = ((uint64_u)(sub_145873d00()));
    }
    return (uint64_t)v1;
}
