#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_142237e70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140394fa0.h"
#include "americas/src/sub_story/game/peds/peds_1404339b0.h"
#include "americas/src/sub_story/game/system/system_141944950.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int8_t sub_142237e70(struct s_142237e70_0 *a1)
{
    struct s_142237e70_32 *v1;
    uint64_t v2;

    v1 = (struct s_142237e70_32 *)sub_144fa1860(a1->f0x9c_32);
    v2 = sub_140394fa0(a1);
    if ((uint8_t)v2 == 0) {
        if (v1 != NULL) {
            v2 = sub_141944950(v1->f0x28_32, v1->f0x30_32);
            if ((uint32_t)v2 != 0) {
                return 1;
            }
        }
        return 0;
    }
    return 1;
}
