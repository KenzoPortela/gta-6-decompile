#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a1fd40.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141186f90.h"
#include "americas/src/sub_story/game/frontend/frontend_1419bea10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14237fc80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14237fcb0.h"
#include "americas/src/sub_story/game/audio/audio_142ae5ce0.h"
#include "americas/src/sub_story/game/audio/audio_142ae5cf0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145cec230.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145cec280.h"

uint64_t sub_145a1fd40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14698ad38));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14698ad38)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145cec230)), ((uint64_t)(sub_145cec280)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_14698ac60 = sub_145a1fdc0();
        *(uint64_u *)&g_14698ad00 = sub_145a1fdc0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141186f90());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a1fdc0(void)
{
    return sub_145a1fdd0();
}

uint64_t sub_145a1fdd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14698abd8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14698abd8)), ((uint64_t)(sub_142ae5ce0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14237fc80)), ((uint64_t)(sub_14237fcb0)), ((uint64_t)(sub_142ae5cf0)));
        *(uint64_u *)&g_14698ab0b = sub_140435740();
        *(uint64_u *)&g_14698ab67 = sub_1419bea10();
    }
    return (uint64_t)v1;
}
