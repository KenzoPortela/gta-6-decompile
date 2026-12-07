#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145d3d150.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1419864a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419fec60.h"
#include "americas/src/sub_story/game/frontend/frontend_1431c4e10.h"
#include "americas/src/sub_story/game/frontend/frontend_1431c4e70.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/network/network_145d3f690.h"

uint64_t sub_145d3d150(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146aca060));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146aca060)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1431c4e10)), ((uint64_t)(sub_145d3f690)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146ac9ff8 = sub_1419fec60();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1419864a0());
    }
    return (uint64_t)v1;
}
