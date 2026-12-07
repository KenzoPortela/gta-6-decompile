#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d6ebf0.h"

int8_t sub_145d6ebf0(void *a1, void *a2)
{
    uint8_t v1;

    v1 = ((uint8_t (*)(FD_ANYARGS))VCALL(a2, 30))(a2);
    *(uint8_t *)*(uint64_u *)a1 = v1;
    return v1 ^ 1;
}
