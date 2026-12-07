#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141b8e5e0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/frontend/frontend_142b444e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142b444f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142b44520.h"

uint64_t sub_141b8e5e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469b3458));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469b3458)), ((uint64_t)(sub_142b444e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142b444f0)), ((uint64_t)(sub_142b44520)), ((uint64_t)(sub_140004380)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_1469b338f, 0xdd429612, 32, sub_140004380);
        sub_141293be0(&g_1469b33b7, 0xadd23fff);
        sub_141293be0(&g_1469b340b, 0xa27f482b);
    }
    return (uint64_t)v1;
}
