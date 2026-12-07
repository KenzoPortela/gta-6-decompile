#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143c395b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/network/network_140d36970.h"
#include "americas/src/sub_story/game/script/script_142aec820.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_143c395b0(void *a1, uint32_t a2, struct s_143c395b0_2 *a3)
{
    struct s_143c395b0_32 *v1;
    uint64_t v2, v3, v4;
    uint8_t local_38[16];
    uint128_t local_28;

    local_28 = *(uint128_u *)a1;
    v1 = (struct s_143c395b0_32 *)sub_140d36970(&local_28);
    if (v1 == NULL) {
        return;
    }
    v2 = a3->f0x0_64;
    v3 = a3->f0x8_64;
    *(uint64_u *)local_38 = v2;
    *(uint64_u *)&local_38[8] = v3;
    if (v2 == 0) {
        v4 = 0;
    } else {
        v4 = sub_14526e340(local_38);
    }
    sub_142af5650(a2, v1->f0x9c_32, v4); return;
}
