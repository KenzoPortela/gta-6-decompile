#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140fcf6b0.h"
#include "americas/src/sub_story/game/audio/audio_14003c490.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/system/system_141c82b20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/animation/animation_144da2320.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/renderer/renderer_14552e6d0.h"
#include "americas/src/sub_story/game/streaming/streaming_145728240.h"
#include "americas/src/sub_story/game/streaming/streaming_145728250.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"

void sub_140fcf6b0(void)
{
    uint32_t v1, v3, v5, v6, v7, v8, v9, v11, v14, v17, v20, v21, v22, v23, v24, v25, v28, v29, v30, v31,
        v32;
    void *v2, *v4, *v13, *v16, *v27;
    struct s_140fcf6b0_32 *v10;
    uint64_t v12, v15, v18, v19, v26, v33;
    uint32_t local_38;
    uint8_t local_34[4];

    v1 = *(uint32_u *)(*(uint64_u *)&g_147bdd678 + ((0xb713fce6 % (uint64_t)*(uint32_u *)&g_147bdd680) << 2));
    if (v1 == -1) {
        return;
    }
    v2 = *(ptr_u *)&g_147bdd668;
    v3 = v1;
    for (;;) {
        v4 = v2 + (uint64_t)v3 * 12;
        if (*(uint32_u *)v4 == 0xb713fce6) break;
        v5 = *(uint32_u *)(v4 + 8);
        if (v5 == -1) {
            return;
        }
        v3 = v5;
    }
    v6 = *(uint32_u *)(v4 + 4);
    if (v6 == -1) {
        return;
    }
    v7 = v6 & 0x3fffff;
    if (v7 == 0x3fffff) {
        return;
    }
    v8 = ((*(uint32_u *)&g_147bdd5f4 & 0x3f) << 22) | v7;
    sub_144d9edb0(*(uint32_u *)&g_147bdd5f0, &local_38, v8);
    v9 = local_38 & 0xfffffff;
    sub_144da2320(((uint64_t)(v9 != 0xfffffff ? v9 : 0xffffffff) << 2) + *(uint64_u *)&g_14abcc598, local_34);
    if ((uint8_t)sub_144da2360(local_34) == 0) {
        sub_141c82b20(16);
    }
    v10 = (struct s_140fcf6b0_32 *)sub_145728250(&g_147bdd5e8, v8);
    sub_145728240(v10);
    v11 = *(uint32_u *)&g_147bdd69c;
    if (v11 != *(uint32_u *)&g_147bdd698) {
        v12 = v11;
    } else {
        sub_145791040(&g_147bdd698, (v11 > 1 ? v11 >> 1 : 1) + v11);
        v12 = *(uint32_u *)&g_147bdd69c;
    }
    v13 = *(ptr_u *)&g_147bdd6a0;
    *(uint32_u *)&g_147bdd69c = v12 + 1;
    *(ptr_u *)(v13 + ((uint64_t)(uint32_t)v12 << 3)) = v10;
    v14 = *(uint32_u *)&g_147bdd6ec;
    if (v14 != *(uint32_u *)&g_147bdd6e8) {
        v15 = v14;
    } else {
        sub_14552e6d0(&g_147bdd6e8, (v14 > 1 ? v14 >> 1 : 1) + v14);
        v15 = *(uint32_u *)&g_147bdd6ec;
    }
    v16 = *(ptr_u *)&g_147bdd6f0;
    *(uint32_u *)&g_147bdd6ec = v15 + 1;
    *(uint32_u *)(v16 + ((uint64_t)(uint32_t)v15 << 2)) = v8;
    v17 = v10->f0x14_32;
    if (v17 == 0) {
        return;
    }
    v18 = 0;
    do {
        v19 = sub_140fcf960(v10, v18);
        v20 = *(uint32_u *)v19;
        if (v20 == 0) goto L_b13;
        v21 = ((v20 >> 16) ^ v20) * 0x85ebca6b;
        v22 = ((v21 >> 13) ^ v21) * 0xc2b2ae35;
        v23 = (v22 >> 16) ^ v22;
        for (;;) {
            v24 = *(uint32_u *)&g_147bdd6a8;
            if (v24 == 0) goto continue_b28;
            v25 = v24 - 1;
            v26 = *(uint64_u *)&g_147bdd6b0;
            v27 = (void *)(v26 + ((uint64_t)(v25 & v23) << 4));
            v28 = *(uint32_u *)v27;
            if (v28 == v20) break;
            v29 = v28;
            while (v29 != 0) {
                v27 = (void *)(v26 + ((uint64_t)((uint32_t)(((uint64_t)v27 - v26 + 16) >> 4) & v25) << 4));
                v30 = *(uint32_u *)v27;
                if (v30 == v20) goto L_b13;
                v29 = v30;
            }
            v31 = *(uint32_u *)&g_147bdd6ac;
            if (v31 == v24 * 75 / 100) goto continue_b28;
            *(uint32_u *)v27 = v20;
            *(uint32_u *)&g_147bdd6ac = v31 + 1;
            v32 = ((uint64_t)v27 - v26) >> 4;
            for (;;) {
                if (v24 == v32) {
                    v33 = v24;
                    break;
                }
                v33 = v32;
                if (*(uint32_u *)(v26 + (v33 << 4)) != 0) break;
                v32 = v32 + 1;
            }
            *(uint64_u *)(v26 + ((uint64_t)(uint32_t)v33 << 4) + 8) = v19 + 8;
            break;
        continue_b28:
            sub_140fcf970(v24 << 1);
        }
    L_b13:
        v18 = v18 + 1;
    } while (v18 != v17);
    return;
}

