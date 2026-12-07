#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145ccc9c0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1427e9de0.h"
#include "americas/src/sub_story/game/system/system_1427e9df0.h"
#include "americas/src/sub_story/game/streaming/streaming_14583e2e0.h"

uint64_t sub_145ccc9c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146916fd0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146916fd0)), ((uint64_t)(class_1462ecc30__vf24)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1427e9df0)), ((uint64_t)(sub_1427e9e20)), ((uint64_t)(sub_1427e9e30)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14583e2e0());
    }
    return (uint64_t)v1;
}
