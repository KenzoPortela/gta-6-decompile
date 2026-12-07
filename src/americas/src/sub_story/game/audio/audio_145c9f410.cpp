#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145c9f410.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/control/control_1422f7fc0.h"
#include "americas/src/sub_story/game/network/network_14599aec0.h"
#include "americas/src/sub_story/game/weapons/weapons_145b23c90.h"
#include "americas/src/sub_story/game/audio/audio_145ea9920.h"

uint64_t sub_145c9f410(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14685b8e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14685b8e0)), ((uint64_t)(sub_145ea9920)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422f7fe0)), ((uint64_t)(sub_1422f8010)), ((uint64_t)(sub_1422f8020)));
        *(uint64_u *)&g_14685b714 = sub_14599afa0();
        sub_141293be0(&g_14685b8bf, 0x1f0664b4);
    }
    return (uint64_t)v1;
}
