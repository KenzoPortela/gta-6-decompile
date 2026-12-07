#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a6f7a0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4dfd0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4dfe0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4e000.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4e010.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4e040.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4e060.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4e090.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4e0a0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4e0d0.h"
#include "americas/src/sub_story/game/text/text_14599aa30.h"

uint64_t sub_145a6f7a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14696ac98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14696ac98)), ((uint64_t)(sub_142a4dfd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_142a4dfe0)));
        *(uint64_u *)&g_14696ac1f = sub_145a6f800();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a6f800(void)
{
    return sub_145a6f810();
}

uint64_t sub_145a6f810(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14696abd0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14696abd0)), ((uint64_t)(sub_142a4e000)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142a4e010)), ((uint64_t)(sub_142a4e040)), ((uint64_t)(sub_142a4e060)));
        *(uint64_u *)&g_14696ab53 = sub_145a6f870();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a6f870(void)
{
    return sub_145a6f880();
}

uint64_t sub_145a6f880(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14696aaa8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14696aaa8)), ((uint64_t)(sub_142a4e090)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142a4e0a0)), ((uint64_t)(sub_142a4e0d0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_14696aa05 = sub_14599aa90();
    }
    return (uint64_t)v1;
}
