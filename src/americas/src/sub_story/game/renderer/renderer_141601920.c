#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141601920.h"

void sub_141601920(void *a1, uint8_t a2, void *a3)
{
    if (__builtin_expect(!!(a2 != 0 || a3 == NULL), 0)) {
        return;
    }
    VCALL(a1, 19)(a1, *(uint32_u *)a3, a3); return;
}
