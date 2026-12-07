#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458abeb0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_1422b9c10.h"
#include "americas/src/sub_story/game/audio/audio_1458fa5f0.h"
#include "americas/src/sub_story/game/network/network_14599f8b0.h"

uint64_t sub_1458abeb0(void)
{
    return sub_1458abec0();
}

uint64_t sub_1458abec0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468550a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468550a0)), ((uint64_t)(sub_14067edf0)));
        *(uint64_u *)&g_14685500b = sub_1458fa7d0();
        *(uint64_u *)&g_146855067 = sub_1458fa7c0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14599f960());
    }
    return (uint64_t)v1;
}
