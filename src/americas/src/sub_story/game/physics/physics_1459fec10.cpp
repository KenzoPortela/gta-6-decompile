#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1459fec10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141186f90.h"
#include "americas/src/sub_story/game/task/ai_142ac5ed0.h"
#include "americas/src/sub_story/game/renderer/renderer_142ae86c0.h"
#include "americas/src/sub_story/game/script/script_142aeb860.h"
#include "americas/src/sub_story/game/renderer/renderer_1430e64f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d7b70.h"
#include "americas/src/sub_story/game/script/script_145cec6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2cc10.h"
#include "americas/src/sub_story/game/script/script_145ec2080.h"

uint64_t sub_1459fec10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ab90b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ab90b0)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145cec6b0)), ((uint64_t)(sub_145ec2080)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_1469837d3 = sub_1459fec80();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141186f90());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459fec80(void)
{
    return sub_1459fec90();
}

uint64_t sub_1459fec90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ab6fe0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ab6fe0)), ((uint64_t)(sub_1430ea6c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1430ea6d0)), ((uint64_t)(sub_145d2cc10)), ((uint64_t)(sub_1430ea700)));
        *(uint64_u *)&g_146ab6d8b = sub_1458d7b70();
        *(uint64_u *)&g_146ab6ecc = sub_1459fed10();
        *(uint64_u *)&g_146ab6f68 = sub_1459fed10();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459fed10(void)
{
    return sub_1459fed20();
}

uint64_t sub_1459fed20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ab6cc0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ab6cc0)), ((uint64_t)(sub_1430ea710)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142aebd30)), ((uint64_t)(sub_142ac5ed0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
