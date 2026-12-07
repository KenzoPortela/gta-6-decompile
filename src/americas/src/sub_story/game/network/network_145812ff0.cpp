#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145812ff0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/system/system_1408cefd0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_1419fec00.h"
#include "americas/src/sub_story/game/audio/audio_14225bcf0.h"
#include "americas/src/sub_story/game/task/ai_1457678f0.h"

uint64_t sub_145812ff0(void)
{
    return sub_145813000();
}

uint64_t sub_145813000(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146978040));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146978040)), ((uint64_t)(sub_1408cefd0)));
        *(uint64_u *)&g_14685b581 = sub_1457678f0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145813050());
    }
    return (uint64_t)v1;
}

uint64_t sub_145813050(void)
{
    return sub_145813060();
}

uint64_t sub_145813060(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14685d4a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14685d4a8)), ((uint64_t)(sub_1408cefd0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1419fec00());
    }
    return (uint64_t)v1;
}
