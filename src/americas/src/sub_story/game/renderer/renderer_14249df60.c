#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14249df60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14249df60(void *a1)
{
    sub_14249df70(a1); return;
}

void sub_14249df70(void *a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)a1;
    if (v1 != 0) {
        sub_144d9c130(v1);
        *(uint64_u *)a1 = 0;
    }
    return;
}
