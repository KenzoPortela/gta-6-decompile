#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145eb8b20.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"

uint64_t sub_145eb8b20(struct s_145eb8b20_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x38_64;
    if (v1 == NULL) {
        std__Xbad_function_call(v1);
        __trap("bp");
    }
    return VCALL(v1, 2)(v1);
}
