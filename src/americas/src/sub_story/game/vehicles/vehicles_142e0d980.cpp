#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0d980.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_14054f830.h"
#include "americas/src/sub_story/game/audio/audio_1407f9430.h"
#include "americas/src/sub_story/game/renderer/renderer_141828b00.h"
#include "americas/src/sub_story/game/renderer/renderer_141829cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141829d30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0d950.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"
#include "americas/src/sub_story/game/task/ai_1452fe1a0.h"

uint64_t class_146384c60::vf1(struct s_140080cb0_32 *a2)
{
    uint32_t v1, v18, v23, v24, v31, v45, v49, v56;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;
    struct s_142e0d980_32 *v12;
    uint64_t v13, v14, v15, v16, v19, v26, v27, v28, v29, v32, v35, v38, v40, v41, v42, v43, v46, v51,
        v52, v53, v54, v57;
    bool v17, v30, v44, v55;
    void *v20, *v21, *v22, *v33, *v47, *v48, *v58;
    struct s_142e0d980_33 *v25;
    uint8_t v34;
    float v36, v37;
    struct s_142e0d980_35 *v39;
    struct s_142e0d980_34 *v50;
    uint8_t local_248[305];
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = this->f0x18_32;
    if (v1 != 2) {
        if (v1 != 1) {
            if (v1 != 0) {
                return 0;
            }
            if ((uint8_t)(a2->f0xfa_8 - 5) > 1) {
                return 0;
            }
            local_b8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_b8, &local_48);
            v2 = *(uint128_t *)(((char *)((void *)a2)) + 80);
            v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
            v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            v6 = rsqrtps(v5);
            v7 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2);
            v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = v_fadd32x4(v_fcmp_olt32x4(0, v10) & v_fmul32x4(rsqrtps(v10), v_fmul32x4(u128(0x459c4000459c4000, 0x459c4000459c4000), v7)), local_48);
            *(uint128_t *)local_e8 = v11;
            *(float_u *)&local_e8[8] = as_f32((uint32_t)v_shuffle64x2(v11, v11, 1, 2)) + 500.0f;
            sub_141829cd0(((struct s_14005d3e0_0 *)(local_e8)));
            *(uint32_u *)&local_248[40] = 0;
            *(v256_u *)&local_248[8] = v256(0, 0, 0, 0);
            *(ptr_u *)local_248 = (void *)&g_146714218;
            *(uint128_t *)&local_248[48] = 0;
            *(uint32_u *)&local_248[64] = 0x104083;
            *(uint128_u *)&local_248[72] = 0;
            *(uint32_u *)&local_248[88] = 0;
            *(uint64_u *)&local_248[92] = 0xbf800000;
            *(uint8_t *)&local_248[100] = 0;
            *(v256_u *)&local_248[112] = v256(0, 0, 0, 0);
            *(v256_u *)&local_248[129] = v256(0, 0, 0, 0);
            *(uint128_u *)&local_248[168] = 0;
            *(uint8_t *)&local_248[184] = 0;
            *(uint128_t *)&local_248[192] = 0;
            *(uint32_u *)&local_248[208] = 0;
            *(uint64_u *)&local_248[212] = 0x42700000;
            *(uint8_t *)&local_248[220] = 0;
            *(uint128_t *)&local_248[224] = 0;
            *(uint32_u *)&local_248[244] = 0;
            *(v256_u *)&local_248[273] = v256(0, 0, 0, 0);
            *(v256_u *)&local_248[256] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_248[92] = 0x40800000;
            *(uint32_u *)&local_248[240] = 0x1ffff;
            local_d8 = 0;
            local_c8 = 0;
            if ((uint8_t)sub_144fdb1a0(&local_c8, &local_d8) == 0) {
                *(uint32_u *)&local_248[244] = 0;
            }
            *(uint128_t *)&local_248[272] = 0;
            *(uint128_t *)&local_248[128] = 0;
            *(uint32_u *)&local_248[212] = 0x42700000;
            sub_1452fe1a0(local_248, local_e8);
            v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v13 = v12->f0x20_64;
            for (;;) {
                if ((uint32_t)v13 == 0x1fffe) {
                    __trap("bp");
                }
                v14 = (uint64_t)(uint32_t)v13 << 2;
                v15 = (*(uint32_u *)(v12->f0x28_64 + v14) & 0x1ffff) | (v13 & 0xffffffff00000000);
                v16 = atomic_cas64((uint64_t)&v12->f0x20_64, v13, v15);
                v17 = v13 == v16;
                if (v13 != v16) {
                    v13 = v17 ? v13 : v16;
                } else {
                    break;
                }
            }
            v18 = atomic_add32((uint64_t)&v12->f0x10_32, 1);
            v19 = v12->f0x28_64 + v14;
            *(uint32_u *)v19 = *(uint32_u *)v19 | v12->f0x30_32;
            v20 = (void *)v12->f0x0_64;
            if (v20 == NULL) {
                __trap("bp");
            }
            v21 = ((char *)(v20)) + v12->f0x8_32 * (uint32_t)v13;
            if (v12->f0x18_64 != 0) {
                sub_14004c030(v12, v21);
            }
            ((struct class_1466aadb0 *)((struct class_1466aadb0 *)v21))->ctor(((struct s_140fdecc0_1 *)(local_248)), 0x40000, -1.0f, this->f0x10_32);
            v22 = ((char *)(v21)) + 320;
            v23 = *(uint32_u *)v22;
            if ((v23 & 0x820000) == 0x20000) {
                return (uint64_t)v21;
            }
            v24 = v23 | 0x20000;
            *(uint32_u *)v22 = (v23 >> 23) & 1 ? v24 & 0xff7fffff : v24;
            return (uint64_t)v21;
        }
        v25 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v26 = v25->f0x20_64;
        for (;;) {
            if ((uint32_t)v26 == 0x1fffe) {
                __trap("bp");
            }
            v27 = (uint64_t)(uint32_t)v26 << 2;
            v28 = (*(uint32_u *)(v25->f0x28_64 + v27) & 0x1ffff) | (v26 & 0xffffffff00000000);
            v29 = atomic_cas64((uint64_t)&v25->f0x20_64, v26, v28);
            v30 = v26 == v29;
            if (v26 != v29) {
                v26 = v30 ? v26 : v29;
            } else {
                break;
            }
        }
        v31 = atomic_add32((uint64_t)&v25->f0x10_32, 1);
        v32 = v25->f0x28_64 + v27;
        *(uint32_u *)v32 = *(uint32_u *)v32 | v25->f0x30_32;
        v33 = (void *)v25->f0x0_64;
        if (v33 == NULL) {
            __trap("bp");
        }
        v21 = ((char *)(v33)) + v25->f0x8_32 * (uint32_t)v26;
        if (v25->f0x18_64 != 0) {
            sub_14004c030(v25, v21);
        }
        *(uint32_u *)&local_248[40] = 0;
        local_108 = 0;
        local_f8 = u128(0x42c8000042c80000, 0x42c8000042c80000);
        *(v256_u *)&local_248[8] = v256(0, 0, 0, 0);
        *(ptr_u *)local_248 = (void *)&g_146714218;
        *(uint128_t *)&local_248[48] = 0;
        *(uint32_u *)&local_248[64] = 0x104083;
        *(uint128_u *)&local_248[72] = 0;
        *(uint32_u *)&local_248[88] = 0;
        *(uint64_u *)&local_248[92] = 0xbf800000;
        *(uint8_t *)&local_248[100] = 0;
        *(v256_u *)&local_248[112] = v256(0, 0, 0, 0);
        *(v256_u *)&local_248[129] = v256(0, 0, 0, 0);
        *(uint128_u *)&local_248[168] = 0;
        *(uint8_t *)&local_248[184] = 0;
        *(uint128_t *)&local_248[192] = 0;
        *(uint32_u *)&local_248[208] = 0;
        *(uint64_u *)&local_248[212] = 0x42700000;
        *(uint8_t *)&local_248[220] = 0;
        *(uint128_t *)&local_248[224] = 0;
        *(uint32_u *)&local_248[244] = 0;
        *(v256_u *)&local_248[273] = v256(0, 0, 0, 0);
        *(v256_u *)&local_248[256] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_248[92] = 0x40800000;
        *(uint32_u *)&local_248[212] = 0x42700000;
        *(uint32_u *)&local_248[240] = 0x1ffff;
        local_a8 = 0;
        local_98 = 0;
        if ((uint8_t)sub_144fdb1a0(&local_98, &local_a8) == 0) {
            *(uint32_u *)&local_248[244] = 0;
        }
        *(uint128_t *)&local_248[272] = 0;
        *(uint128_t *)&local_248[128] = 0;
        ((struct class_1466af180 *)((struct class_1466af180 *)v21))->ctor(((struct s_140fdecc0_1 *)(local_248)), &local_108, &local_f8);
        return (uint64_t)v21;
    }
    v34 = a2->f0xfa_8;
    if (v34 != 1) {
        if ((uint8_t)(v34 - 5) > 1) {
            return 0;
        }
        *(uint32_u *)&local_248[40] = 0;
        *(v256_u *)&local_248[8] = v256(0, 0, 0, 0);
        *(ptr_u *)local_248 = (void *)&g_146714218;
        *(uint128_t *)&local_248[48] = 0;
        *(uint32_u *)&local_248[64] = 0x104083;
        *(uint128_u *)&local_248[72] = 0;
        *(uint32_u *)&local_248[88] = 0;
        *(uint64_u *)&local_248[92] = 0xbf800000;
        *(uint8_t *)&local_248[100] = 0;
        *(v256_u *)&local_248[112] = v256(0, 0, 0, 0);
        *(v256_u *)&local_248[129] = v256(0, 0, 0, 0);
        *(uint128_u *)&local_248[168] = 0;
        *(uint8_t *)&local_248[184] = 0;
        *(uint128_t *)&local_248[192] = 0;
        *(uint32_u *)&local_248[208] = 0;
        *(uint64_u *)&local_248[212] = 0x42700000;
        *(uint8_t *)&local_248[220] = 0;
        *(uint128_t *)&local_248[224] = 0;
        *(uint32_u *)&local_248[244] = 0;
        *(v256_u *)&local_248[273] = v256(0, 0, 0, 0);
        *(v256_u *)&local_248[256] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_248[92] = 0x40800000;
        *(uint32_u *)&local_248[240] = 0x1ffff;
        local_68 = 0;
        local_58 = 0;
        if ((uint8_t)sub_144fdb1a0(&local_58, &local_68) == 0) {
            *(uint32_u *)&local_248[244] = 0;
        }
        *(uint128_t *)&local_248[272] = 0;
        *(uint128_t *)&local_248[128] = 0;
        v35 = *(uint64_u *)&g_146df5b88;
        v36 = this->f0x8_f32;
        v37 = (this->f0xc_f32 - v36) * 3.051851e-5f;
        v38 = (uint64_t)(uint32_t)v35 * 0x5cdcfaa7 + (v35 >> 32);
        *(uint64_u *)&g_146df5b88 = v38;
        v39 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        *(float_u *)&local_248[212] = f32_fma((float)(int32_t)((uint32_t)v38 & 0x7fff), v37, v36);
        v40 = v39->f0x20_64;
        for (;;) {
            if ((uint32_t)v40 == 0x1fffe) {
                __trap("bp");
            }
            v41 = (uint64_t)(uint32_t)v40 << 2;
            v42 = (*(uint32_u *)(v39->f0x28_64 + v41) & 0x1ffff) | (v40 & 0xffffffff00000000);
            v43 = atomic_cas64((uint64_t)&v39->f0x20_64, v40, v42);
            v44 = v40 == v43;
            if (v40 != v43) {
                v40 = v44 ? v40 : v43;
            } else {
                break;
            }
        }
        v45 = atomic_add32((uint64_t)&v39->f0x10_32, 1);
        v46 = v39->f0x28_64 + v41;
        *(uint32_u *)v46 = *(uint32_u *)v46 | v39->f0x30_32;
        v47 = (void *)v39->f0x0_64;
        if (v47 == NULL) {
            __trap("bp");
        }
        v21 = ((char *)(v47)) + v39->f0x8_32 * (uint32_t)v40;
        if (v39->f0x18_64 != 0) {
            sub_14004c030(v39, v21);
        }
        ((struct class_1466aadb0 *)((struct class_1466aadb0 *)v21))->ctor(((struct s_140fdecc0_1 *)(local_248)), 32, -1.0f, 0xbf800000);
        v48 = ((char *)(v21)) + 320;
        v49 = *(uint32_u *)v48;
        if ((v49 & 0x820000) == 0x800000) {
            return (uint64_t)v21;
        }
        *(uint32_u *)v48 = (~v49 & 0x800000) | (v49 & 0xfffdffff);
        return (uint64_t)v21;
    }
    *(uint32_u *)&local_248[40] = 0;
    *(v256_u *)&local_248[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_248 = (void *)&g_146714218;
    *(uint128_t *)&local_248[48] = 0;
    *(uint32_u *)&local_248[64] = 0x104083;
    *(uint128_u *)&local_248[72] = 0;
    *(uint32_u *)&local_248[88] = 0;
    *(uint64_u *)&local_248[92] = 0xbf800000;
    *(uint8_t *)&local_248[100] = 0;
    *(v256_u *)&local_248[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_248[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_248[168] = 0;
    *(uint8_t *)&local_248[184] = 0;
    *(uint128_t *)&local_248[192] = 0;
    *(uint32_u *)&local_248[208] = 0;
    *(uint64_u *)&local_248[212] = 0x42700000;
    *(uint8_t *)&local_248[220] = 0;
    *(uint128_t *)&local_248[224] = 0;
    *(uint32_u *)&local_248[244] = 0;
    *(v256_u *)&local_248[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_248[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_248[92] = 0x40800000;
    *(uint32_u *)&local_248[212] = 0x42700000;
    *(uint32_u *)&local_248[240] = 0x1ffff;
    local_88 = 0;
    local_78 = 0;
    if ((uint8_t)sub_144fdb1a0(&local_78, &local_88) == 0) {
        *(uint32_u *)&local_248[244] = 0;
    }
    v50 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(uint128_t *)&local_248[272] = 0;
    *(uint128_t *)&local_248[128] = 0;
    v51 = v50->f0x20_64;
    for (;;) {
        if ((uint32_t)v51 == 0x1fffe) {
            __trap("bp");
        }
        v52 = (uint64_t)(uint32_t)v51 << 2;
        v53 = (*(uint32_u *)(v50->f0x28_64 + v52) & 0x1ffff) | (v51 & 0xffffffff00000000);
        v54 = atomic_cas64((uint64_t)&v50->f0x20_64, v51, v53);
        v55 = v51 == v54;
        if (v51 != v54) {
            v51 = v55 ? v51 : v54;
        } else {
            break;
        }
    }
    v56 = atomic_add32((uint64_t)&v50->f0x10_32, 1);
    v57 = v50->f0x28_64 + v52;
    *(uint32_u *)v57 = *(uint32_u *)v57 | v50->f0x30_32;
    v58 = (void *)v50->f0x0_64;
    if (v58 != NULL) {
        v21 = ((char *)(v58)) + v50->f0x8_32 * (uint32_t)v51;
        if (v50->f0x18_64 != 0) {
            sub_14004c030(v50, v21);
        }
        ((struct class_1466ab240 *)((struct class_1466ab240 *)v21))->ctor(((struct s_140fdecc0_1 *)(local_248)), 0, 0.0);
        return (uint64_t)v21;
    }
    __trap("bp");
}
