#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cdf8f0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_1420ab780.h"
#include "americas/src/sub_story/game/audio/audio_142a95c10.h"
#include "americas/src/sub_story/game/audio/audio_142a95c30.h"
#include "americas/src/sub_story/game/renderer/renderer_14597f5c0.h"
#include "americas/src/sub_story/game/audio/audio_145ec0d70.h"

uint64_t sub_145cdf8f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146979198));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146979198)), ((uint64_t)(sub_145ec0d70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab780)), ((uint64_t)(sub_142a95c10)), ((uint64_t)(sub_142a95c30)));
        *(uint64_u *)&g_146979115 = sub_14597f640();
    }
    return (uint64_t)v1;
}
