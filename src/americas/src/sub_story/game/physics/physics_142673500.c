#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142673500.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf8980.h"

uint64_t sub_142673500(void *a1)
{
    uint64_t v1;
    void *v2;

    v1 = sub_142bffcc0(*(uint64_u *)a1);
    v2 = *(ptr_u *)a1;
    if (v2 == NULL) {
        return v1;
    }
    return VCALL(v2, 0)(v2, 1);
}
