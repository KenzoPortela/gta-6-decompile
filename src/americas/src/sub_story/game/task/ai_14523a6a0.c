#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14523a6a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1403ad2e0.h"
#include "americas/src/sub_story/game/task/ai_1403ad360.h"

int32_t sub_14523a6a0(struct s_1403ad360_0 *a1)
{
    uint32_t v1;
    uint32_t local_c;

    sub_1403ad360(a1, &local_c);
    v1 = local_c;
    if (v1 == 0) {
        return 0;
    }
    return sub_1403ad2e0(v1);
}
