#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1427042c0.h"

int32_t sub_1427042c0(struct s_1427042c0_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2;

    v1 = a1->f0xa8_32;
    a1->f0xa0_32 = v1;
    if (a2 == NULL) {
        return 1;
    }
    if (a3 != 4) {
        v2 = 2;
    } else {
        *(uint32_u *)a2 = v1;
        v2 = 0;
    }
    return v2;
}
