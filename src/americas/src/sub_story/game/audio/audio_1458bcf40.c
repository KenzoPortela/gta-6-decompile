#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458bcf40.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_144619c90.h"
#include "americas/src/sub_story/game/stats/stats_1457d7100.h"

uint64_t sub_1458bcf40(void)
{
    return sub_1458bcf50();
}

struct class_14659e650 *sub_1458bcf50(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146d3b540;
    if (v1 == NULL) {
        return sub_140c884b0(&g_146d3b540, sub_1457d7100);
    }
    return v1;
}
