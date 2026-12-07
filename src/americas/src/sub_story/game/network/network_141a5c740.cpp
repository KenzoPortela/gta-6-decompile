#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a5c740.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9ae40.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/streaming/streaming_14128a290.h"
#include "americas/src/sub_story/game/network/network_141a5ca90.h"
#include "americas/src/sub_story/game/peds/peds_144e29d40.h"
#include "americas/src/sub_story/game/peds/peds_144ed8740.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffea40.h"
#include "americas/src/sub_story/game/renderer/renderer_145270110.h"
#include "americas/src/sub_story/game/network/network_1458130e0.h"
#include "americas/src/sub_story/game/peds/peds_145efad60.h"

uint64_t class_1462e6510::class_14633e180__vf76_off1(void *a2, uint64_t a3, uint64_t a4, uint8_t a5, uint64_t a6, uint8_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint8_t a11)
{
    uint128_t xmm2;
    uint8_t v1, v2;
    uint128_t v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v22, v23, v24;
    void *v4, *v20;
    v256_t v21;
    uint64_t v25;
    struct s_141a5c740_32 *v26;
    uint32_t v27, v29, v31;
    struct s_141a5c740_33 *v28;
    struct s_141a5c740_34 *v30;
    uint128_t local_c8;
    uint8_t local_b8[64];

    v1 = a7;
    v2 = a5;
    if (6.2831855f >= as_f32((uint32_t)xmm2) && as_f32((uint32_t)xmm2) >= -3.1415927f && a11 != 0) {
        v3 = (uint32_t)xmm2;
        v4 = ((char *)((void *)this)) + 96;
        v5 = v_shuffle32x4(*(uint128_t *)v4, 0x3f800000, -1, -1, 4, 3);
        v6 = (uint128_t)as_u32(as_f32((uint32_t)xmm2) * 0.63661975f);
        v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
        v8 = (v7 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v9 = v_ftosi_rtz32x4(v_fadd32x4(v7, v8));
        v10 = v_sitof32x4(v9);
        v11 = v_fmuladd32x4(v10, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v10, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v3, v3, 0, 0, 0, 0)));
        v12 = v_fmul32x4(v11, v11);
        v13 = v_fmuladd32x4(v_fmul32x4(v12, v11), v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v11);
        v14 = v9 & u128(0x100000001, 0x100000001);
        v15 = v_fmuladd32x4(v12, v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v16 = v_select32x4(v_eq32x4(v14, 0), v13, v15);
        v17 = v_select32x4(v_sub32x4(0, v14), v13, v15);
        v18 = v_select32x4(v_eq32x4(v9 & u128(0x200000002, 0x200000002), 0), v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000));
        v19 = v_select32x4(v_eq32x4(v_sub32x4(v9, v_eq32x4(v8, v8)) & u128(0x200000002, 0x200000002), 0), v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000));
        *(uint128_t *)(((char *)((void *)this)) + 64) = v_shuffle32x4(v_shuffle32x4(0, v19, 4, 1, 2, 3), v18, 0, 4, 1, 5);
        v20 = ((char *)((void *)this)) + 80;
        *(uint128_t *)v20 = v_shuffle32x4(v_shuffle32x4(v18 ^ u128(0x8000000080000000, 0x8000000080000000), v19, 0, 4, -1, -1), *(uint128_u *)v20, 0, 1, 2, 7);
        *(uint128_t *)v4 = v5;
        this->vt->vf52(this, v5);
        a3 = __clobbered_r8;
        a4 = __clobbered_r9;
    }
    v21 = *(v256_u *)(((char *)((void *)this)) + 64);
    *(v256_u *)&local_b8[16] = *(v256_u *)(((char *)((void *)this)) + 80);
    *(v256_u *)local_b8 = v21;
    v22 = *(uint128_t *)a2;
    v23 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v24 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v23), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v23, v23), v22));
    v25 = v_truncsats32to16x4(v_ftosi_rtz32x4(v24));
    *(uint128_t *)&local_b8[48] = v_shuffle32x4(v_shuffle32x4(v22, v_fmuladd32x4(v_fneg32x4(v24), u128(0x4200000042000000, 0x4200000042000000), v22), 4, 5, 2, 3), ((uint128_t)v25 << 64) | v25, 0, 1, 2, 4);
    class_14633e180__vf46_off1(this, ((struct s_140118050_0 *)(local_b8)), (a3 & 0xffffffffffffff00) | 1, (a4 & 0xffffffffffffff00) | 1, v1);
    if (v2 != 0) {
        v26 = (struct s_141a5c740_32 *)sub_144e29d40(this->f0x9c_32);
        if (v26 != NULL) {
            sub_14128acf0(((struct class_1462064c0 *)(v26)), 1);
            local_c8 = *(uint128_t *)a2;
            VCALL(v26, 2)(v26, &local_c8);
        }
    }
    sub_141a5ca90(this);
    v27 = this->f0x9c_32;
    v28 = (struct s_141a5c740_33 *)sub_144ed8740(v27);
    if (v28 != NULL) {
        if ((uint8_t)sub_144ffea40(v28->f0x54_32) == 0) {
            v29 = v27;
        } else {
            sub_140a9ae40(((struct s_1400016d0_33 *)(this)), 1, 1, 0);
            v29 = this->f0x9c_32;
        }
    } else {
        v29 = v27;
    }
    v30 = (struct s_141a5c740_34 *)sub_140adfb80(v29);
    if (v30 != NULL) {
        v31 = v30->f0x28_32;
        sub_1458130e0(((struct s_140073c90_0 *)(v30)), (uint8_t)((v31 & 8) >> 3), (uint8_t)((v31 & 0x10) >> 4), 0);
        v30 = (struct s_141a5c740_34 *)sub_140adfbd0(this->f0x9c_32);
        if (v30 != NULL) {
            v30 = (struct s_141a5c740_34 *)sub_145efad60(((struct class_146535670 *)(v30)), 3);
        }
    }
    return (uint64_t)v30;
}
