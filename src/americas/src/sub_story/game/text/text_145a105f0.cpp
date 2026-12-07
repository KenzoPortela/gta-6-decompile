#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145a105f0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_141029f90.h"
#include "americas/src/sub_story/game/network/network_141a3ee80.h"
#include "americas/src/sub_story/game/vfx/vfx_142513000.h"
#include "americas/src/sub_story/game/task/ai_14295f060.h"
#include "americas/src/sub_story/game/frontend/frontend_1445ffd40.h"
#include "americas/src/sub_story/game/frontend/frontend_1445ffd70.h"
#include "americas/src/sub_story/game/frontend/frontend_1445ffd80.h"
#include "americas/src/sub_story/game/audio/audio_144603a20.h"
#include "americas/src/sub_story/game/frontend/frontend_144616e30.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/network/network_14587b960.h"
#include "americas/src/sub_story/game/frontend/frontend_1459f1380.h"
#include "americas/src/sub_story/game/frontend/frontend_145e69000.h"

uint64_t sub_145a105f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d6ae40));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d6ae40)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1445ffd40)), ((uint64_t)(sub_1459f1380)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d6add5 = sub_145a10660();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141029f90());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a10660(void)
{
    return sub_145a10670();
}

uint64_t sub_145a10670(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d463b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d463b8)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144616e30)), ((uint64_t)(sub_145e69000)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d46191 = sub_141a3ee80();
        *(uint64_u *)&g_146d461ed = sub_145a10700();
        *(uint64_u *)&g_146d46249 = sub_141a3ee80();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14587b960());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a10700(void)
{
    return sub_145a10710();
}

uint64_t sub_145a10710(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d5b240));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d5b240)), ((uint64_t)(sub_144603a20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142960060)), ((uint64_t)(sub_142513d50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
