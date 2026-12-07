#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144ca1a40.h"
#include "americas/src/sub_story/game/renderer/renderer_14036a300.h"
#include "americas/src/sub_story/game/streaming/streaming_1414235d0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

void sub_144ca1a40(struct s_144ca1a40_0 *a1)
{
    void *v1, *v2;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (void *)a1 + 152;
    sub_145227d00(v1, &local_28);
    if (local_28 != 0) {
        sub_145227d00(v1, &local_20);
        v2 = (void *)local_20;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 6))(v2)   - 2 <= 2) {
            sub_145227d00(v1, &local_28);
            sub_141423660(local_28);
            a1->f0xc9_8 = 1;
        }
    }
    return;
}
