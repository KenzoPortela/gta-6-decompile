#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1431c2ca0.h"
#include "americas/src/sub_story/game/scene/scene_1431c2d20.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fff40.h"

void sub_1431c2ca0(struct s_145300410_0 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_145300410(a1, a3);
    if (v1 == 0) {
        v2 = a4;
    } else {
        v2 = *(uint32_u *)v1;
    }
    *(uint32_u *)a2 = v2;
    return;
}
