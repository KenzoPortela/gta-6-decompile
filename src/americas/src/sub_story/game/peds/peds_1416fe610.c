#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1416fe610.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142c1f150.h"

uint64_t sub_1416fe610(void)
{
    return sub_1416fe620();
}

struct class_14659e650 *sub_1416fe620(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_1469e56e8;
    if (v1 == NULL) {
        return sub_140c884b0(&g_1469e56e8, sub_142c1f150);
    }
    return v1;
}