void *sub_140fcf960(void *a1, uint64_t a2)
{
    return *(ptr_u *)(a1 + (a2 << 3) + 40);
}

void sub_140fcf970(uint32_t a1)
{
    struct s_140fcf970_32 *v1, *v27;
    int32_t v2, v3, v24, v28, v29, v30;
    uint64_t v4, v6, v11, v15, v16, v18, v20, v21, v26, v31;
    uint128_t v5, v9;
    v256_t v7, v8, v10, v13, v14, v17, v19, v22, v23;
    void *v12, *v25;
    struct s_140fcf970_33 *v32;

    v1 = *(ptr_u *)&g_147bdd6b0;
    v2 = *(uint32_u *)&g_147bdd6a8;
    v3 = a1 > 32 ? a1 : 32;
    v4 = sub_144d9c140(8, (uint64_t)v3 << 4);
    v5 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
    *(uint64_u *)&g_147bdd6b0 = v4;
    *(uint32_u *)&g_147bdd6a8 = v3;
    v6 = ((uint64_t)v3 + 7) & 0xfffffffffffffff8;
    v7 = zext256_64((uint64_t)v3 - 1);
    v8 = v_shuffle64x4(v7, v7, 0, 0, 0, 0);
    v9 = trunc128_256(v8) ^ u128(0x8000000000000000, 0x8000000000000000);
    v10 = xor256(v8, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v11 = 0;
    v12 = (void *)(v4 + 112);
    do {
        v13 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
        v14 = or256(v13, v256(0x3, 0x2, 0x1, 0x0));
        v15 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v14) ^ u128(0x8000000000000000, 0x8000000000000000), v9));
        v16 = v_truncsats32to16x4((((uint128_t)v15 << 64) | v15) ^ v5);
        if (((uint8_t)v16 & 1) != 0) {
            *(uint32_u *)(v12 - 112) = 0;
        }
        if (((uint8_t)(v16 >> 16) & 1) != 0) {
            *(uint32_u *)(v12 - 96) = 0;
        }
        v17 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v14, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)));
        v18 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v17, v17, 0, 2, 1, 3), 128) ^ v5);
        if (((uint8_t)v18 & 1) != 0) {
            *(uint32_u *)(v12 - 80) = 0;
        }
        if (((uint8_t)(v18 >> 16) & 1) != 0) {
            *(uint32_u *)(v12 - 64) = 0;
        }
        v19 = or256(v13, v256(0x7, 0x6, 0x5, 0x4));
        v20 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v19) ^ u128(0x8000000000000000, 0x8000000000000000), v9));
        v21 = v_truncsats32to16x4((((uint128_t)v20 << 64) | v20) ^ v5);
        if (((uint8_t)(v21 >> 32) & 1) != 0) {
            *(uint32_u *)(v12 - 48) = 0;
        }
        if (((uint8_t)(v21 >> 48) & 1) != 0) {
            *(uint32_u *)(v12 - 32) = 0;
        }
        v22 = v_sgt64x4(xor256(v19, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10);
        v23 = concat256_128(v_truncsats32to16x8(v22), u128(0x700000006, 0x500000004));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v23, v23, 0, 2, 1, 3), 128) ^ v5) >> 32) & 1) != 0) {
            *(uint32_u *)(v12 - 16) = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v22, v22, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v5) >> 48) & 1) != 0) {
            *(uint32_u *)v12 = 0;
        }
        v11 = v11 + 8;
        v12 = v12 + 128;
    } while (v6 != v11);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v24 = v3 - 1;
    v25 = (void *)(v4 + 16);
    v26 = ((uint64_t)v2 << 4) + (uint64_t)v1;
    v27 = v1;
    do {
        v28 = v27->f0x0_32;
        if (v28 == 0) goto continue_b24;
        v29 = ((v28 >> 16) ^ v28) * 0x85ebca6b;
        v30 = ((v29 >> 13) ^ v29) * 0xc2b2ae35;
        v31 = ((v30 >> 16) ^ v30) & v24;
        v32 = (struct s_140fcf970_33 *)(v4 + (v31 << 4));
        if (__builtin_expect(!!(v32->f0x0_32 != 0), 0)) {
            for (;;) {
                v31 = (uint32_t)(((v31 << 4) + (uint64_t)v25 - v4) >> 4) & v24;
                v32 = (struct s_140fcf970_33 *)(v4 + (v31 << 4));
                if (v32->f0x0_32 == 0) break;
            }
        }
        v32->f0x0_32 = v28;
        v32->f0x8_64 = v27->f0x8_64;
        v27->f0x0_32 = 0;
    continue_b24:
        v27 = (void *)v27 + 16;
    } while ((uint64_t)v27 != v26);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
