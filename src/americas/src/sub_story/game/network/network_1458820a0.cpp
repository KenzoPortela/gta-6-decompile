#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458820a0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/control/control_142a24080.h"
#include "americas/src/sub_story/game/control/control_142a24090.h"
#include "americas/src/sub_story/game/control/control_142a24110.h"
#include "americas/src/sub_story/game/control/control_142a24180.h"
#include "americas/src/sub_story/game/frontend/frontend_142a33d10.h"
#include "americas/src/sub_story/game/frontend/frontend_142a33d20.h"
#include "americas/src/sub_story/game/audio/audio_145982bf0.h"
#include "americas/src/sub_story/game/script/script_1459aeb00.h"

uint64_t sub_1458820a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146975448));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146975448)), ((uint64_t)(class_14631bb50__vf2)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142a33d20)), ((uint64_t)(sub_142a33da0)), ((uint64_t)(sub_142a33e10)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145882100());
    }
    return (uint64_t)v1;
}

uint64_t sub_145882100(void)
{
    return sub_145882110();
}

uint64_t sub_145882110(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146975528));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146975528)), ((uint64_t)(sub_14067edf0)));
        *(uint64_u *)&g_1469754ea = sub_145882170();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145882160());
    }
    return (uint64_t)v1;
}

uint64_t sub_145882160(void)
{
    return sub_145882180();
}

uint64_t sub_145882170(void)
{
    return sub_1458821d0();
}

uint64_t sub_145882180(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146975728));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146975728)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145982c50());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458821d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469762d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469762d0)), ((uint64_t)(class_146317400__vf2)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142a24090)), ((uint64_t)(sub_142a24110)), ((uint64_t)(sub_142a24180)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459aec00());
    }
    return (uint64_t)v1;
}
