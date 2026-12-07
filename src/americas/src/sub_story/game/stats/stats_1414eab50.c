#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1414eab50.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/script/script_14088add0.h"

int32_t sub_1414eab50(void)
{
    return sub_1414eab60();
}

int32_t sub_1414eab60(void)
{
    struct s_1414eab60_32 *v1;

    v1 = *(ptr_u *)&g_149e24d98;
    if (v1 == NULL) {
        return 0;
    }
    return v1->f0x1c0_32;
}
