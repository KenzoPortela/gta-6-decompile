#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1459249d0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/scene/scene_142385d20.h"

uint64_t sub_1459249d0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_14687bd60;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_14687bd60, sub_1423861e0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1423861f0, sub_142386240, sub_142386280);
        *(uint64_u *)&g_14687bc6d = sub_145924a50();
        *(uint64_u *)&g_14687bcc9 = sub_145924a50();
        *(uint64_u *)&g_14687bd25 = sub_145924a50();
    }
    return (uint64_t)v1;
}

uint64_t sub_145924a50(void)
{
    return sub_145924a60();
}

uint64_t sub_145924a60(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_14687bfa8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_14687bfa8, sub_142385ff0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142386000, sub_142386030, sub_142386040);
    }
    return (uint64_t)v1;
}
