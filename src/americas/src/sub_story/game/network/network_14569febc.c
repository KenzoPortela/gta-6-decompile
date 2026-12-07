#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14569febc.h"
#include "americas/src/sub_story/game/physics/physics_140053760.h"
#include "americas/src/sub_story/3rdparty/tls/tls_14218ff2c.h"
#include "americas/src/sub_story/game/task/ai_145676980.h"
#include "americas/src/sub_story/game/network/network_14569efaa.h"
#include "americas/src/sub_story/game/network/network_14569fbed.h"

void sub_14569febc(struct s_14569febc_0 *a1, struct s_14569febc_1 *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v33, v35;
    bool v32, v34;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    v3 = 0;
    v4 = 6;
    for (;;) {
        v5 = v1 * a3;
        v6 = a2->f0x0_64;
        v7 = mulhi_u64(v5, v6) + add_carry_u64(v1, v5 * v6);
        v8 = a2->f0x8_64;
        v9 = v5 * v8;
        v10 = v2 + v9;
        v1 = v10 + v7;
        v11 = mulhi_u64(v5, v8) + add_carry_u64(v2, v9) + add_carry_u64(v10, v7);
        v12 = a2->f0x10_64;
        v13 = v5 * v12;
        v14 = a1->f0x10_64;
        v15 = v14 + v13;
        v2 = v15 + v11;
        v16 = mulhi_u64(v5, v12) + add_carry_u64(v14, v13) + add_carry_u64(v15, v11);
        v17 = a2->f0x18_64;
        v18 = v5 * v17;
        v19 = a1->f0x18_64;
        v20 = v19 + v18;
        a1->f0x18_64 = v20 + v16;
        v21 = mulhi_u64(v5, v17) + add_carry_u64(v19, v18) + add_carry_u64(v20, v16);
        v22 = a2->f0x20_64;
        v23 = v5 * v22;
        v24 = a1->f0x20_64;
        v25 = v24 + v23;
        a1->f0x20_64 = v25 + v21;
        v26 = mulhi_u64(v5, v22) + add_carry_u64(v24, v23) + add_carry_u64(v25, v21);
        v27 = a2->f0x28_64;
        v28 = v5 * v27;
        v29 = mulhi_u64(v5, v27);
        v30 = a1->f0x28_64;
        v31 = v26 + v28;
        v32 = add_carry_u64(v26, v28);
        v33 = v29 + v3 + v32;
        v34 = add_carry_u64(v30, v31);
        a1->f0x28_64 = v30 + v31;
        v35 = a1->f0x30_64;
        a1->f0x30_64 = v35 + v33 + v34;
        v3 = adc_carry_u64(v29, v3, v32) + (uint64_t)adc_carry_u64(v35, v33, v34);
        if (v4 != 1) {
            a1 = (void *)a1 + 8;
            v4 = v4 - 1;
        } else {
            break;
        }
    }
    a1->f0x8_64 = v1;
    a1->f0x10_64 = v2;
    sub_14569fbed((void *)a1 - 40, (void *)a1 + 8, a2, -v3);
    return;
}
