#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145b83910.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/task/ai_142644740.h"
#include "americas/src/sub_story/game/streaming/streaming_142b42b10.h"
#include "americas/src/sub_story/game/streaming/streaming_142b42b20.h"
#include "americas/src/sub_story/game/streaming/streaming_142b43cb0.h"
#include "americas/src/sub_story/game/streaming/streaming_142b43cc0.h"
#include "americas/src/sub_story/game/streaming/streaming_142b43d00.h"
#include "americas/src/sub_story/game/camera/camera_1458858d0.h"
#include "americas/src/sub_story/game/peds/peds_1458ea140.h"

uint64_t sub_145b83910(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469b8060));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469b8060)), ((uint64_t)(sub_142b42b10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142b42b20)), ((uint64_t)(sub_142b42b50)), ((uint64_t)(sub_142b42b60)));
        *(uint64_u *)&g_1469b7f5f = sub_145b83a10();
        *(uint64_u *)&g_1469b7fe3 = sub_1458ea1d0();
        sub_141293be0(&g_1469b7ccf, 0x3c6e0d05);
        sub_141293be0(&g_1469b7cf7, 0xf27ab949);
        sub_141293be0(&g_1469b7d1f, 0x6d178493);
        sub_141293be0(&g_1469b7d73, 0xec60363e);
        sub_141293be0(&g_1469b7d9b, 0xf874a4c7);
        sub_141293be0(&g_1469b7dc3, 0xe04af11c);
        sub_141293be0(&g_1469b7deb, 0xf874a4c7);
        sub_141293be0(&g_1469b7e13, 0x3b6102dd);
    }
    return (uint64_t)v1;
}

uint64_t sub_145b83a10(void)
{
    return sub_145b83a20();
}

uint64_t sub_145b83a20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469b4ad8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469b4ad8)), ((uint64_t)(sub_142b43cb0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142b43cc0)), ((uint64_t)(sub_142b43d00)), ((uint64_t)(sub_142644740)));
        *(uint64_u *)&g_1469b49d5 = sub_145885b20();
        *(uint64_u *)&g_1469b4a59 = sub_145885b20();
    }
    return (uint64_t)v1;
}
