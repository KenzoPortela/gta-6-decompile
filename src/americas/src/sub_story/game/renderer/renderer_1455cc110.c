#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455cc110.h"

void sub_1455cc110(uint32_t a1, uint8_t a2, void *a3)
{
    if (__builtin_expect(!!(a2 != 0 || *(uint32_u *)a3 < a1), 0)) {
        *(uint32_u *)a3 = a1;
        return;
    }
    return;
}
