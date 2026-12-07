#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145942d20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/animation/animation_14067f740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/script/script_14364aba0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14588ed60.h"
#include "americas/src/sub_story/game/weapons/weapons_145ee0e60.h"

uint64_t sub_145942d20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b69450));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b69450)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14364aba0)), ((uint64_t)(sub_145ee0e60)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146b693d7 = sub_14588ed60();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145942d90());
    }
    return (uint64_t)v1;
}

uint64_t sub_145942d90(void)
{
    return ((uint64_t)(sub_145942da0()));
}

struct class_14659e650 *sub_145942da0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b69140));
    if (v1 == NULL) {
        return sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b69140)), ((uint64_t)(sub_14067edf0)));
    }
    return v1;
}
