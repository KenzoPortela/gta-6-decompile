#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1443702f0.h"

int8_t sub_1443702f0(void *a1, struct s_1443702f0_1 *a2)
{
    uint8_t v1, v2;

    v1 = a2->f0x6c0_8;
    v2 = ((v1 & 2) >> 1) & v1;
    if (v2 == 1) {
        *(uint8_t *)*(uint64_u *)a1 = 1;
    }
    return v2 ^ 1;
}
