#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145a7f500.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/system/system_141f7a630.h"
#include "americas/src/sub_story/game/renderer/renderer_14375feb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14375fec0.h"
#include "americas/src/sub_story/game/renderer/renderer_14375ff20.h"
#include "americas/src/sub_story/game/renderer/renderer_14375ff70.h"
#include "americas/src/sub_story/game/renderer/renderer_143760090.h"
#include "americas/src/sub_story/game/renderer/renderer_1437600a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1437600d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1437600e0.h"
#include "americas/src/sub_story/game/renderer/renderer_143760390.h"
#include "americas/src/sub_story/game/peds/peds_14598ab80.h"

uint64_t sub_145a7f500(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bb66b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bb66b8)), ((uint64_t)(sub_14375feb0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14375fec0)), ((uint64_t)(sub_14375ff20)), ((uint64_t)(sub_14375ff70)));
        *(uint64_u *)&g_146bb65af = sub_145a7f560();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a7f560(void)
{
    return sub_145a7f570();
}

uint64_t sub_145a7f570(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bb63a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bb63a8)), ((uint64_t)(sub_143760090)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1437600a0)), ((uint64_t)(sub_1437600d0)), ((uint64_t)(sub_1437600e0)));
        *(uint64_u *)&g_146bb56ef = sub_14598ade0();
        *(uint64_u *)&g_146bb5927 = sub_14598adf0();
        *(uint64_u *)&g_146bb5bb7 = sub_14598ae00();
        *(uint64_u *)&g_146bb5e0b = sub_145a7f630();
        *(uint64_u *)&g_146bb5f5b = sub_14598ae10();
        sub_141293be0(&g_146bb4e38, 0x589d7b2f);
        sub_141293be0(&g_146bb4ed8, 0x17c4679b);
        sub_141293be0(&g_146bb4f00, 0x412da645);
    }
    return (uint64_t)v1;
}

uint64_t sub_145a7f630(void)
{
    return sub_145a7f640();
}

uint64_t sub_145a7f640(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bb43e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bb43e0)), ((uint64_t)(sub_143760390)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f7a630)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
