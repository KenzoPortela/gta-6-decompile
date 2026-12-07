#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458cc710.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/system/system_1408cefd0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad6230.h"

uint64_t sub_1458cc710(void)
{
    return sub_1458cc720();
}

struct class_14659e650 *sub_1458cc720(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146994bc8;
    if (v1 == NULL) {
        return sub_140c884b0(&g_146994bc8, sub_1408cefd0);
    }
    return v1;
}
