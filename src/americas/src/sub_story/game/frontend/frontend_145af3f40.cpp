#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145af3f40.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_141d3fde0.h"
#include "americas/src/sub_story/game/text/text_1422edf50.h"
#include "americas/src/sub_story/game/renderer/renderer_1422ee440.h"
#include "americas/src/sub_story/game/renderer/renderer_1422ee450.h"

uint64_t sub_145af3f40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14685da00));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14685da00)), ((uint64_t)(class_1461b1420__vf6)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422ee450)), ((uint64_t)(sub_1422ee480)), ((uint64_t)(sub_1422edf90)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141d3fde0());
    }
    return (uint64_t)v1;
}
