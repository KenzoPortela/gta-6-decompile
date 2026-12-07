#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/MinAndBoundingRadius.h"
#include "americas/src/sub_story/game/stats/stats_14044f900.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_14407c810.h"

uint64_t sub_14415bc50(void *a1, struct s_14044f900_0 *a2)
{
    sub_14407c810(a2, "MinAndBoundingRadius", a1);
    return sub_14407c810(a2, "MaxAndInscribedRadius", a1 + 16);
}
