#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14032aab0.h"

int8_t sub_14032aab0(void *a1, uint64_t a2)
{
    bool v1;

    v1 = *(uint64_u *)a1 != 0;
    if (__builtin_expect(!!(((a2 == 0) | v1) == 0), 1)) {
        *(uint64_u *)a1 = a2;
    }
    return v1;
}
