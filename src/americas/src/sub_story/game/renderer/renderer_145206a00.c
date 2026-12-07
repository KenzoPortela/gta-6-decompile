#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145206a00.h"
#include "americas/src/sub_story/game/stats/stats_14034c750.h"

uint64_t sub_145206a00(void *a1, uint8_t a2)
{
    uint64_t v1;
    uint64_t local_18;

    sub_14034c8c0(&local_18, a2);
    v1 = mulhi_u64(local_18 >> 3, 0x20c49ba5e353f7cf) >> 4;
    *(uint64_u *)a1 = v1;
    return v1;
}
