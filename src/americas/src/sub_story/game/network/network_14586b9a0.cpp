#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14586b9a0.h"
#include "americas/src/sub_story/game/camera/camera_14037fba0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/camera/camera_1404ddc70.h"
#include "americas/src/sub_story/game/task/ai_141737990.h"
#include "americas/src/sub_story/game/network/network_14586ba50.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"

uint64_t sub_14586b9a0(void)
{
    return sub_14586b9b0();
}

uint64_t sub_14586b9b0(void)
{
    struct class_1465a1960 *v1;

    v1 = ((struct class_1465a1960 *)(*(ptr_u *)&g_146da6850));
    if (v1 == NULL) {
        v1 = (struct class_1465a1960 *)sub_141737990(((struct s_140c884b0_0 *)(&g_146da6850)), ((uint64_t)(sub_1404ddc70)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14586ba00());
    }
    return (uint64_t)v1;
}

uint64_t sub_14586ba00(void)
{
    return sub_14586ba10();
}

uint64_t sub_14586ba10(void)
{
    struct class_1465a1960 *v1;

    v1 = ((struct class_1465a1960 *)(*(ptr_u *)&g_146da6830));
    if (v1 == NULL) {
        v1 = (struct class_1465a1960 *)sub_141737990(((struct s_140c884b0_0 *)(&g_146da6830)), ((uint64_t)(sub_1404ddc70)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14586ba50());
    }
    return (uint64_t)v1;
}
