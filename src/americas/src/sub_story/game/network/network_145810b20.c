#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145810b20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/scene/scene_144349a20.h"
#include "americas/src/sub_story/game/system/system_1457e5f70.h"
#include "americas/src/sub_story/game/network/network_14587c4e0.h"

uint64_t sub_145810b20(void)
{
    return sub_145810b30();
}

uint64_t sub_145810b30(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146ce48a0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146ce48a0, sub_140979f70);
        *(uint64_u *)&g_146ce4805 = sub_1457e5f70();
        *(uint64_u *)&g_146ce4861 = sub_14587c540();
        sub_141293be0(&g_146ce4799, 0x8451f94f);
        sub_141293be0(&g_146ce47c1, 0x2e8ffceb);
    }
    return (uint64_t)v1;
}
