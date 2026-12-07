#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455b7940.h"

int8_t sub_1455b7940(uint8_t a1, void *a2)
{
    int32_t v1;

    if (__builtin_expect(!!(a1 != 0), 0)) {
        v1 = *(uint32_u *)a2;
        if (v1 >= 1) {
            *(uint32_u *)a2 = v1 - 1;
            return 1;
        }
    }
    return 0;
}
