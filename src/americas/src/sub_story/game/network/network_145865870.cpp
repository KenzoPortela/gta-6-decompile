#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145865870.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/renderer/renderer_14067efe0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f25f0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/script/script_1436484a0.h"
#include "americas/src/sub_story/game/network/network_145865900.h"

uint64_t sub_145865870(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b6c338));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b6c338)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1410f25f0)), ((uint64_t)(sub_1436484a0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146b6c1b9 = sub_145865900();
        *(uint64_u *)&g_146b6c215 = sub_145865900();
        sub_141293be0(&g_146b6c0fd, 0xe0c02e41);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145865910());
    }
    return (uint64_t)v1;
}
