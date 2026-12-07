#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1438ac290.h"
#include "americas/src/sub_story/game/task/ai_140d885d0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"

int8_t sub_1438ac290(struct s_144f93030_0 *a1, struct s_144f93030_0 *a2)
{
    uint32_t v1;
    uint32_t local_20;
    uint32_t local_1c;

    sub_144f93030(a2, &local_20);
    sub_144f93030(a1, &local_1c);
    v1 = local_1c;
    return (v1 == local_20) & (v1 != 0x1ffff);
}
