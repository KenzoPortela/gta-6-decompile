#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ada30.h"

int8_t sub_1455ada30(void *a1)
{
    void *v1;
    uint32_t v2;

    v1 = a1 + 4;
    if (*(uint32_u *)a1 != *(uint32_u *)v1) {
        return 0;
    }
    v2 = *(uint32_u *)v1;
    return (int32_t)(v2 - *(uint32_u *)(a1 + ((uint64_t)(v2 & 0x3f) << 2) + 8)) > -1;
}
