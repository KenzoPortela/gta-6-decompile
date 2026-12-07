#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142f711a0.h"

uint64_t sub_142f711a0(void *a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)(*(uint64_u *)a1 + 8);
    if (v1 == 0) {
        return v1;
    }
    return ((fn_t)v1)(a1);
}
