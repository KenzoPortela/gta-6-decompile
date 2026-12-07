#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cdd500.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_141a5bf10.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a69d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d9660.h"

uint64_t sub_145cdd500(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146977e48;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146977e48, sub_140979f70);
        *(uint64_u *)&g_146977d73 = sub_141a5bf10();
        *(uint64_u *)&g_146977dcf = sub_1458d96a0();
    }
    return (uint64_t)v1;
}
