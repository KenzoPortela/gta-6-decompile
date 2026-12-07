#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145885820.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ca5e90.h"
#include "americas/src/sub_story/game/text/text_1458c9080.h"

uint64_t sub_145885820(void)
{
    return sub_145885830();
}

uint64_t sub_145885830(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146dea2a8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146dea2a8, sub_140a64340);
        *(uint64_u *)&g_146dea26a = sub_1458c90e0();
    }
    return (uint64_t)v1;
}
