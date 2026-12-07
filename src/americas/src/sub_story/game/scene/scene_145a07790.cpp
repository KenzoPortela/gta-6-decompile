#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145a07790.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_141029f90.h"
#include "americas/src/sub_story/game/scene/scene_141585360.h"
#include "americas/src/sub_story/game/task/ai_144601f70.h"
#include "americas/src/sub_story/game/task/ai_144601fa0.h"
#include "americas/src/sub_story/game/audio/audio_144603a60.h"
#include "americas/src/sub_story/game/network/network_144603a70.h"
#include "americas/src/sub_story/game/network/network_144603aa0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/scene/scene_14591d5d0.h"
#include "americas/src/sub_story/game/task/ai_145a63dc0.h"

uint64_t sub_145a07790(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d60748));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d60748)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144601f70)), ((uint64_t)(sub_145a63dc0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d60625 = sub_141585360();
        *(uint64_u *)&g_146d60681 = sub_14591d5d0();
        *(uint64_u *)&g_146d606dd = sub_145a07820();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141029f90());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a07820(void)
{
    return sub_145a07830();
}

uint64_t sub_145a07830(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d5af40));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d5af40)), ((uint64_t)(sub_144603a60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144603a70)), ((uint64_t)(sub_144603aa0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
