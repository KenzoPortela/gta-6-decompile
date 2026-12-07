#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145a57780.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/scene/scene_1439ce380.h"
#include "americas/src/sub_story/game/scene/scene_1439ce3c0.h"
#include "americas/src/sub_story/game/scene/scene_1439ce3f0.h"
#include "americas/src/sub_story/game/scene/scene_1439ce490.h"
#include "americas/src/sub_story/game/scene/scene_1439ce4a0.h"
#include "americas/src/sub_story/game/scene/scene_1439ce4e0.h"
#include "americas/src/sub_story/game/scene/scene_1439ce4f0.h"
#include "americas/src/sub_story/game/scene/scene_1439ce520.h"
#include "americas/src/sub_story/game/text/text_14599a570.h"
#include "americas/src/sub_story/game/peds/peds_145ef5800.h"
#include "americas/src/sub_story/game/peds/peds_145ef5810.h"

uint64_t sub_145a57780(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146be82a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146be82a0)), ((uint64_t)(sub_145ef5800)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1439ce380)), ((uint64_t)(sub_1439ce3c0)), ((uint64_t)(sub_1439ce3f0)));
        *(uint64_u *)&g_146be8199 = sub_145a577f0();
        *(uint64_u *)&g_146be821d = sub_145a57800();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a577f0(void)
{
    return sub_145a57810();
}

uint64_t sub_145a57800(void)
{
    return sub_145a57860();
}

uint64_t sub_145a57810(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146be7880));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146be7880)), ((uint64_t)(sub_1439ce4e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1439ce4f0)), ((uint64_t)(sub_1439ce520)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a57860(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146be80a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146be80a8)), ((uint64_t)(sub_145ef5810)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14599a570)), ((uint64_t)(sub_1439ce490)), ((uint64_t)(sub_1439ce4a0)));
    }
    return (uint64_t)v1;
}
