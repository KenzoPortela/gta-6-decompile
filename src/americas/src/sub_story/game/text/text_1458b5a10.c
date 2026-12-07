#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458b5a10.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/scene/scene_14238d060.h"

uint64_t sub_1458b5a10(void)
{
    return sub_1458b5a20();
}

struct class_14659e650 *sub_1458b5a20(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146874e98;
    if (v1 == NULL) {
        return sub_140c884b0(&g_146874e98, sub_1407b9740);
    }
    return v1;
}
