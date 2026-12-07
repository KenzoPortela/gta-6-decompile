#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145812780.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/network/network_1443503d0.h"

uint64_t sub_145812780(void)
{
    return sub_145812790();
}

uint64_t sub_145812790(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146ce1ea0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146ce1ea0, sub_140979f70);
        sub_141293be0(&g_146ce1e2b, 0x8451f94f);
        sub_141293be0(&g_146ce1e53, 0x2e8ffceb);
        sub_141293be0(&g_146ce1e7b, 0x8451f94f);
    }
    return (uint64_t)v1;
}
