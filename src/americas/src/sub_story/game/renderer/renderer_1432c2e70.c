#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c2e70.h"
#include "americas/src/sub_story/game/system/system_142471420.h"

uint64_t sub_1432c2e70(struct s_1432c2e70_0 *a1)
{
    struct s_1432c2e70_32 *v1;
    void *v2;

    v1 = (struct s_1432c2e70_32 *)a1->f0x10_64;
    if (v1->f0x10_8 != 1) {
        return 0;
    }
    v2 = (void *)v1->f0x18_64;
    return VCALL(v2, 2)(v2);
}
