#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455cbff0.h"

void sub_1455cbff0(uint64_t a1, uint8_t a2, void *a3)
{
    void *v1;

    if (a2 != 0) {
        v1 = a3 + ((uint64_t)a2 << 2);
        if (__builtin_expect(!!(*(float_u *)v1 > 0.0f), 0)) {
            *(uint32_u *)v1 = 0;
            return;
        }
    }
    return;
}
