#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145899cc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281d320.h"
#include "americas/src/sub_story/game/renderer/renderer_143257f30.h"
#include "americas/src/sub_story/game/renderer/renderer_143257f40.h"
#include "americas/src/sub_story/game/renderer/renderer_143257f50.h"
#include "americas/src/sub_story/game/renderer/renderer_143257f60.h"
#include "americas/src/sub_story/game/renderer/renderer_143257f70.h"

uint64_t sub_145899cc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146add0b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146add0b0)), ((uint64_t)(sub_143257f30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143257f40)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146adc70d = sub_145899da0();
        *(uint64_u *)&g_146adc769 = sub_145899da0();
        *(uint64_u *)&g_146adc7c5 = sub_145899da0();
        *(uint64_u *)&g_146adc821 = sub_145899da0();
        *(uint64_u *)&g_146adc87d = sub_145899d90();
        *(uint64_u *)&g_146adc8d9 = sub_145899d90();
        *(uint64_u *)&g_146adc935 = sub_145899d90();
        *(uint64_u *)&g_146adc991 = sub_145899d90();
        *(uint64_u *)&g_146adc9ed = sub_145899d90();
        *(uint64_u *)&g_146adca49 = sub_145899d90();
    }
    return (uint64_t)v1;
}

uint64_t sub_145899d90(void)
{
    return sub_145899db0();
}

uint64_t sub_145899da0(void)
{
    return sub_145899e00();
}

uint64_t sub_145899db0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146adc650));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146adc650)), ((uint64_t)(sub_143257f50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14281d320)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145899e00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146adc450));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146adc450)), ((uint64_t)(sub_143257f60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143257f70)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
