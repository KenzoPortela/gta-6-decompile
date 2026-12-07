#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1429e54b0.h"

int32_t sub_1429e54b0(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;

    if (a2 < 1) {
        return 0xffffffff;
    }
    v1 = 0;
    while (*(uint64_u *)a1 != (uint64_t)a3) {
        v1 = v1 + 1;
        if ((uint32_t)a2 == v1) {
            return 0xffffffff;
        }
        a1 = a1 + 16;
    }
    return v1;
}
