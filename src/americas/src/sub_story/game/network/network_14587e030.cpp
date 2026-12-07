#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14587e030.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_141029f90.h"
#include "americas/src/sub_story/game/scene/scene_141585360.h"
#include "americas/src/sub_story/game/task/ai_144601f30.h"
#include "americas/src/sub_story/game/task/ai_144601f60.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/network/network_14587e0c0.h"
#include "americas/src/sub_story/game/task/ai_145a6b250.h"

uint64_t sub_14587e030(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d60988));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d60988)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144601f30)), ((uint64_t)(sub_145a6b250)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d607a7 = sub_141585360();
        *(uint64_u *)&g_146d60803 = sub_14587e0c0();
        *(uint64_u *)&g_146d6085f = sub_14587e0c0();
        *(uint64_u *)&g_146d6094a = sub_14587e0d0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141029f90());
    }
    return (uint64_t)v1;
}
