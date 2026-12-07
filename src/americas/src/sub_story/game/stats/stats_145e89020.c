#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145e89020.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"

int8_t sub_145e89020(uint32_t a1)
{
    struct s_145e89020_32 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_145e89020_32 *)sub_140dffb70(a1);
    if (v1 == NULL || v1->f0xd0_64 != 0) {
        v2 = 0;
    } else {
        v3 = sub_14012d970(v1->f0xc8_32);
        v2 = v3 == 0;
    }
    return v2;
}
