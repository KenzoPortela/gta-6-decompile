#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c27a50.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/system/system_141b74220.h"
#include "americas/src/sub_story/game/vfx/vfx_145c30320.h"

void sub_143c27a50(struct s_143c27a50_0 *a1, void *a2, uint128_t a3, uint8_t a4, uint8_t a5, uint32_t a6)
{
    uint64_t rsi;
    uint64_t v1, v2;
    uint32_t v3, v4, v5;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_78 = v1;
    *(uint64_u *)&local_78[8] = v2;
    if (v1 == 0) {
        return;
    }
    if (sub_1407ba630(local_78) != 0) {
        v3 = a6;
        v4 = (rsi & 0xffffffffffffff00) | a5;
        if ((uint8_t)sub_141b74420(a3) != 0) {
            v5 = a3;
        } else {
            v5 = 0x7f7fffff;
        }
        local_58 = *(uint128_t *)a2;
        local_68 = *(uint128_u *)a1;
        sub_145c30320(&local_68, &local_58, a4, v4, 1, 1, 0, 1, v3, v5);
    }
    return;
}
