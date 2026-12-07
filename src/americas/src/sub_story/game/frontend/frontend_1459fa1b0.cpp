#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1459fa1b0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b97e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1419864a0.h"
#include "americas/src/sub_story/game/audio/audio_1431c54a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1431c5500.h"
#include "americas/src/sub_story/game/frontend/frontend_1431c5510.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/audio/audio_145a3e200.h"
#include "americas/src/sub_story/game/network/network_145d3f6d0.h"

uint64_t sub_1459fa1b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ac9630));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ac9630)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1431c54a0)), ((uint64_t)(sub_145a3e200)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459fa210());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459fa210(void)
{
    return sub_1459fa220();
}

uint64_t sub_1459fa220(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ac95d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ac95d0)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1431c5510)), ((uint64_t)(sub_145d3f6d0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146ac9557 = sub_1419864a0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1419864a0());
    }
    return (uint64_t)v1;
}
