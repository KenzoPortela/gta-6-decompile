#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1419bf4f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/network/network_1414e3c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1435d5230.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

void sub_1419bf4f0(uint32_t a1, struct s_1419bf4f0_1 *a2)
{
    struct s_1419bf4f0_32 *v1;
    void *v2;

    v1 = (struct s_1419bf4f0_32 *)sub_144dd7540(a1);
    if (v1 != NULL) {
        v2 = (void *)v1 + 2744;
        sub_1419bf580(v2, a2);
        v1->f0xad0_32 = a2->f0x18_32;
        v1->f0xac8_64 = a2->f0x10_64;
        *(uint128_u *)((void *)v1 + 2772) = *(uint128_u *)((void *)a2 + 28);
        v1->f0xae4_64 = a2->f0x2c_64;
        v1->f0xaec_64 = a2->f0x34_64;
        if (v2 != a2) {
            sub_140792c10((void *)v1 + 2808, a2->f0x40_64);
        }
        v1->f0xb00_32 = a2->f0x48_32;
    }
    return;
}

struct s_1419bf580_0 *sub_1419bf580(struct s_1419bf580_0 *a1, struct s_1419bf580_1 *a2)
{
    uint32_t v1, v10, v22, v25;
    struct s_1419bf580_32 *v2, *v12;
    uint64_t v3, v4, v7, v9, v13, v14, v16, v17, v24, v26, v29, v31, v32;
    void *v5, *v6, *v8, *v21, *v23, *v27, *v28;
    struct s_1419bf580_33 *v11;
    int32_t v15, v30;
    v256_t v18, v19, v20, v33;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (struct s_1419bf580_32 *)a1->f0x8_64;
        v3 = ((uint64_t)v1 << 5) + ((uint64_t)v1 << 8);
        v4 = 0;
        do {
            v5 = (void *)v2 + v4;
            v6 = v5 + 272;
            v7 = *(uint64_u *)v6;
            *(uint32_u *)(v5 + 268) = 0;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(v5 + 264) = 0;
            *(uint64_u *)v6 = 0;
            *(uint32_u *)(v5 + 236) = 0;
            v8 = v5 + 240;
            v9 = *(uint64_u *)v8;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            *(uint32_u *)(v5 + 232) = 0;
            *(uint64_u *)v8 = 0;
            v4 = v4 + 288;
        } while (v3 != v4);
    }
    a1->f0x4_32 = 0;
    v10 = a2->f0x4_32;
    if (v10 == 0) {
        return a1;
    }
    v11 = (struct s_1419bf580_33 *)a2->f0x8_64;
    v12 = (struct s_1419bf580_32 *)a1->f0x8_64;
    v13 = (uint64_t)v10 * 288;
    if (a1->f0x0_32 < v10) {
        if (v12 != NULL) {
            sub_144d9c130(v12);
        }
        a1->f0x8_64 = 0;
        a1->f0x0_32 = 0;
        v12 = (struct s_1419bf580_32 *)sub_144d9c140(16, ((uint64_t)v10 << 5) + ((uint64_t)v10 << 8));
        a1->f0x8_64 = (uint64_t)v12;
        if (v12 == NULL) {
            __trap("bp");
        }
        a1->f0x0_32 = v10;
    }
    v14 = v13 + (uint64_t)v11;
    do {
        if (v12 == NULL) goto continue_b16;
        v15 = v11->f0x68_32;
        v12->f0x68_32 = v15;
        if (v15 != 0) {
            v16 = (int64_t)v15 << 2;
            v17 = 0;
            do {
                *(uint32_u *)((void *)v12 + v17) = *(uint32_u *)((void *)v11 + v17);
                v17 = v17 + 4;
            } while (v16 != v17);
        }
        v18 = *(v256_u *)((void *)v11 + 112);
        v19 = *(v256_u *)((void *)v11 + 144);
        v20 = *(v256_u *)((void *)v11 + 176);
        *(v256_u *)((void *)v12 + 196) = *(v256_u *)((void *)v11 + 196);
        *(v256_u *)((void *)v12 + 176) = v20;
        *(v256_u *)((void *)v12 + 144) = v19;
        *(v256_u *)((void *)v12 + 112) = v18;
        v21 = (void *)v12 + 232;
        *(uint128_u *)v21 = 0;
        v22 = v11->f0xec_32;
        if (v22 != 0) {
            v23 = (void *)v11->f0xf0_64;
            v24 = (uint64_t)v22 << 4;
            sub_1435d5470(v21, v22);
            memcpy(v12->f0xf0_64, v23, v24);
            v12->f0xec_32 = v22;
        }
        v12->f0x100_32 = v11->f0x100_32;
        v12->f0xf8_64 = v11->f0xf8_64;
        *(uint128_u *)&v12->f0x108_32 = 0;
        v25 = v11->f0x10c_32;
        if (v25 == 0) goto continue_b16;
        v26 = (uint64_t)v25 * 112;
        v27 = (void *)v11->f0x110_64;
        v28 = (void *)sub_144d9c140(16, v26);
        v12->f0x110_64 = (uint64_t)v28;
        if (v28 == NULL) {
            __trap("bp");
        }
        v29 = v26 + (uint64_t)v27;
        v12->f0x108_32 = v25;
        do {
            if (v28 == NULL) goto continue_b25;
            v30 = *(uint32_u *)(v27 + 52);
            *(uint32_u *)(v28 + 52) = v30;
            if (v30 != 0) {
                v31 = (int64_t)v30 << 2;
                v32 = 0;
                do {
                    *(uint32_u *)(v28 + v32) = *(uint32_u *)(v27 + v32);
                    v32 = v32 + 4;
                } while (v31 != v32);
            }
            v33 = *(v256_u *)(v27 + 56);
            *(v256_u *)(v28 + 76) = *(v256_u *)(v27 + 76);
            *(v256_u *)(v28 + 56) = v33;
        continue_b25:
            v27 = v27 + 112;
            v28 = v28 + 112;
        } while ((uint64_t)v27 != v29);
        v12->f0x10c_32 = v25;
    continue_b16:
        v11 = (void *)v11 + 288;
        v12 = (void *)v12 + 288;
    } while ((uint64_t)v11 != v14);
    a1->f0x4_32 = v10;
    return a1;
}
