#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed21d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_142b4db90.h"
#include "americas/src/sub_story/game/task/ai_145d27d10.h"

int8_t sub_145ed21d0(struct s_145ed21d0_0 *a1, struct s_145ed21d0_1 *a2)
{
    struct s_145ed21d0_32 *v1;

    if (a1 == NULL || !(((uint32_t)28 >> (a1->f0x30_32 & 0x1f)) & 1)) {
        return 0;
    }
    if (a1->f0xe0_64 == 0 && a2->f0x10_32 == 72) {
        v1 = (struct s_145ed21d0_32 *)a2->f0xe0_64;
        if (v1 != NULL) {
            return (v1->f0xd0_32 & 0x7ff) == 348;
        }
    }
    return 0;
}
