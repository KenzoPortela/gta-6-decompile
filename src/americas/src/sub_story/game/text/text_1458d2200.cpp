#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458d2200.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425cc2e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425cc2f0.h"

uint64_t sub_1458d2200(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468b75e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468b75e0)), ((uint64_t)(sub_1425cc2e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1425cc2f0)), ((uint64_t)(sub_1425cc320)), ((uint64_t)(sub_1425cc330)));
        *(uint64_u *)&g_1468b7564 = sub_1458d2260();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458d2260(void)
{
    return sub_1458d2200();
}
