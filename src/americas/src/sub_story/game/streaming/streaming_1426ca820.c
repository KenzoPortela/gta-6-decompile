#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1426ca820.h"
#include "americas/src/sub_story/game/network/network_140d01e10.h"
#include "americas/src/sub_story/game/peds/peds_145d0ec80.h"

void sub_1426ca820(void *a1)
{
    struct s_145d0ec80_0 *v1;

    v1 = (struct s_145d0ec80_0 *)sub_140d01e10(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 != NULL) {
        sub_145d0ec80(v1); return;
    }
    return;
}
