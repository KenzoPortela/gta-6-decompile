#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456a15d2.h"
#include "americas/src/sub_story/game/physics/physics_140053760.h"
#include "americas/src/sub_story/3rdparty/tls/tls_14218ff2c.h"
#include "americas/src/sub_story/game/scene/scene_142e5d590.h"

void sub_1456a15d2(struct s_1456a15d2_0 *a1, struct s_1456a15d2_1 *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v7, v8, v9, v10, v11, v13, v14, v15, v16, v17, v19, v20, v21, v22, v23,
        v25, v26, v27;
    bool v6, v12, v18, v24;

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
    v14 = adc_carry_u64(v8, v11, v12);
    v15 = a2->f0x18_64;
    v16 = a3 * v15;
    v17 = mulhi_u64(a3, v15);
    v18 = add_carry_u64(v13, v16);
    a1->f0x18_64 = v13 + v16;
    v19 = v14 + v17 + v18;
    v20 = adc_carry_u64(v14, v17, v18);
    v21 = a2->f0x20_64;
    v22 = a3 * v21;
    v23 = mulhi_u64(a3, v21);
    v24 = add_carry_u64(v19, v22);
    a1->f0x20_64 = v19 + v22;
    v25 = v20 + v23 + v24;
    v26 = a2->f0x28_64;
    v27 = a3 * v26;
    a1->f0x28_64 = v25 + v27;
    a1->f0x30_64 = adc_carry_u64(v20, v23, v24) + mulhi_u64(a3, v26) + add_carry_u64(v25, v27);
    return;
}
