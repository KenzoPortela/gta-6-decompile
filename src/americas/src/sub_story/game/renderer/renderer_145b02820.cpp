#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b02820.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/physics/physics_1413b6ab0.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/streaming/streaming_142220fa0.h"
#include "americas/src/sub_story/game/streaming/streaming_142220fb0.h"
#include "americas/src/sub_story/game/streaming/streaming_142220fd0.h"
#include "americas/src/sub_story/game/streaming/streaming_142220fe0.h"
#include "americas/src/sub_story/game/streaming/streaming_142221010.h"

uint64_t sub_145b02820(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bd2df0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bd2df0)), ((uint64_t)(sub_142220fa0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_142220fb0)));
        *(uint64_u *)&g_146848033 = sub_145b02880();
    }
    return (uint64_t)v1;
}

uint64_t sub_145b02880(void)
{
    return sub_145b02890();
}

uint64_t sub_145b02890(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146847f68));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146847f68)), ((uint64_t)(sub_142220fd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142220fe0)), ((uint64_t)(sub_1413b6ab0)), ((uint64_t)(sub_142221010)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_1468479d5, 0xe4df46d5, 176, sub_142221010);
        sub_141293be0(&g_146847bc8, 0x5e3e65fc);
    }
    return (uint64_t)v1;
}
