#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd9110.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401e85d0.h"
#include "americas/src/sub_story/game/peds/peds_14546d520.h"

int8_t sub_141bd9110(struct s_14546d520_0 *a1)
{
    uint64_t v1;

    v1 = sub_1401e85d0(a1);
    return ((uint32_t)v1 == 5) | ((uint32_t)(v1 - 1) < 2);
}
