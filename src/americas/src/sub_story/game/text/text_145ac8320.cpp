#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145ac8320.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/audio/audio_140a649f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a982a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/text/text_141bec0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1431c37f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1431c3860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1431c6460.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/peds/peds_1459932b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b89490.h"

uint64_t sub_145ac8320(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146acf060));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146acf060)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1431c37f0)), ((uint64_t)(sub_145b89490)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146acefcf = sub_145ac8390();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141bec0c0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145ac8390(void)
{
    return sub_145ac83a0();
}

uint64_t sub_145ac83a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ac70f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ac70f0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1431c6460)), ((uint64_t)(sub_1459932b0)), ((uint64_t)(sub_1457980f0)));
    }
    return (uint64_t)v1;
}
