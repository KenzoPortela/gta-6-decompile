#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c2e50.h"
#include "americas/src/sub_story/game/system/system_142471420.h"

uint64_t sub_1432c2e50(struct s_1432c2e50_0 *a1)
{
    struct s_1432c2e50_32 *v1;
    void *v2;

    v1 = (struct s_1432c2e50_32 *)a1->f0x10_64;
    if (v1->f0x10_8 == 0) {
        v2 = (void *)v1->f0x18_64;
        return VCALL(v2, 1)(v2);
    }
    return 0;
}
