#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1440ce5a0.h"
#include "americas/src/sub_story/game/network/network_141bffd90.h"

void *sub_1440ce5a0(struct s_141bffd90_0 *a1, void *a2)
{
    void *v1;

    v1 = (void *)sub_141bffd90(a1);
    if (v1 != NULL) {
        *(uint128_t *)(v1 + 2928) = *(uint128_t *)a2;
    }
    return v1;
}
