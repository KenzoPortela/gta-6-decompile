#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145a59350.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14237fe00.h"
#include "americas/src/sub_story/game/frontend/frontend_14239abd0.h"
#include "americas/src/sub_story/game/network/network_145863010.h"

uint64_t sub_145a59350(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146882338));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146882338)), ((uint64_t)(class_1461cb8f0__vf2)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a59390());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a59390(void)
{
    return sub_145a593a0();
}

uint64_t sub_145a593a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14687dcc8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14687dcc8)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145863010());
    }
    return (uint64_t)v1;
}
