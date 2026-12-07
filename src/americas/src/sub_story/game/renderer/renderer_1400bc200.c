#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc200.h"
#include "americas/src/sub_story/game/renderer/renderer_143d6d090.h"

void *sub_1400bc200(int32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1;
    void *v2;

    v1 = (uint32_t)sub_143d6d090((uint32_t)a1, a2, a3);
    if (v1 == -1) {
        v2 = NULL;
    } else {
        v2 = *(ptr_u *)(a2 + ((uint64_t)v1 << 3));
    }
    return v2;
}
