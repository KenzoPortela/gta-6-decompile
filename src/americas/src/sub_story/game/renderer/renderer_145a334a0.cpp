#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a334a0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddc680.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6e880.h"
#include "americas/src/sub_story/game/network/network_1420ab450.h"
#include "americas/src/sub_story/game/audio/audio_1420cc970.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/peds/peds_1422741d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4070.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4110.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4130.h"
#include "americas/src/sub_story/game/animation/animation_1423cdc50.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a1860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1431c4280.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1431c4290.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1431c4400.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1431c4410.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1431c4420.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1431c4430.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1431c4440.h"
#include "americas/src/sub_story/game/scene/scene_14576efa0.h"

uint64_t sub_145a334a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146acb268));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146acb268)), ((uint64_t)(sub_1431c4280)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_1431c4290)));
        *(uint64_u *)&g_146acb1eb = sub_145a33500();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a33500(void)
{
    return sub_145a33510();
}

uint64_t sub_145a33510(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146acb178));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146acb178)), ((uint64_t)(sub_1431c4400)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420cc970)), ((uint64_t)(sub_1422741d0)), ((uint64_t)(sub_1431c4410)));
        *(uint64_u *)&g_146acb0f5 = sub_145a33570();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a33570(void)
{
    return sub_145a33580();
}

uint64_t sub_145a33580(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146acb058));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146acb058)), ((uint64_t)(sub_1431c4420)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab450)), ((uint64_t)(sub_1422a4110)), ((uint64_t)(sub_1422a4130)));
        *(uint64_u *)&g_146acafdd = sub_145a335e0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a335e0(void)
{
    return sub_145a335f0();
}

uint64_t sub_145a335f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146acaf68));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146acaf68)), ((uint64_t)(sub_1431c4430)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a20e0)), ((uint64_t)(sub_140ddc680)), ((uint64_t)(sub_1422a4070)));
        *(uint64_u *)&g_146acaef0 = sub_145a33650();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a33650(void)
{
    return sub_145a33660();
}

uint64_t sub_145a33660(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146acae68));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146acae68)), ((uint64_t)(sub_1431c4440)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1423cdc50)), ((uint64_t)(sub_141f6e880)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146acae02 = sub_14576efa0();
    }
    return (uint64_t)v1;
}
