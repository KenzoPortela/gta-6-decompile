#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145d52be0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_145d52be0(struct s_145d52be0_0 *a1)
{
    void *v1, *v2;

    v1 = (void *)a1 + 16;
    sub_140004b40(v1);
    v2 = (void *)a1->f0xc50_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, a1->f0xc48_64 == 0);
        *(uint128_u *)&a1->f0xc48_64 = 0;
    }
    return sub_144d9dab0(v1);
}
