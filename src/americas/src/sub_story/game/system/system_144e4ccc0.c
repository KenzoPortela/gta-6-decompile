#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144e4ccc0.h"

uint64_t sub_144e4ccc0(void *a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)_strnicmp;
    while (*(uint8_t *)a1 != 0) {
        if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))((fn_t)v1))()   == 0), 1)) {
            return (uint64_t)a1;
        }
        a1 = a1 + 1;
    }
    a1 = NULL;
    return (uint64_t)a1;
}
