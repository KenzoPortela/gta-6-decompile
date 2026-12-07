#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143684ec0.h"

int32_t sub_143684ec0(void *a1, void *a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)a1;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 3))(a2, 0x33ef9e3)   != 0) {
        VCALL(a2, 7)(a2, v1, v1 + 40);
    }
    return 0;
}
