#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1421c71d0.h"

int8_t sub_1421c71d0(void *a1, struct s_1421c71d0_1 *a2)
{
    struct s_1421c71d0_32 *v1;
    int32_t v2;

    if (a2->f0xe0_8 != 1) {
        return 0;
    }
    v1 = *(ptr_u *)a1;
    if (a2->f0x80_64 != (uint64_t)v1) {
        v2 = 0xffffffff;
    } else {
        v2 = a2->f0x88_32;
    }
    return v2 >= (int32_t)v1->f0x5d0_32;
}
