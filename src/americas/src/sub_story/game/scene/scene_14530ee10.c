#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14530ee10.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"

int32_t sub_14530ee10(struct s_14530ee10_0 *a1)
{
    uint32_t v1, v2;

    for (;;) {
        v1 = a1->f0x68_32;
        if (v1 != 0) {
            v2 = v1;
            break;
        }
        a1 = (struct s_14530ee10_0 *)a1->f0x70_64;
        if (a1 == NULL) {
            v2 = 1;
            break;
        }
    }
    return v2;
}
