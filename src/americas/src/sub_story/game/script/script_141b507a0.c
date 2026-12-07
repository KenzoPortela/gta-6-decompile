#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141b507a0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140014c50.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

void sub_141b507a0(struct s_141b507a0_0 *a1)
{
    uint64_t v1;
    v256_t v2;
    void *v3;
    uint8_t local_48[32];
    uint8_t local_28[32];

    sub_140004b40(&g_147528490);
    v1 = a1->f0x10_64;
    if ((uint8_t)sub_145227dc0(*(uint64_u *)&g_14a210d20, *(uint64_u *)&g_14a210d30, a1->f0x0_64, v1) == 0) {
        v2 = *(v256_u *)&g_14a210d20;
        v3 = *(ptr_u *)&g_14a210cc0;
        *(v256_u *)local_28 = *(v256_u *)a1;
        *(v256_u *)local_48 = v2;
        VCALL(v3, 8)(v3, local_48, local_28, v1);
        *(v256_u *)&g_14a210d20 = *(v256_u *)a1;
        *(uint8_t *)&g_14a210d84 = 1;
    }
    *(v256_u *)&g_14a210d40 = *(v256_u *)a1;
    sub_144d9dab0(&g_147528490);
    return;
}
