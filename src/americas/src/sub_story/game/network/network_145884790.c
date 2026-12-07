#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145884790.h"
#include "americas/src/sub_story/game/network/network_140104070.h"
#include "americas/src/sub_story/game/network/network_141b64970.h"
#include "americas/src/sub_story/game/network/network_141b8bd90.h"

void *sub_145884790(uint32_t a1)
{
    void *v1, *v2;

    v1 = *(ptr_u *)&g_1498f86c0;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else {
        v2 = (void *)((uint64_t (*)(FD_ANYARGS))sub_140104070)(v1, a1, 16);
        sub_141b8bd90(*(uint64_u *)&g_1498f86c0, v2, v2 != NULL);
    }
    return v2;
}
