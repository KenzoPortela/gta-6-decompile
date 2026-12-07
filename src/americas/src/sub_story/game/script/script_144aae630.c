#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144aae630.h"
#include "americas/src/sub_story/game/system/system_140281040.h"
#include "americas/src/sub_story/game/network/network_141ca4760.h"
#include "americas/src/sub_story/game/network/network_141ca4790.h"
#include "americas/src/sub_story/game/peds/peds_1455b0e10.h"

int32_t sub_144aae630(uint32_t a1, uint128_t a2, void *a3, uint64_t a4)
{
    uint32_t v1;
    struct s_1455b0e10_0 *v2;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if ((uint8_t)sub_141ca4790(a1, 0) == 0) {
        v1 = 0;
    } else {
        v2 = (struct s_1455b0e10_0 *)sub_141ca4760(a1);
        if (v2 == NULL) {
            v1 = 0;
        } else {
            local_58 = 0;
            local_68 = 0;
            sub_1455b0e10(v2, &local_48, a2, &local_68, &local_58, 0, a4);
            *(uint128_t *)a3 = local_48;
            v1 = 1;
        }
    }
    return v1;
}
