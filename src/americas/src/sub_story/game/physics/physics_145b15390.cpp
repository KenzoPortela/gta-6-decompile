#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145b15390.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141186f90.h"
#include "americas/src/sub_story/game/system/system_143b1ec50.h"
#include "americas/src/sub_story/game/system/system_143b1eda0.h"
#include "americas/src/sub_story/game/system/system_143b1edb0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/network/network_145da0790.h"
#include "americas/src/sub_story/game/system/system_145ef8180.h"
#include "americas/src/sub_story/game/renderer/renderer_145ef81b0.h"

uint64_t sub_145b15390(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c2a1f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c2a1f0)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145da0790)), ((uint64_t)(sub_145ef8180)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146c0509d = sub_145b15410();
        *(uint64_u *)&g_146c05139 = sub_140435740();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141186f90());
    }
    return (uint64_t)v1;
}

uint64_t sub_145b15410(void)
{
    return sub_145b15420();
}

uint64_t sub_145b15420(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c05048));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c05048)), ((uint64_t)(sub_143b1eda0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143b1edb0)), ((uint64_t)(sub_145ef81b0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146c0500b = sub_140435740();
    }
    return (uint64_t)v1;
}
