#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a6cc40.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/system/system_1416f75c0.h"
#include "americas/src/sub_story/game/audio/audio_14179e8d0.h"
#include "americas/src/sub_story/game/system/system_141fc2700.h"
#include "americas/src/sub_story/game/camera/camera_1429cba20.h"
#include "americas/src/sub_story/game/renderer/renderer_143e323c0.h"
#include "americas/src/sub_story/game/renderer/renderer_143e32400.h"
#include "americas/src/sub_story/game/renderer/renderer_143e32410.h"
#include "americas/src/sub_story/game/renderer/renderer_143e32420.h"
#include "americas/src/sub_story/game/renderer/renderer_143e32450.h"
#include "americas/src/sub_story/game/renderer/renderer_143e32460.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b69750.h"

uint64_t sub_145a6cc40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c3c930));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c3c930)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e323c0)), ((uint64_t)(sub_145b69750)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146c3c6af = sub_145a6ccc0();
        *(uint64_u *)&g_146c3c773 = sub_145a6ccd0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14179e8d0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a6ccc0(void)
{
    return sub_145a6cce0();
}

uint64_t sub_145a6ccd0(void)
{
    return sub_145a6cd30();
}

uint64_t sub_145a6cce0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c3c4f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c3c4f8)), ((uint64_t)(sub_143e32410)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e32420)), ((uint64_t)(sub_143e32450)), ((uint64_t)(sub_143e32460)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a6cd30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c3c650));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c3c650)), ((uint64_t)(sub_143e32400)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429cba20)), ((uint64_t)(sub_141fc2700)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
