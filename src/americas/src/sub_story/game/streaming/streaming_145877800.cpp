#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145877800.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/camera/camera_1433d76b0.h"
#include "americas/src/sub_story/game/camera/camera_1433d76c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145877860.h"

uint64_t sub_145877800(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b21ad0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b21ad0)), ((uint64_t)(sub_1433d76b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1433d76c0)), ((uint64_t)(sub_1433d76f0)), ((uint64_t)(sub_1433d7700)));
        *(uint64_u *)&g_146b21a57 = sub_145877860();
    }
    return (uint64_t)v1;
}
