#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145879760.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/camera/camera_1404ddc70.h"
#include "americas/src/sub_story/game/network/network_1404ddcf0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/network/network_1420a8cf0.h"
#include "americas/src/sub_story/game/network/network_14402bc70.h"

uint64_t sub_145879760(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c716e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c716e8)), ((uint64_t)(class_146597cd0__vf7)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420a8cf0)), ((uint64_t)(sub_14402bea0)), ((uint64_t)(sub_140004380)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146c71697, 0x67fa8f3, 160, sub_140004380);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458797d0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458797d0(void)
{
    return ((uint64_t)(sub_1458797e0()));
}

struct class_14659e650 *sub_1458797e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c71658));
    if (v1 == NULL) {
        return sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c71658)), ((uint64_t)(sub_1404ddc70)));
    }
    return v1;
}
