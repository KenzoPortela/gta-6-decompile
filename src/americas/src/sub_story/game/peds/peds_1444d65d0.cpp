#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1444d65d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_140bca140.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/renderer/renderer_141828b00.h"
#include "americas/src/sub_story/game/renderer/renderer_1418295d0.h"
#include "americas/src/sub_story/game/peds/peds_1418532d0.h"
#include "americas/src/sub_story/game/system/system_141b7e490.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f00.h"

void sub_1444d65d0(void *a1, void *a2, uint128_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint8_t a11)
{
    uint128_t v1, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29;
    struct s_1444d65d0_32 *v2;
    uint32_t v3, v5, v6, v7, v8, v11, v36, v46;
    struct s_1444d65d0_33 *v4;
    float v9;
    uint8_t v10;
    void *v12, *v38, *v39, *v48, *v49;
    struct s_1444d65d0_34 *v30;
    uint64_t v31, v32, v33, v34, v37, v41, v42, v43, v44, v47;
    bool v35, v45;
    struct s_1444d65d0_35 *v40;
    uint8_t local_3b8[16];
    uint8_t local_3a8[16];
    uint8_t local_398[305];
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint8_t local_228[321];
    uint8_t local_d8[32];
    uint8_t local_b8[32];

    v1 = *(uint128_t *)a2;
    if (v1 == 0) {
        return;
    }
    *(uint64_u *)local_228 = v1;
    *(uint64_u *)&local_228[8] = (uint64_t)(v1 >> 64);
    if ((uint64_t)v1 == 0) {
        return;
    }
    v2 = (struct s_1444d65d0_32 *)sub_140d35050(((struct s_1404372d0_0 *)(local_228)));
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)(v2->f0xfa_8 - 9) > 2) {
        return;
    }
    v3 = a5;
    v4 = (struct s_1444d65d0_33 *)sub_144f1f810(v3);
    if (v4 == NULL) {
        return;
    }
    v5 = a9;
    v6 = a8;
    v7 = a7;
    v8 = a6;
    *(uint32_u *)&local_398[40] = 0;
    *(v256_u *)&local_398[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_398 = (void *)&g_146714218;
    *(uint128_t *)&local_398[48] = 0;
    *(uint32_u *)&local_398[64] = 0x104083;
    *(uint128_u *)&local_398[72] = 0;
    *(uint32_u *)&local_398[88] = 0;
    *(uint64_u *)&local_398[92] = 0xbf800000;
    *(uint8_t *)&local_398[100] = 0;
    *(v256_u *)&local_398[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_398[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_398[168] = 0;
    *(uint8_t *)&local_398[184] = 0;
    *(uint128_t *)&local_398[192] = 0;
    *(uint32_u *)&local_398[208] = 0;
    *(uint64_u *)&local_398[212] = 0x42700000;
    *(uint8_t *)&local_398[220] = 0;
    *(uint128_t *)&local_398[224] = 0;
    *(uint32_u *)&local_398[244] = 0;
    *(v256_u *)&local_398[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_398[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_398[92] = 0x40800000;
    *(uint32_u *)&local_398[212] = 0x42700000;
    *(uint32_u *)&local_398[240] = 0x1ffff;
    local_258 = 0;
    local_248 = 0;
    if ((uint8_t)sub_144fdb1a0(&local_248, &local_258) == 0) {
        *(uint32_u *)&local_398[244] = 0;
    }
    *(uint128_t *)&local_398[272] = 0;
    *(uint128_t *)&local_398[128] = 0;
    sub_1453e5f00(((struct s_14184df20_33 *)(local_398)), a3);
    *(uint32_u *)&local_398[64] = a4;
    ((struct class_1462b08f0 *)((struct class_1462b08f0 *)local_228))->ctor();
    *(uint32_u *)&local_228[68] = v8;
    *(uint32_u *)&local_228[100] = v7;
    *(uint32_u *)&local_228[132] = v6;
    *(uint32_u *)&local_228[164] = v5;
    if (*(uint32_u *)&local_228[192] != 0) {
        *(uint32_u *)&local_228[192] = 0;
    }
    v9 = as_f32(a10);
    if (*(uint32_u *)&local_228[240] != v3) {
        *(uint32_u *)&local_228[240] = v3;
    }
    v10 = a11;
    v11 = *(uint32_u *)&local_228[264];
    if (!(0.0f > v9)) {
        if (v11 != 1) {
            *(uint32_u *)&local_228[264] = 1;
        }
        v12 = (void *)v4->f0x18_64;
        v13 = (uint128_t)as_u32(v9 * 0.63661975f);
        v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
        v15 = (v14 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v16 = v_ftosi_rtz32x4(v_fadd32x4(v14, v15));
        v17 = v_sitof32x4(v16);
        v18 = v_fmuladd32x4(v17, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v17, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v9), 0, 0, 0, 0)));
        v19 = v_fmul32x4(v18, v18);
        v20 = v_fmuladd32x4(v_fmul32x4(v19, v18), v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v18);
        v21 = v16 & u128(0x100000001, 0x100000001);
        v22 = v_fmuladd32x4(v19, v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v23 = v_select32x4(v_eq32x4(v21, 0), v20, v22);
        v24 = v_select32x4(v_sub32x4(0, v21), v20, v22);
        v25 = v_select32x4(v_eq32x4(v_sub32x4(v16, v_eq32x4(v15, v15)) & u128(0x200000002, 0x200000002), 0), v24, v24 ^ u128(0x8000000080000000, 0x8000000080000000));
        v26 = v_fmul32x4(v_select32x4(v_eq32x4(v16 & u128(0x200000002, 0x200000002), 0), v23, v23 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
        v27 = v_fmul32x4(v_shuffle32x4(v25, v25, 1, 0, 7, 7), 0x3f800000);
        v28 = v_fsub32x4(v27, v26);
        v29 = v_fadd32x4(v26, v27);
        VCALL(v12, 4)(v12, local_3b8, v28, v24);
        sub_1451b9ca0(local_d8, local_3b8);
        *(uint128_t *)local_3a8 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v29, v29, 0, 0, 6, 5), v28, 5, 1, -1, 3), *(uint128_u *)local_3b8);
        sub_1451b9ca0(local_b8, local_3a8);
    } else if (v11 != 0) {
        *(uint32_u *)&local_228[264] = 0;
    }
    if (*(uint8_t *)&local_228[320] != v10) {
        *(uint8_t *)&local_228[320] = v10;
    }
    v30 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v31 = v30->f0x20_64;
    for (;;) {
        if ((uint32_t)v31 == 0x1fffe) break;
        v32 = (uint64_t)(uint32_t)v31 << 2;
        v33 = (*(uint32_u *)(v30->f0x28_64 + v32) & 0x1ffff) | (v31 & 0xffffffff00000000);
        v34 = atomic_cas64((uint64_t)&v30->f0x20_64, v31, v33);
        v35 = v31 == v34;
        if (v31 == v34) {
            v36 = atomic_add32((uint64_t)&v30->f0x10_32, 1);
            v37 = v30->f0x28_64 + v32;
            *(uint32_u *)v37 = *(uint32_u *)v37 | v30->f0x30_32;
            v38 = (void *)v30->f0x0_64;
            if (v38 == NULL) break;
            v39 = ((char *)(v38)) + v30->f0x8_32 * (uint32_t)v31;
            if (v30->f0x18_64 != 0) {
                sub_14004c030(v30, v39);
            }
            ((struct class_1466b1e60 *)((struct class_1466b1e60 *)v39))->ctor(((struct class_146714218 *)(local_398)), ((struct s_1418295d0_2 *)(local_228)));
            v40 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            *(ptr_u *)local_3b8 = v39;
            v41 = v40->f0x20_64;
            for (;;) {
                if ((uint32_t)v41 == 0x1fffe) break;
                v42 = (uint64_t)(uint32_t)v41 << 2;
                v43 = (*(uint32_u *)(v40->f0x28_64 + v42) & 0x1ffff) | (v41 & 0xffffffff00000000);
                v44 = atomic_cas64((uint64_t)&v40->f0x20_64, v41, v43);
                v45 = v41 == v44;
                if (v41 == v44) {
                    v46 = atomic_add32((uint64_t)&v40->f0x10_32, 1);
                    v47 = v40->f0x28_64 + v42;
                    *(uint32_u *)v47 = *(uint32_u *)v47 | v40->f0x30_32;
                    v48 = (void *)v40->f0x0_64;
                    if (v48 == NULL) break;
                    v49 = ((char *)(v48)) + v40->f0x8_32 * (uint32_t)v41;
                    if (v40->f0x18_64 != 0) {
                        sub_14004c030(v40, v49);
                    }
                    ((struct class_14666b350 *)((struct class_14666b350 *)v49))->ctor(v2, 2, 0);
                    *(ptr_u *)local_3a8 = v49;
                    local_238 = *(uint128_u *)a1;
                    sub_141b7e490(v2, local_3b8, local_3a8, ((struct s_14007c4d0_32 *)(&local_238)), 0, 0, 211);
                    return;
                }
                v41 = v45 ? v41 : v44;
            }
            __trap("bp");
        }
        v31 = v35 ? v31 : v34;
    }
    __trap("bp");
}
