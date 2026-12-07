#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145da60f0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14199ee90.h"
#include "americas/src/sub_story/game/renderer/renderer_143b9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_143b9dac0.h"
#include "americas/src/sub_story/game/renderer/renderer_143b9dad0.h"
#include "americas/src/sub_story/game/frontend/frontend_145889360.h"
#include "americas/src/sub_story/game/task/ai_145da8dc0.h"

uint64_t sub_145da60f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c1ce30));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c1ce30)), ((uint64_t)(sub_143b9dab0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145da8dc0)), ((uint64_t)(sub_143b9dac0)), ((uint64_t)(sub_143b9dad0)));
        *(uint64_u *)&g_146c1cd95 = sub_14199ee90();
        *(uint64_u *)&g_146c1cdf1 = sub_14199ee90();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458893c0());
    }
    return (uint64_t)v1;
}
