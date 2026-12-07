#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458cc830.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a982a0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/task/ai_1436cb260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457dcbb0.h"
#include "americas/src/sub_story/game/text/text_1458cc8a0.h"
#include "americas/src/sub_story/game/text/text_1459291f0.h"
#include "americas/src/sub_story/game/task/ai_145d73090.h"

uint64_t sub_1458cc830(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b846d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b846d0)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145d73090)), ((uint64_t)(sub_1436cb260)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146b84653 = sub_145929270();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458cc8a0());
    }
    return (uint64_t)v1;
}
