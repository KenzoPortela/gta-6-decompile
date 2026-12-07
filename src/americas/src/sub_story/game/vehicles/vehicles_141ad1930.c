#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad1930.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_1403e37c0.h"
#include "americas/src/sub_story/game/peds/peds_140bd31e0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void *sub_141ad1930(struct s_141ad1930_0 *a1, uint32_t a2)
{
    void *v1;
    struct s_141ad1930_32 *v2;

    v1 = (void *)a1 + 120;
    sub_140004b40(v1);
    v2 = (struct s_141ad1930_32 *)a1->f0x30_64;
    for (;;) {
        if (v2 == NULL) break;
        if (v2->f0xc_32 == a2) break;
        v2 = (struct s_141ad1930_32 *)v2->f0x28_64;
    }
    sub_144d9dab0(v1);
    return (void *)v2;
}
