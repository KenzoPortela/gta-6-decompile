#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140d27cc0.h"

int8_t sub_140d27cc0(void *a1, uint64_t a2, void *a3)
{
    uint64_t v1;
    bool v2;

    v1 = VCALL(a1, 97)(a1);
    v2 = (uint32_t)(v1 - 8) < 0xfffffff9;
    if (__builtin_expect(!!(v2), 0)) {
        *(uint32_u *)a3 = v1;
    }
    return v2;
}
