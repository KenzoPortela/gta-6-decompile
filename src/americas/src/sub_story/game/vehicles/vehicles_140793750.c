#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140793750.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/audio/audio_1400598b0.h"
#include "americas/src/sub_story/game/audio/audio_1400763f0.h"
#include "americas/src/sub_story/game/physics/physics_140793a90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_14532db20.h"
#include "americas/src/sub_story/game/physics/physics_14532db80.h"
#include "americas/src/sub_story/game/physics/physics_1453c6260.h"

void sub_140793750(struct s_140793750_0 *a1, struct s_140793750_1 *a2)
{
    uint64_t v1;
    bool v2;
    void *v3, *v4, *v5;

    v1 = a2->f0x38_64;
    v2 = v1 == 0;
    if (!v2) {
        v3 = *(ptr_u *)((void *)a2 + ((uint64_t)((uint32_t)a2->f0x47_8 ^ 1) << 3) + 8);
        sub_14532db80(*(uint64_u *)v3, v1);
        *(uint64_u *)v3 = *(uint64_u *)v3 + v1;
    }
    if (__builtin_expect(!!(a2->f0x43_8 == 1), 0)) {
        v4 = (void *)a1 + 264;
        sub_140793810(*(uint64_u *)v4, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x0_64 + 16) + 32) + 136));
    } else if (a2->f0x44_8 == 1) {
        sub_1453c6260(a1->f0x108_64, 0xffffffffffffffff, 0xffffffffffffffff, v1 != 0);
        v5 = (void *)a1 + 264;
        sub_140793810(*(uint64_u *)v5, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x0_64 + 16) + 32) + 136));
    }
    if (a2->f0x45_8 == 1) {
        sub_140793840(a1->f0x108_64, v1 != 0);
    }
    if (v2) {
        return;
    }
    sub_14532db20(); return;
}

void sub_140793810(struct s_140793810_0 *a1, void *a2)
{
    if (__builtin_expect(!!((a1->f0x9c_8 & 1) == 0), 0)) {
        a1->f0x88_64 = (uint64_t)a2;
        return;
    }
    memcpy(a1->f0x88_64, a2, (uint32_t)a1->f0x98_16 << 4); return;
}

void sub_140793840(struct s_140793840_0 *a1, uint64_t a2)
{
    struct s_140793860_1 *v1;

    v1 = (struct s_140793860_1 *)a1->f0x90_64;
    if (v1 != NULL) {
        sub_140793860(a1, v1, (uint8_t)a2); return;
    }
    sub_140793a30(a1, (uint8_t)a2); return;
}

void sub_140793860(struct s_140793860_0 *a1, struct s_140793860_1 *a2, uint8_t a3)
{
    uint8_t v1, v2;
    struct s_140793860_32 *v3;
    uint32_t v4, v5, v6, v17, v18, v20, v23, v25, v29;
    uint64_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v21, v22, v26, v30;
    void *v19, *v24, *v27;
    uint128_t v28;

    v1 = a1->f0x9c_8;
    v2 = v1;
    if ((v1 & 2) != 0) {
        return;
    }
    v3 = (struct s_140793860_32 *)sub_144f97130(16);
    if (v3 != NULL) {
        *(uint128_u *)v3 = 0;
        v4 = a2->f0x4_32;
        if (__builtin_expect(!!(v4 == 0), 0)) {
            v5 = 0;
            v2 = a1->f0x9c_8;
            v3->f0x4_32 = v5;
        } else {
            if (v4 < 14) {
                v6 = 1;
            } else {
                v7 = mulhi_u64((uint64_t)v4 * 100 + 86, 0x2f149902f149903) - 1;
                v8 = (v7 >> 1) | v7;
                v9 = (v8 >> 2) | v8;
                v10 = (v9 >> 4) | v9;
                v11 = (v10 >> 8) | v10;
                v12 = (v11 >> 16) | v11;
                v6 = (((v12 >> 32) | v12) + 1) >> 4;
            }
            v13 = v6;
            v14 = (v13 << 4) + (v13 << 7);
            v15 = sub_144d9c140(16, v14);
            v3->f0x8_64 = v15;
            if (v15 == 0) {
                __trap("bp");
            }
            v3->f0x0_32 = v6;
            v16 = 0;
            do {
                *(uint64_u *)(v15 + v16) = 0x8080808080808080;
                *(uint64_u *)((void *)(v15 + v16) + 8) = 0x8080808080808080;
                v16 = v16 + 144;
            } while (v14 != v16);
            v17 = a2->f0x4_32;
            if (v17 == 0) {
                v18 = 0;
            } else {
                v19 = (void *)a2->f0x8_64;
                v20 = v17;
                do {
                    v21 = 0;
                    do {
                        if (sub_overflow_s8(0, *(uint8_t *)(v19 + v21))) goto continue_b16;
                        v22 = (uint64_t)v19 + (v21 << 3) + 16;
                        v23 = *(uint32_u *)v22;
                        v25 = v3->f0x0_32 - 1;
                        v24 = (void *)v3->f0x8_64;
                        v26 = (v23 >> 7) & v25;
                        for (;;) {
                            v27 = v24 + v26 * 144;
                            v28 = *(uint128_t *)v27;
                            v29 = movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0));
                            if (v29 != 0) break;
                            v26 = ((uint32_t)v26 + 1) & v25;
                        }
                        v30 = ctz32(v29);
                        *(uint8_t *)(v27 + v30) = (uint8_t)v23 & 0x7f;
                        *(uint64_u *)(v27 + (v30 << 3) + 16) = *(uint64_u *)v22;
                        v20 = v20 - 1;
                        v2 = v25;
                    continue_b16:
                        v21 = v21 + 1;
                    } while (v21 != 16);
                    v19 = v19 + 144;
                } while (v20 != 0);
                v18 = a2->f0x4_32;
            }
            v3->f0x4_32 = v18;
            v2 = a1->f0x9c_8;
        }
    }
    a1->f0x90_64 = (uint64_t)v3;
    a1->f0x9c_8 = ((-a3 ^ v2) & 0x40) ^ (v2 | 2);
    return;
}

void sub_140793a30(struct s_140793a30_0 *a1, uint8_t a2)
{
    struct s_140793a90_0 *v1;
    uint16_t v2;
    uint8_t v3;

    v1 = (struct s_140793a90_0 *)sub_144f97130(16);
    *(uint128_u *)v1 = 0;
    a1->f0x90_64 = (uint64_t)v1;
    v2 = a1->f0x98_16;
    if (v2 != 0) {
        sub_140793a90(v1, v2);
    }
    v3 = a1->f0x9c_8;
    a1->f0x9c_8 = ((-a2 ^ v3) & 0x40) ^ (v3 | 2);
    return;
}
