#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa3020.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_142257050.h"
#include "americas/src/sub_story/game/audio/audio_142257060.h"
#include "americas/src/sub_story/game/audio/audio_142257150.h"
#include "americas/src/sub_story/game/audio/audio_142257160.h"

uint64_t sub_145aa3020(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146849ad8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146849ad8)), ((uint64_t)(sub_142257050)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142257060)), ((uint64_t)(sub_142257090)), ((uint64_t)(sub_1422570a0)));
        *(uint64_u *)&g_146849a33 = sub_145aa3080();
    }
    return (uint64_t)v1;
}

uint64_t sub_145aa3080(void)
{
    return sub_145aa3090();
}

uint64_t sub_145aa3090(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468499a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468499a8)), ((uint64_t)(sub_142257150)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142257160)), ((uint64_t)(sub_142257190)), ((uint64_t)(sub_1422571a0)));
    }
    return (uint64_t)v1;
}
