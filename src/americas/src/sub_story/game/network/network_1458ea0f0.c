#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458ea0f0.h"
#include "americas/src/sub_story/game/network/network_140104070.h"
#include "americas/src/sub_story/game/network/network_141b827b0.h"
#include "americas/src/sub_story/game/network/network_141c028a0.h"

void *sub_1458ea0f0(void)
{
    void *v1, *v2;

    v1 = *(ptr_u *)&g_149a62328;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else {
        v2 = (void *)((uint64_t (*)(FD_ANYARGS))sub_140104070)(v1, 400, 16);
        sub_141c028a0(*(uint64_u *)&g_149a62328, v2, v2 != NULL);
    }
    return v2;
}
