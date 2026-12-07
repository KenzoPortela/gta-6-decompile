#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cdcf80.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a42370.h"
#include "americas/src/sub_story/game/frontend/frontend_142a42380.h"
#include "americas/src/sub_story/game/frontend/frontend_142a42390.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ef420.h"
#include "americas/src/sub_story/game/vfx/vfx_1459bc240.h"

uint64_t sub_145cdcf80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146974d00));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146974d00)), ((uint64_t)(class_1463112e0__vf2)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1459bc240)), ((uint64_t)(sub_142a42380)), ((uint64_t)(sub_142a42390)));
        *(uint64_u *)&g_146974c11 = sub_1458ef520();
        *(uint64_u *)&g_146974c6d = sub_1458ef520();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458ef5c0());
    }
    return (uint64_t)v1;
}
