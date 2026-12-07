#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14019c030.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/scene/scene_14003a4c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1447b4280.h"

int8_t sub_14019c030(void *a1, struct s_1447b44e0_1 *a2, struct s_1447b44e0_0 *a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    *(v256_u *)a1 = *(v256_u *)&g_14614f7a0;
    return sub_1447b44e0(a3, a2, a1, a4, v1, 0);
}
