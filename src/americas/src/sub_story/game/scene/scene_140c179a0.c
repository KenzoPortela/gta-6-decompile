#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140c179a0.h"
#include "americas/src/sub_story/game/scene/scene_140c17a10.h"

int32_t sub_140c179a0(void *a1, void *a2)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_140c179d0(a2);
    if (v1 != 0) {
        *(uint64_u *)*(uint64_u *)a1 = v1;
        v2 = 1;
    } else {
        v2 = 0;
    }
    return v2;
}

uint64_t sub_140c179d0(void *a1)
{
    uint8_t local_14[4];

    sub_140c17a10(local_14);
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 3))(a1, local_14)   != 0 ? (uint64_t)a1 : 0;
}
