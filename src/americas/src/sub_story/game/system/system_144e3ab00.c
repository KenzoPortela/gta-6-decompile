#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144e3ab00.h"

uint64_t sub_144e3ab00(void *a1, uint64_t a2, uint64_t a3)
{
    if (a2 == 0) {
        return ((fn_t)a3)(a1, a2, a3);
    }
    return ((fn_t)a3)(a2, a1, a3);
}
