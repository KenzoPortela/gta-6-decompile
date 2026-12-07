#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141b23480.h"
#include "americas/src/sub_story/game/system/system_14011c7b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99170.h"
#include "americas/src/sub_story/game/streaming/streaming_14584a5b0.h"

uint64_t sub_141b23480(uint32_t a1)
{
    struct s_14584a5b0_0 *v1;

    v1 = (struct s_14584a5b0_0 *)sub_144f99170(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return ((uint64_t (*)(FD_ANYARGS))sub_14584a5b0)(v1);
    }
    return   (uint64_t)v1;
}
