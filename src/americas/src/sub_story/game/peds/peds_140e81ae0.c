#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140e81ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"

void sub_140e81ae0(uint32_t a1, uint64_t a2, void *a3)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_144f3ae20(a1, a2);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)v1;
    }
    *(uint32_u *)a3 = v2;
    return;
}
