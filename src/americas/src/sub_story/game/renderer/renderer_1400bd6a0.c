#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bd6a0.h"

int8_t sub_1400bd6a0(void *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = *(uint32_u *)a1;
    if (v1 != a2) {
        *(uint32_u *)a1 = a2;
    }
    return v1 != a2;
}
