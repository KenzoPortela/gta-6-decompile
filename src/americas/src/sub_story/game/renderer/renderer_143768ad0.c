#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143768ad0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/peds/peds_1414b3c90.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

uint64_t sub_143768ad0(void *a1)
{
    struct s_143768ad0_32 *v1;
    uint64_t v2;

    v1 = (struct s_143768ad0_32 *)sub_144e8f430(a1 + 16, *(uint32_u *)&g_14999e70c);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x8_64;
    }
    return v2;
}
