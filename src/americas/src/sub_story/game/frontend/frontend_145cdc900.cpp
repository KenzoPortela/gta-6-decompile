#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145cdc900.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a463f0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a46400.h"
#include "americas/src/sub_story/game/network/network_142a46420.h"
#include "americas/src/sub_story/game/frontend/frontend_14580bc30.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ef420.h"
#include "americas/src/sub_story/game/renderer/renderer_145cde080.h"

uint64_t sub_145cdc900(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146972b40));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146972b40)), ((uint64_t)(sub_142a463f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145cde080)), ((uint64_t)(sub_142a46400)), ((uint64_t)(sub_142a46420)));
        *(uint64_u *)&g_146972ac1 = ((uint64_u)(sub_14580bc30()));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458ef520());
    }
    return (uint64_t)v1;
}
