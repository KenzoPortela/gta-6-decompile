#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14583eed0.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/peds/peds_140435530.h"
#include "americas/src/sub_story/game/control/control_14225ee90.h"
#include "americas/src/sub_story/game/control/control_14583ef00.h"

uint64_t sub_14583eed0(uint32_t a1, void *a2)
{
    struct s_14583ef00_0 *v1;
    uint32_t local_4;

    v1 = *(ptr_u *)&g_14999aba0;
    local_4 = a1;
    return sub_14583ef00(v1, a2, &local_4);
}
