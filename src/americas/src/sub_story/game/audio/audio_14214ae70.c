#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14214ae70.h"
#include "americas/src/sub_story/game/renderer/renderer_141045290.h"

struct s_141045380_0 *sub_14214ae70(void *a1, struct s_14214ae70_1 *a2)
{
    struct s_141045380_0 *v1;
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    v1 = (struct s_141045380_0 *)a2->f0x40_64;
    sub_141045380(v1, &local_18);
    return v1;
}
