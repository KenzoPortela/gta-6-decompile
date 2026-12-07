#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cdd000.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a3d190.h"
#include "americas/src/sub_story/game/network/network_145912980.h"
#include "americas/src/sub_story/game/streaming/streaming_145a174d0.h"

uint64_t sub_145cdd000(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469751c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469751c8)), ((uint64_t)(class_146311fe0__vf2)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145912980)), ((uint64_t)(sub_142a3d7f0)), ((uint64_t)(sub_142a3d800)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a17530());
    }
    return (uint64_t)v1;
}
