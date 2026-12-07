#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145943110.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_140d859a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d66a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d6780.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d6790.h"

uint64_t sub_145943110(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd9610));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd9610)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1448d66a0)), ((uint64_t)(sub_1448d66f0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146d8310f = sub_140d859a0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145943180());
    }
    return (uint64_t)v1;
}

uint64_t sub_145943180(void)
{
    return ((uint64_t)(sub_145943190()));
}

struct class_14659e650 *sub_145943190(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d830c8));
    if (v1 == NULL) {
        return sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d830c8)), ((uint64_t)(sub_140a64340)));
    }
    return v1;
}
