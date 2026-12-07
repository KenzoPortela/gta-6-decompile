#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143b0fca0.h"
#include "americas/src/sub_story/game/frontend/frontend_140471840.h"

void sub_143b0fca0(void *a1)
{
    uint8_t v1;

    v1 = *(uint8_t *)(a1 + 33);
    if (__builtin_expect(!!(*(uint8_t *)(a1 + 27) != 0), 0)) {
        sub_140471890(a1 + 96, 0);
    }
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_140471890(a1 + 96, 1); return;
    }
    return;
}
