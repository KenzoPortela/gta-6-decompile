#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145895660.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/streaming/streaming_142300f30.h"
#include "americas/src/sub_story/game/streaming/streaming_142300f40.h"
#include "americas/src/sub_story/game/network/network_1458956d0.h"

uint64_t sub_145895660(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146859720));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146859720)), ((uint64_t)(class_1461a9110__vf9)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142300f40)), ((uint64_t)(sub_142300f70)), ((uint64_t)(sub_140004380)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_1468596a2, 0x77d60027, 112, sub_140004380);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458956d0());
    }
    return (uint64_t)v1;
}
