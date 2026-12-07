#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458aba00.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a982a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1431c3350.h"
#include "americas/src/sub_story/game/frontend/frontend_1431c33f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458abad0.h"
#include "americas/src/sub_story/game/scene/scene_145b49110.h"

uint64_t sub_1458aba00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ad0148));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ad0148)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1431c3350)), ((uint64_t)(sub_145b49110)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458aba60());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458aba60(void)
{
    return sub_1458aba70();
}

uint64_t sub_1458aba70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ad0118));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ad0118)), ((uint64_t)(sub_140a982a0)));
        *(uint64_u *)&g_146acff83 = sub_1458abad0();
        *(uint64_u *)&g_146acffdf = sub_1458abad0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458abad0());
    }
    return (uint64_t)v1;
}
