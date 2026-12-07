#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141127c60.h"
#include "americas/src/sub_story/game/control/control_140d04a30.h"

void *sub_141127c60(struct s_141127c60_0 *a1)
{
    void *v1;
    uint64_t v2, v3;
    uint64_t local_20;

    v1 = (void *)a1->f0x48_64;
    if (v1 == NULL) {
        VCALL(a1, 27)(a1, &local_20);
        v2 = local_20;
        v3 = a1->f0x48_64;
        if (v3 != v2) {
            sub_140d04a30((void *)a1 + 72);
            a1->f0x48_64 = v2;
            v3 = v2;
        }
        VCALL(a1, 26)(a1, v3);
        v1 = (void *)a1->f0x48_64;
    }
    return v1;
}
