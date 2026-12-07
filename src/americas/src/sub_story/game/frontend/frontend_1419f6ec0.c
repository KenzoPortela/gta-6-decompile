#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1419f6ec0.h"
#include "americas/src/sub_story/game/scene/scene_1406f0740.h"
#include "americas/src/sub_story/game/vfx/vfx_140f18a80.h"
#include "americas/src/sub_story/game/frontend/frontend_1419f6f00.h"

struct s_1419f6ec0_16 *sub_1419f6ec0(struct s_1419f6ec0_0 *a1, struct s_1419f6ec0_1 *a2)
{
    struct s_1419f6ec0_16 *v1;

    if (a2 == NULL) {
        return sub_1419f6f00(a1);
    }
    v1 = (struct s_1419f6ec0_16 *)a2->f0x20_64;
    if (v1 == NULL) {
        return NULL;
    }
    a2->f0x20_64 = v1->f0x20_64;
    v1->f0x20_64 = 0;
    if (a2->f0x20_64 == 0) {
        a1->f0x8_64 = (uint64_t)a2;
    }
    a1->f0x10_32 = a1->f0x10_32 - 1;
    return v1;
}
