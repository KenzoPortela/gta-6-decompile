#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456a1357.h"
#include "americas/src/sub_story/game/task/ai_145676980.h"
#include "americas/src/sub_story/game/network/network_14569efaa.h"

void sub_1456a1357(struct s_1456a1357_0 *a1)
{
    uint64_t v1, v3, v5, v7, v9;
    bool v2, v4, v6, v8;

    v1 = a1->f0x0_64;
    a1->f0x0_64 = v1 + 1;
    v2 = v1 > 0xfffffffffffffffe;
    v3 = a1->f0x8_64;
    a1->f0x8_64 = v3 + v2;
    v4 = adc_carry_u64(v3, 0, v2);
    v5 = a1->f0x10_64;
    a1->f0x10_64 = v5 + v4;
    v6 = adc_carry_u64(v5, 0, v4);
    v7 = a1->f0x18_64;
    a1->f0x18_64 = v7 + v6;
    v8 = adc_carry_u64(v7, 0, v6);
    v9 = a1->f0x20_64;
    a1->f0x20_64 = v9 + v8;
    a1->f0x28_64 = a1->f0x28_64 + adc_carry_u64(v9, 0, v8);
    return;
}
