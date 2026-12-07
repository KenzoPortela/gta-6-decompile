#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140291340.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/network/network_1402895e0.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/peds/peds_144e72d10.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/network/network_1452d1e30.h"
#include "americas/src/sub_story/game/task/ai_1452eb880.h"

void sub_140291340(struct s_140291340_0 *a1, uint64_t a2)
{
    uint64_t rbp;
    void *v1, *v2, *v10, *v25, *v41;
    uint8_t v3, v6, v8;
    uint32_t v4, v12, v22;
    bool v5, v9, v23, v24;
    uint64_t v7, v13, v14, v15, v16, v17, v18, v19, v20, v26, v27, v28, v29, v30, v31, v32, v33, v34,
        v35, v36, v37, v38, v40;
    struct s_140291340_33 *v11;
    v256_t v21;
    struct s_140291340_32 *v39;
    struct s_140291340_34 *v42;
    uint128_t v43;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint128_t local_58;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = v1 + 250;
    v3 = *(uint8_t *)v2;
    v4 = (rbp & 0xffffffffffffff00) | v3;
    v5 = v3 == 1;
    if (v5) {
        v6 = 1;
        v7 = VCALL(v1, 144)(v1, 1);
        if ((uint8_t)v7 != 0) {
            v7 = sub_1452d1f70(v1);
            v6 = v7;
        }
        v8 = *(uint8_t *)v2;
    } else {
        v8 = v4;
        v6 = 0;
    }
    v9 = v8 < 15;
    if (((v3 != 1) | v6) != 1) {
        a1->f0x27a8_8 = 1;
        return;
    }
    if ((v5 | (v9 & (uint8_t)((uint32_t)397 >> (v8 & 0x1f)))) == 0) {
        a1->f0x27a8_8 = 1;
        return;
    }
    v10 = v1 + 32;
    if ((uint8_t)sub_144e72d10(*(uint64_u *)v10) != 0) {
        a1->f0x27a8_8 = 1;
        return;
    }
    v11 = (struct s_140291340_33 *)sub_14515d910(*(uint32_u *)(v1 + 156));
    if (v11 == NULL) {
        return;
    }
    v12 = v11->f0x94_32;
    a1->f0x27ac_32 = v12;
    if (v12 == 0) {
        return;
    }
    local_60 = sub_1452eb880(v11, 30);
    local_68 = sub_1452eb880(v11, 32);
    v13 = sub_1452eb880(v11, 31);
    local_78 = sub_1452eb880(v11, 33);
    local_70 = sub_1452eb880(v11, 34);
    local_80 = sub_1452eb880(v11, 35);
    local_88 = sub_1452eb880(v11, 42);
    local_90 = sub_1452eb880(v11, 43);
    local_98 = sub_1452eb880(v11, 48);
    local_a0 = sub_1452eb880(v11, 49);
    local_a8 = sub_1452eb880(v11, 36);
    local_b0 = sub_1452eb880(v11, 37);
    local_b8 = sub_1452eb880(v11, 44);
    local_c0 = sub_1452eb880(v11, 45);
    local_c8 = sub_1452eb880(v11, 38);
    local_d0 = sub_1452eb880(v11, 39);
    local_d8 = sub_1452eb880(v11, 46);
    local_e0 = sub_1452eb880(v11, 47);
    v14 = sub_1452eb880(v11, 40);
    v15 = sub_1452eb880(v11, 41);
    v16 = sub_1452eb880(v11, 50);
    v17 = sub_1452eb880(v11, 51);
    v18 = local_78;
    v19 = local_70;
    v20 = local_80;
    v21 = *(v256_t *)&g_146178b80;
    v22 = v12 < 22 ? v12 : 22;
    a1->f0x26a0_64 = local_60;
    a1->f0x26a8_64 = local_68;
    v23 = v13 == 0;
    v24 = ((uint8_t)v22 & 1) == 0;
    v25 = (void *)a1 + 8832;
    a1->f0x26b0_64 = v24 ? v13 : (v23 ? v18 : v13);
    a1->f0x26b8_64 = v18;
    a1->f0x26c0_64 = v19;
    v26 = local_98;
    a1->f0x26c8_64 = v20;
    v27 = local_a0;
    v28 = local_e0;
    a1->f0x26d0_64 = v26;
    v29 = local_88;
    a1->f0x26d8_64 = v27;
    v30 = local_90;
    a1->f0x26e0_64 = v29;
    v31 = local_a8;
    a1->f0x26e8_64 = v30;
    v32 = local_b0;
    a1->f0x26f0_64 = v31;
    v33 = local_b8;
    a1->f0x26f8_64 = v32;
    v34 = local_c0;
    a1->f0x2700_64 = v33;
    v35 = local_c8;
    a1->f0x2708_64 = v34;
    v36 = local_d0;
    a1->f0x2710_64 = v35;
    v37 = local_d8;
    a1->f0x2718_64 = v36;
    a1->f0x2720_64 = v37;
    a1->f0x2728_64 = v28;
    a1->f0x2730_64 = v14;
    a1->f0x2738_64 = v15;
    a1->f0x2740_64 = v16;
    a1->f0x2748_64 = v17;
    a1->f0x2750_64 = 0x200000001e;
    v38 = v22 << 1;
    a1->f0x2758_32 = v24 ? 31 : (uint32_t)(((uint64_t)v23 << 1) + 31);
    *(v256_u *)((void *)a1 + 0x275c) = v21;
    *(uint64_u *)((void *)a1 + 0x277c) = 0x2c00000025;
    *(uint64_u *)((void *)a1 + 0x2784) = 0x260000002d;
    a1->f0x278c_64 = 0x2e00000027;
    a1->f0x2794_32 = 47;
    a1->f0x279c_64 = 0x3200000029;
    a1->f0x27a4_32 = 51;
    v39 = *(ptr_u *)v10;
    v40 = 0;
    do {
        ((void (*)(FD_ANYARGS))sub_140453350)(&local_58, v39->f0xf8_64, *(uint32_u *)((void *)a1 + (v40 << 1) + 0x2750), 30);
        v41 = v25 + (v40 << 3);
        *(uint128_t *)v41 = local_58;
        v42 = *(ptr_u *)((void *)a1 + (v40 << 2) + 9888);
        if (v42 != NULL) {
            v43 = v42->f0x1290_32;
            *(uint128_t *)(v41 + 704) = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
        }
        v40 = v40 + 2;
    } while (v38 != v40);
    a1->f0x27a8_8 = 1;
    return;
}
