#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145cedfc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/streaming/streaming_142b43650.h"
#include "americas/src/sub_story/game/streaming/streaming_142b43660.h"

uint64_t sub_145cedfc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469b5528));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469b5528)), ((uint64_t)(sub_142b43650)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142b43660)), ((uint64_t)(sub_142b43690)), ((uint64_t)(sub_140004380)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_1469b54df, 0x78ca2a46, 144, sub_140004380);
        sub_141293be0(&g_1469b5507, 0xb785e4bb);
    }
    return (uint64_t)v1;
}
