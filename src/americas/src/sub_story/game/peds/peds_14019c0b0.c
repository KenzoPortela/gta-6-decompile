#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14019c0b0.h"
#include "americas/src/sub_story/game/system/system_144e967d0.h"

void sub_14019c0b0(uint32_t a1, void *a2)
{
    uint64_t v1;

    if (a1 != 0) {
        v1 = (uint64_t)a1 * 304;
        do {
            sub_144e967d0(a2);
            a2 = a2 + 304;
            v1 = v1 - 304;
        } while (v1 != 0);
    }
    return;
}
