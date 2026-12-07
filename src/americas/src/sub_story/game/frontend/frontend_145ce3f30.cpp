#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145ce3f30.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9930.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_142ae5440.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14588d0c0.h"
#include "americas/src/sub_story/game/text/text_1458d29c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1459be280.h"

uint64_t sub_145ce3f30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14698ca90));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14698ca90)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ae5440)), ((uint64_t)(sub_1458d29c0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_14698ca57 = sub_1459be2f0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14588d0c0());
    }
    return (uint64_t)v1;
}
