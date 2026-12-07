#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145a83810.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/network/network_14067f530.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/peds/peds_1417b1cc0.h"
#include "americas/src/sub_story/game/network/network_1417fff30.h"
#include "americas/src/sub_story/game/renderer/renderer_142056c70.h"
#include "americas/src/sub_story/game/audio/audio_1422d2be0.h"
#include "americas/src/sub_story/game/system/system_143781060.h"
#include "americas/src/sub_story/game/system/system_1437810b0.h"
#include "americas/src/sub_story/game/system/system_143781200.h"
#include "americas/src/sub_story/game/system/system_143781210.h"
#include "americas/src/sub_story/game/system/system_143781300.h"
#include "americas/src/sub_story/game/system/system_143781310.h"
#include "americas/src/sub_story/game/streaming/streaming_145d938c0.h"
#include "americas/src/sub_story/game/camera/camera_145eef4f0.h"

uint64_t sub_145a83810(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bc6970));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bc6970)), ((uint64_t)(sub_145eef4f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145d938c0)), ((uint64_t)(sub_143781060)), ((uint64_t)(sub_1437810b0)));
        *(uint64_u *)&g_146bc68ef = sub_145a83870();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a83870(void)
{
    return sub_145a83880();
}

uint64_t sub_145a83880(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bc6880));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bc6880)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142056c70)), ((uint64_t)(sub_143781210)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146bc6807 = sub_145a838e0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a838e0(void)
{
    return sub_145a838f0();
}

uint64_t sub_145a838f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bc6790));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bc6790)), ((uint64_t)(sub_143781300)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1417fff30)), ((uint64_t)(sub_143781310)), ((uint64_t)(sub_1422d2be0)));
        *(uint64_u *)&g_146bc653f = sub_1417b1cc0();
        sub_141293be0(&g_146bc65f7, 0x4666f78);
    }
    return (uint64_t)v1;
}
