#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1458dbd10.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/physics/physics_14269a8c0.h"
#include "americas/src/sub_story/game/physics/physics_1447b66f0.h"
#include "americas/src/sub_story/game/physics/physics_1447b67b0.h"
#include "americas/src/sub_story/game/physics/physics_1447b67e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1458dbdc0.h"

uint64_t sub_1458dbd10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d7aa98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d7aa98)), ((uint64_t)(sub_1447b66f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1447b67b0)), ((uint64_t)(sub_1447b67e0)), ((uint64_t)(sub_140c10490)));
        *(uint8_t *)&g_146d7a866 = 8;
        *(uint32_u *)&g_146d7a875 = 152;
        *(uint64_u *)&g_146d7a811 = sub_1458dbdc0();
        *(uint8_t *)&g_146d7a90a = 8;
        *(uint32_u *)&g_146d7a919 = 152;
        *(uint8_t *)&g_146d7a9ae = 8;
        *(uint32_u *)&g_146d7a9bd = 152;
        *(uint8_t *)&g_146d7aa1a = 8;
        *(uint32_u *)&g_146d7aa29 = 152;
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458dbdc0());
    }
    return (uint64_t)v1;
}
