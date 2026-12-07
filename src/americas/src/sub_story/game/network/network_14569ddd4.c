#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14569ddd4.h"
#include "americas/src/sub_story/game/frontend/frontend_141063fe0.h"
#include "americas/src/sub_story/game/network/network_14569c70d.h"

void sub_14569ddd4(struct s_14569ddd4_0 *a1)
{
    uint64_t v1, v3, v5;
    bool v2, v4;

    v1 = a1->f0x0_64;
    a1->f0x0_64 = v1 + 1;
    v2 = v1 > 0xfffffffffffffffe;
    v3 = a1->f0x8_64;
    a1->f0x8_64 = v3 + v2;
    v4 = adc_carry_u64(v3, 0, v2);
    v5 = a1->f0x10_64;
    a1->f0x10_64 = v5 + v4;
    a1->f0x18_64 = a1->f0x18_64 + adc_carry_u64(v5, 0, v4);
    return;
}
