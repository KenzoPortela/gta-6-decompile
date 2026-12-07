#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143ae1eb0.h"

void *class_146528580__vf18(uint64_t a1, void *a2, uint8_t a3)
{
    uint32_t v1;

    if (a3 > 4) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(g_14674bf00 + ((uint64_t)a3 << 2));
    }
    *(uint32_u *)a2 = v1;
    return a2;
}
