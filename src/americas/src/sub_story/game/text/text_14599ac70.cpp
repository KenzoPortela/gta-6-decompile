#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14599ac70.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/vfx/vfx_142513000.h"
#include "americas/src/sub_story/game/peds/peds_143a57ca0.h"
#include "americas/src/sub_story/game/peds/peds_143a57d00.h"
#include "americas/src/sub_story/game/peds/peds_143a57d10.h"
#include "americas/src/sub_story/game/peds/peds_143a57d40.h"
#include "americas/src/sub_story/game/peds/peds_143a57d50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457dcb90.h"
#include "americas/src/sub_story/game/peds/peds_145ef71a0.h"

uint64_t sub_14599ac70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bf4098));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bf4098)), ((uint64_t)(sub_145ef71a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143a57d10)), ((uint64_t)(sub_143a57d40)), ((uint64_t)(sub_143a57d50)));
        *(uint64_u *)&g_146bf401f = sub_14599acd0();
    }
    return (uint64_t)v1;
}

uint64_t sub_14599acd0(void)
{
    return sub_14599ace0();
}

uint64_t sub_14599ace0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bf4118));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bf4118)), ((uint64_t)(sub_1457dcb90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143a57ca0)), ((uint64_t)(sub_143a57cd0)), ((uint64_t)(sub_142513800)));
    }
    return (uint64_t)v1;
}
