#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1412e6880.h"
#include "americas/src/sub_story/game/peds/peds_140392ef0.h"
#include "americas/src/sub_story/game/script/script_14062fb00.h"
#include "americas/src/sub_story/game/network/network_1412e68e0.h"
#include "americas/src/sub_story/game/animation/animation_144f66340.h"

void sub_1412e6880(uint32_t a1)
{
    struct s_140392f60_0 *v1;
    v256_t v2;
    uint8_t local_48[52];

    v1 = (struct s_140392f60_0 *)sub_144f664d0(a1);
    if (v1 != NULL) {
        v2 = *(v256_u *)((void *)v1 + 36);
        *(v256_u *)&local_48[20] = *(v256_u *)((void *)v1 + 56);
        *(v256_u *)local_48 = v2;
        sub_1412e68e0(local_48, 1, 1);
        sub_14062fb00(v1, 0, 1, local_48);
    }
    return;
}
