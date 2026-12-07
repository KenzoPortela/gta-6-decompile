#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143eb94c0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140ddde00.h"
#include "americas/src/sub_story/game/peds/peds_141d8e120.h"
#include "americas/src/sub_story/game/peds/peds_142789f80.h"
#include "americas/src/sub_story/game/peds/peds_1427a5500.h"
#include "americas/src/sub_story/game/network/network_143e46560.h"

int32_t sub_143eb94c0(uint32_t a1, uint32_t a2, uint64_t a3)
{
    struct s_143eb94c0_32 *v1;
    uint64_t v2;
    uint32_t v3;
    uint8_t local_2c[8];

    if ((uint16_t)a1 == 0xffff) {
        return 0;
    }
    if (a2 == 0 || a3 == 0) {
        return 0;
    }
    v1 = (struct s_143eb94c0_32 *)sub_140dddf80(a3, a2);
    if (v1 == NULL) {
        if (sub_143e479a0(0, a2) == 0) {
            return 0;
        }
        *(uint32_u *)local_2c = a2;
        *(uint32_u *)&local_2c[4] = 0;
        v2 = (uint64_t)local_2c;
    } else {
        sub_1427946f0(local_2c, a3, v1->f0x0_32);
        sub_1427a5500(a1, local_2c);
        *(uint32_u *)local_2c = v1->f0x4_32;
        *(uint32_u *)&local_2c[4] = 0;
        v2 = (uint64_t)local_2c;
    }
    v3 = (uint32_t)sub_141d8e120(v2, a1, 0, 0);
    return v3;
}
