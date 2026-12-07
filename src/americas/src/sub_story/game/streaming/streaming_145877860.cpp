#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145877860.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141523b60.h"
#include "americas/src/sub_story/game/text/text_1433de210.h"
#include "americas/src/sub_story/game/renderer/renderer_1433de220.h"
#include "americas/src/sub_story/game/renderer/renderer_1433de250.h"
#include "americas/src/sub_story/game/renderer/renderer_1433de260.h"

uint64_t sub_145877860(void)
{
    return sub_145877870();
}

uint64_t sub_145877870(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b1ed98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b1ed98)), ((uint64_t)(sub_1433de210)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1433de220)), ((uint64_t)(sub_1433de250)), ((uint64_t)(sub_1433de260)));
        *(uint64_u *)&g_146b1ed1c = sub_141523b60();
    }
    return (uint64_t)v1;
}
