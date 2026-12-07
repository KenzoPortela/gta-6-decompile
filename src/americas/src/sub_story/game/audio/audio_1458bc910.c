#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458bc910.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/task/ai_142dd2b50.h"
#include "americas/src/sub_story/game/network/network_1457dc460.h"

uint64_t sub_1458bc910(void)
{
    return sub_1458bc920();
}

struct class_14659e650 *sub_1458bc920(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146a24000;
    if (v1 == NULL) {
        return sub_140c884b0(&g_146a24000, sub_1457dc460);
    }
    return v1;
}
