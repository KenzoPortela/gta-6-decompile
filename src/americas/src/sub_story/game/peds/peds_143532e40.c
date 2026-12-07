#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143532e40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1440f7280.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

void sub_143532e40(void *a1, uint32_t a2)
{
    struct s_143532e40_32 *v1;
    uint64_t v2;

    v1 = (struct s_143532e40_32 *)sub_144da6540(a2);
    if (v1 != NULL) {
        v2 = v1->f0x10b0_64;
        if (v2 != 0) {
            *(uint128_t *)a1 = *(uint128_t *)sub_1440f7280(v2);
            return;
        }
    }
    *(uint128_t *)a1 = 0;
    return;
}
