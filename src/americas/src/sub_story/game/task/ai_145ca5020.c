#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145ca5020.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_141a5bf10.h"
#include "americas/src/sub_story/game/renderer/renderer_1423895a0.h"

uint64_t sub_145ca5020(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_14691be08;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_14691be08, sub_1423898d0);
        *(uint64_u *)&g_14687a091 = sub_141a5bf10();
        *(uint64_u *)&g_14687a0ed = sub_141a5bf10();
    }
    return (uint64_t)v1;
}
