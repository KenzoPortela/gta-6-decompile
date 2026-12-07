#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14586bcd0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_142a303e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14586bd50.h"
#include "americas/src/sub_story/game/network/network_1458820a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458e4230.h"

uint64_t sub_14586bcd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146975960));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146975960)), ((uint64_t)(sub_142a308a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1458e4230)), ((uint64_t)(sub_142a308b0)), ((uint64_t)(sub_142a308c0)));
        *(uint64_u *)&g_146975819 = sub_14586bd50();
        *(uint64_u *)&g_146975875 = sub_14586bd50();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145882160());
    }
    return (uint64_t)v1;
}
