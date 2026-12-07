#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bcdb0.h"

int8_t sub_1400bcdb0(void *a1, void *a2)
{
    uint64_t v1;
    bool v2;

    v1 = VCALL(a1, 6)(a1);
    v2 = (uint32_t)v1 == ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 6))(a2);
    return v2;
}
