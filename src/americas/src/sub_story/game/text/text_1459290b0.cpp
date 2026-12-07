#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1459290b0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_141fa9230.h"
#include "americas/src/sub_story/game/frontend/frontend_14224a8a0.h"
#include "americas/src/sub_story/game/peds/peds_1431c7940.h"

uint64_t sub_1459290b0(void)
{
    return sub_1459290c0();
}

uint64_t sub_1459290c0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146ac3670;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146ac3670, sub_1431c7940);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_14224a8a0, sub_141fa9230, sub_140004380);
    }
    return (uint64_t)v1;
}
