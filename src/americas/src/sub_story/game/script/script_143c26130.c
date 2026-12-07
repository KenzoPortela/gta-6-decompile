#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c26130.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_140c51680.h"
#include "americas/src/sub_story/game/network/network_1412c4d70.h"

void sub_143c26130(struct s_143c26130_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_143c26130_32 *v3;
    uint16_t v4, v5;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_143c26130_32 *)sub_140c51680(local_18);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x98_16;
    if (a2 == 0) {
        v5 = (uint32_t)v4 & 0xff4f;
    } else {
        v5 = (uint32_t)v4 | 0xb0;
    }
    v3->f0x98_16 = v5;
    return;
}
