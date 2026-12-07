#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1459a3890.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/camera/camera_1404ddc70.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141186f90.h"
#include "americas/src/sub_story/game/system/system_142ae4dd0.h"
#include "americas/src/sub_story/game/system/system_142ae4e30.h"
#include "americas/src/sub_story/game/system/system_142ae4e40.h"
#include "americas/src/sub_story/game/system/system_142ae4f60.h"
#include "americas/src/sub_story/game/system/system_142ae4f70.h"
#include "americas/src/sub_story/game/system/system_142ae4f80.h"
#include "americas/src/sub_story/game/system/system_142ae4fb0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/audio/audio_1459d33a0.h"
#include "americas/src/sub_story/game/script/script_145ec1b10.h"

uint64_t sub_1459a3890(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14698ddd8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14698ddd8)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ae4dd0)), ((uint64_t)(sub_145ec1b10)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_14698dcbd = sub_1459a3910();
        *(uint64_u *)&g_14698dd59 = sub_1459a3920();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141186f90());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a3910(void)
{
    return sub_1459a3930();
}

uint64_t sub_1459a3920(void)
{
    return sub_1459a39c0();
}

uint64_t sub_1459a3930(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14698db70));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14698db70)), ((uint64_t)(sub_1404ddc70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ae4f80)), ((uint64_t)(sub_1459d33a0)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459a3990());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a3990(void)
{
    return ((uint64_t)(sub_1459a39a0()));
}

struct class_14659e650 *sub_1459a39a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14698daa8));
    if (v1 == NULL) {
        return sub_140c884b0(((struct s_140c884b0_0 *)(&g_14698daa8)), ((uint64_t)(sub_1404ddc70)));
    }
    return v1;
}

uint64_t sub_1459a39c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14698dc68));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14698dc68)), ((uint64_t)(sub_1404ddc70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ae4e40)), ((uint64_t)(sub_142ae4e70)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459a3990());
    }
    return (uint64_t)v1;
}
