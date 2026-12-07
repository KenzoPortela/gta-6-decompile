#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14032aad0.h"

int8_t sub_14032aad0(void *a1, uint64_t a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)a1;
    if (v1 != a2) {
        if (v1 != 0) {
            return 1;
        }
        *(uint64_u *)a1 = a2;
    }
    return 0;
}
