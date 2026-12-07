#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1446b4f80.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_14040ae40.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/renderer/renderer_141773b30.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

void sub_1446b4f80(struct class_14666b350 *a1)
{
    uint128_t v1, v3;
    void *v2;
    uint128_t local_240;
    uint64_t local_230;
    uint8_t local_228[312];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    ((struct class_14666b770 *)((struct class_14666b770 *)local_228))->ctor();
    v1 = *(uint64_u *)&local_228[200];
    local_230 = a1->f0x1d0_64;
    v2 = ((char *)((void *)a1)) + 448;
    v3 = *(uint128_u *)v2;
    local_240 = v3;
    if ((((uint128_t)a1->f0x1d0_64 ^ v1) | (v3 ^ *(uint128_u *)&local_228[184])) != 0) {
        *(uint64_u *)&local_228[200] = a1->f0x1d0_64;
        *(uint128_u *)&local_228[184] = *(uint128_u *)v2;
    }
    *(uint32_u *)&local_228[308] = 0;
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_141772960(((struct s_1417731a0_1 *)(local_228))))), 0);
    sub_144ecf9b0();
    return;
}
