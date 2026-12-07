#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a18f50.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a982a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a98540.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a986a0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/animation/animation_1418d4100.h"
#include "americas/src/sub_story/game/animation/animation_1442bedb0.h"
#include "americas/src/sub_story/game/animation/animation_1442bee10.h"
#include "americas/src/sub_story/game/system/system_145827c60.h"

uint64_t sub_145a18f50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ccdc10));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ccdc10)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1418d4100)), ((uint64_t)(sub_1442bedb0)), ((uint64_t)(sub_140c10490)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146ccdb53, 0x9746f072, 176, sub_140c10490);
        sub_141293be0(&g_146ccdb7b, 0xb49eaeb2);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a18fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a18fe0(void)
{
    return sub_145a18ff0();
}

uint64_t sub_145a18ff0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ccda40));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ccda40)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145827c60)), ((uint64_t)(sub_1442bee10)), ((uint64_t)(sub_140c10490)));
    }
    return (uint64_t)v1;
}
