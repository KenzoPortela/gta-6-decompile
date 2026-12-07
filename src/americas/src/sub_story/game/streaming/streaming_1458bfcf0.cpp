#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458bfcf0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423fd910.h"
#include "americas/src/sub_story/game/streaming/streaming_1423fda60.h"
#include "americas/src/sub_story/game/streaming/streaming_1423fda90.h"

uint64_t sub_1458bfcf0(void)
{
    return sub_1458bfd00();
}

uint64_t sub_1458bfd00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14688ca98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14688ca98)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1423fda60)), ((uint64_t)(sub_1423fda90)), ((uint64_t)(sub_140c10490)));
    }
    return (uint64_t)v1;
}
