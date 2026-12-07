#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145a3a7f0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff780.h"
#include "americas/src/sub_story/game/renderer/renderer_1420782a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/streaming/streaming_1422224f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4070.h"
#include "americas/src/sub_story/game/audio/audio_142a95970.h"
#include "americas/src/sub_story/game/audio/audio_142a959d0.h"
#include "americas/src/sub_story/game/audio/audio_142a95a10.h"
#include "americas/src/sub_story/game/audio/audio_142a95be0.h"
#include "americas/src/sub_story/game/audio/audio_142a95bf0.h"
#include "americas/src/sub_story/game/audio/audio_142a95c00.h"
#include "americas/src/sub_story/game/audio/audio_145ec0d60.h"

uint64_t sub_145a3a7f0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_1469794e8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_1469794e8, sub_145ec0d60);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142a95970, sub_142a959d0, sub_142a95a10);
        *(uint64_u *)&g_1469794ab = sub_145a3a850();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a3a850(void)
{
    return sub_145a3a860();
}

uint64_t sub_145a3a860(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146979460;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146979460, sub_142a95be0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142a95970, sub_142a959d0, sub_142a95a10);
        *(uint64_u *)&g_1469793e5 = sub_145a3a8c0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a3a8c0(void)
{
    return sub_145a3a8d0();
}

uint64_t sub_145a3a8d0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146979308;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146979308, sub_142a95bf0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_141fff780, sub_1422224f0, sub_1422a4070);
        *(uint64_u *)&g_14697928b = sub_145a3a930();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a3a930(void)
{
    return sub_145a3a940();
}

uint64_t sub_145a3a940(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146979218;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146979218, sub_142a95c00);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1420782a0, sub_1421bdf50, sub_140004380);
    }
    return (uint64_t)v1;
}
