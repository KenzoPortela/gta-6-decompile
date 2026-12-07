#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145894ba0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/animation/animation_1423cdab0.h"
#include "americas/src/sub_story/game/animation/animation_1423cdae0.h"
#include "americas/src/sub_story/game/task/ai_143a949b0.h"
#include "americas/src/sub_story/game/task/ai_143a949c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145894c20.h"
#include "americas/src/sub_story/game/audio/audio_1459c20b0.h"

uint64_t sub_145894ba0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bfdd30));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bfdd30)), ((uint64_t)(sub_143a949b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1423cdab0)), ((uint64_t)(sub_1423cdae0)), ((uint64_t)(sub_143a949c0)));
        *(uint64_u *)&g_146bfdb7d = sub_145894c20();
        *(uint64_u *)&g_146bfdc19 = sub_1459c2430();
        *(uint64_u *)&g_146bfdcb5 = sub_1459c2440();
    }
    return (uint64_t)v1;
}
