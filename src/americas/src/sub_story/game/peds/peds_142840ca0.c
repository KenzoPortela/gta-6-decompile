#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142840ca0.h"

int32_t sub_142840ca0(void *a1)
{
    if (*(int32_u *)(a1 + 3548) < 1) {
        return 0;
    }
    return *(uint32_u *)(a1 + ((int64_t)*(int32_u *)(a1 + 3540) << 2) + 3476);
}
