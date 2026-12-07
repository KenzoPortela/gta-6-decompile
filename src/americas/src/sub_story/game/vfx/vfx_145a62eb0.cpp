#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145a62eb0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1416183d0.h"
#include "americas/src/sub_story/game/audio/audio_14224fd00.h"
#include "americas/src/sub_story/game/audio/audio_14224fd10.h"
#include "americas/src/sub_story/game/audio/audio_14224fd40.h"
#include "americas/src/sub_story/game/control/control_142338100.h"
#include "americas/src/sub_story/game/control/control_142338330.h"
#include "americas/src/sub_story/game/frontend/frontend_145890da0.h"

uint64_t sub_145a62eb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146866fb0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146866fb0)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142338100)), ((uint64_t)(sub_142338180)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a62f10());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a62f10(void)
{
    return sub_145a62f20();
}

uint64_t sub_145a62f20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146866f90));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146866f90)), ((uint64_t)(sub_14067edf0)));
        *(uint64_u *)&g_146866f53 = sub_145a62f70();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145890da0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a62f70(void)
{
    return sub_145a62f80();
}

uint64_t sub_145a62f80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14686a648));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14686a648)), ((uint64_t)(class_1461be390__vf8)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14224fd10)), ((uint64_t)(sub_14224fd40)), ((uint64_t)(sub_140004380)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1416183d0());
    }
    return (uint64_t)v1;
}
