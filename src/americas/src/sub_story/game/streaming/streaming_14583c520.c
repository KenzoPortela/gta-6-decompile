#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14583c520.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413df320.h"
#include "americas/src/sub_story/game/peds/peds_142645ab0.h"

uint64_t sub_14583c520(void)
{
    return sub_14583c530();
}

uint64_t sub_14583c530(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_1468dd510;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_1468dd510, sub_1407b9740);
        *(uint64_u *)&g_1468dd3c1 = sub_14583c5a0();
        *(uint64_u *)&g_1468dd41d = sub_14583c5a0();
        *(uint64_u *)&g_1468dd479 = sub_14583c5a0();
        *(uint64_u *)&g_1468dd4d5 = sub_14583c5a0();
    }
    return (uint64_t)v1;
}

uint64_t sub_14583c5a0(void)
{
    return sub_14583c5b0();
}

struct class_14659e650 *sub_14583c5b0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146d71208;
    if (v1 == NULL) {
        return sub_140c884b0(&g_146d71208, sub_1413df320);
    }
    return v1;
}
