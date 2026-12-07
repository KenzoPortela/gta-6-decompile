#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14569e003.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/system/system_141f75d10.h"
#include "americas/src/sub_story/3rdparty/tls/tls_14218ff2c.h"

void sub_14569e003(struct s_14569e003_0 *a1, struct s_14569e003_1 *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v7, v8, v9, v10, v11, v13, v14, v15;
    bool v6, v12;

    v1 = a2->f0x0_64;
    v2 = mulhi_u64(a3, v1);
    a1->f0x0_64 = a3 * v1;
    v3 = a2->f0x8_64;
    v4 = a3 * v3;
    v5 = mulhi_u64(a3, v3);
    v6 = add_carry_u64(v2, v4);
    a1->f0x8_64 = v2 + v4;
    v7 = v5 + v6;
    v8 = adc_carry_u64(v5, 0, v6);
    v9 = a2->f0x10_64;
    v10 = a3 * v9;
    v11 = mulhi_u64(a3, v9);
    v12 = add_carry_u64(v7, v10);
    a1->f0x10_64 = v7 + v10;
    v13 = v8 + v11 + v12;
    v14 = a2->f0x18_64;
    v15 = a3 * v14;
    a1->f0x18_64 = v13 + v15;
    a1->f0x20_64 = adc_carry_u64(v8, v11, v12) + mulhi_u64(a3, v14) + add_carry_u64(v13, v15);
    return;
}
