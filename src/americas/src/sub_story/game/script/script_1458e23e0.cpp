#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1458e23e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/camera/camera_1433d6aa0.h"
#include "americas/src/sub_story/game/task/ai_1433d6ab0.h"
#include "americas/src/sub_story/game/streaming/streaming_145877860.h"
#include "americas/src/sub_story/game/script/script_1458e2460.h"

uint64_t sub_1458e23e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b21d08));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b21d08)), ((uint64_t)(sub_1433d6aa0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1433d6ab0)), ((uint64_t)(sub_1433d6ae0)), ((uint64_t)(sub_1433d6af0)));
        *(uint64_u *)&g_146b21b55 = sub_145877860();
        *(uint64_u *)&g_146b21bf1 = sub_1458e2460();
        *(uint64_u *)&g_146b21c8d = sub_1458e2470();
    }
    return (uint64_t)v1;
}
