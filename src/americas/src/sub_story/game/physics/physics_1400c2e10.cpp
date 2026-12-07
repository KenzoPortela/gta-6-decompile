#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1400c2e10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/physics/physics_140066ad0.h"
#include "americas/src/sub_story/game/audio/audio_140094f60.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/physics/physics_14017d740.h"
#include "americas/src/sub_story/game/physics/physics_14017dc60.h"
#include "americas/src/sub_story/game/physics/physics_1402a9b90.h"
#include "americas/src/sub_story/game/physics/physics_14052bfa0.h"
#include "americas/src/sub_story/game/physics/physics_142116fc0.h"
#include "americas/src/sub_story/game/physics/physics_143ba2650.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/physics/physics_144ee3000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144fda6a0.h"
#include "americas/src/sub_story/game/physics/physics_145034300.h"
#include "americas/src/sub_story/game/physics/physics_145034960.h"
#include "americas/src/sub_story/game/physics/physics_145034ac0.h"
#include "americas/src/sub_story/game/physics/physics_1450e6cc0.h"
#include "americas/src/sub_story/game/physics/physics_14517eba0.h"
#include "americas/src/sub_story/game/physics/physics_1453c6260.h"

struct class_14667b360 *class_146530210::vf4()
{
    uint32_t v1;
    uint8_t v2, v39, v40;
    bool v3;
    uint16_t v4, v29;
    struct class_14667b360 *v5;
    struct class_14667b090 *v6;
    uint128_t v7, v8, v17, v18, v19, v20, v21, v22, v24, v26, v27, v32, v36, v42, v43, v44, v52, v53,
        v54;
    void *v9, *v12, *v14, *v15, *v16, *v33, *v34, *v47, *v48, *v50, *v58, *v62, *v63, *v65, *v66;
    struct s_1400c2e10_32 *v10;
    v256_t v11, v30, v37, v49, v64;
    struct class_14667c1b0 *v13;
    float v23, v25, v45, v46, v55, v56;
    struct s_1400c2e10_33 *v28;
    uint64_t v31, v38, v57, v59, v60, v68;
    struct class_14667b290 *v35;
    struct class_14667b290 *v41;
    struct class_14667b290 *v51;
    struct s_1400c2e10_37 *v61;
    struct class_14667b090 *v67;
    uint64_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[16];
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[64];
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[64];

    v1 = this->f0x14_8;
    v2 = this->f0x128_8;
    v3 = v2 == 0;
    v4 = (v3 ? (uint32_t)v2 : (uint32_t)this->f0x129_8) + (uint64_t)((v3 ? (uint32_t)v2 : v1) + (this->f0x13_8 + (uint32_t)this->f0x12_8 + v2 + v1)) + 1;
    v5 = (struct class_14667b360 *)sub_144f97130(176);
    ((struct class_14667b360 *)(v5))->ctor();
    sub_145034ac0(((struct s_14002eb40_35 *)(v5)), v4, 0, 0);
    sub_1453c6260(((struct s_1400763f0_36 *)(v5)), 0xffffffffffffffff, 0xffffffffffffffff, 0);
    this->vt->vf2__purecall(this, local_88);
    v6 = (struct class_14667b090 *)sub_144f97130(112);
    local_98 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    ((struct class_14667b090 *)(v6))->ctor(&local_98);
    v6->f0x18_32 = 0xc21c1aec;
    this->vt->vf16__purecall(this, &local_a8);
    local_158 = local_a8;
    sub_144fda6a0(v6, &local_158);
    v7 = (uint128_t)as_u32(*(float_u *)&g_1492de9d8 * this->f0x94_f32);
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    if (v_fcmp_ole32x4(0, v8) == 0) {
        v6->f0x2c_32 = 0x3d23d70a;
    } else {
        v9 = ((char *)((void *)v6)) + 32;
        *(uint128_t *)v9 = v_shuffle32x4(v8, *(uint128_u *)v9, 4, 5, 6, 3);
    }
    v10 = ((struct s_1400c2400_32 *)(*(ptr_u *)&g_14a9b33c0));
    v6->f0x11_8 = v6->f0x11_8 | 0x80;
    v6->vt->vf12(v6, v10->f0x330_64, 0xffffffff);
    sub_1450349c0(((struct s_14002eb40_35 *)(v5)), 0, ((struct s_14002eb40_35 *)(v6)), 1, 0);
    sub_14017dc60(((struct s_14002eb40_35 *)(v6)), 1);
    v11 = *(v256_u *)&local_88[32];
    v12 = (void *)v5->f0x78_64;
    *(v256_u *)v12 = *(v256_u *)local_88;
    *(v256_u *)(((char *)(v12)) + 32) = v11;
    v5->f0x9c_8 = v5->f0x9c_8 | 4;
    if (this->f0x12_8 == 1) {
        this->vt->vf3__purecall(this, local_e8, &local_178, &local_188);
        v13 = (struct class_14667c1b0 *)sub_144f97130(128);
        ((struct class_146209118 *)((struct class_146209118 *)v13))->ctor_14();
        v14 = ((char *)((void *)v13)) + 96;
        v13->vt = ((struct class_14667c1b0_vtbl *)((void *)&g_14667af70));
        v13->f0x10_32 = 511;
        v13->f0x14_64 = 0;
        *(v256_u *)&v13->f0x30_64 = v256(0, 0, 0, 0);
        v15 = ((char *)((void *)v13)) + 64;
        *(v256_u *)v15 = v256(0, 0, 0, 0);
        *(uint64_u *)v14 = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v14)) + 8) = 0x3f8000003f800000;
        v16 = ((char *)((void *)v13)) + 32;
        *(uint64_u *)v16 = 0;
        *(uint64_u *)(((char *)(v16)) + 8) = 0x3d23d70a00000000;
        v13->f0x3c_32 = 1;
        v13->vt = ((struct class_14667c1b0_vtbl *)((void *)&g_14667c1b0));
        v13->f0x10_8 = 9;
        v13->f0x30_64 = 0xbf800000bf800000;
        v13->f0x38_32 = 0xbf800000;
        *(uint64_u *)v16 = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v16)) + 8) = 0x3d23d70a3f800000;
        v13->f0x14_32 = rcpss(rsqrtss(0x40000000));
        sub_1450e6ed0(1.0f, 2.0f, v14);
        v13->f0x6c_32 = 0x40c90fdb;
        v13->vt->vf12(v13, 0, 0xffffffff);
        v17 = v_shuffle32x4(0, *(uint128_u *)v15, 0, 1, 2, 7);
        v18 = local_188;
        v19 = local_178;
        *(uint128_t *)v15 = v17;
        *(uint128_t *)(((char *)((void *)v13)) + 112) = 0;
        v13->f0x18_32 = 0xa64c19b7;
        v20 = v13->f0x2c_32;
        v21 = v_fmin_x86_32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmul32x4(v_fmin_x86_32x4(v19, v18), u128(0x3e8000003e800000, 0x3e8000003e800000)));
        if (v_fcmp_ole32x4(0, v21) == 0) {
            v13->f0x2c_32 = 0x3d23d70a;
            v22 = *(uint128_t *)v16;
        } else {
            v22 = v_shuffle32x4(v21, *(uint128_u *)v16, 4, 5, 6, 3);
        }
        v23 = as_f32((uint32_t)v19) * as_f32((uint32_t)v19);
        v24 = (uint32_t)v19;
        v25 = as_f32((uint32_t)v18) + as_f32((uint32_t)v18);
        v26 = v_shuffle32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v18, 0, 4, 1, 5);
        v27 = v_fsub32x4(v17, v26);
        v13->f0x30_64 = v27;
        v13->f0x38_32 = (uint32_t)(v27 >> 64);
        *(uint128_t *)v16 = v_shuffle32x4(v_fadd32x4(v17, v26), v22, 0, 1, 2, 7);
        v13->f0x14_32 = rcpss(rsqrtss(as_u32(f32_fma(as_f32((uint32_t)v18), as_f32((uint32_t)v18), v23))));
        sub_1450e6ed0(v19, insert128(v18, as_u32(v25), 0, 32), v14);
        v28 = ((struct s_1400c2400_32 *)(*(ptr_u *)&g_14a9b33c0));
        v13->f0x6c_f32 = v23 * 3.1415927f * v25;
        v13->vt->vf12(v13, v28->f0x330_64, 0xffffffff);
        v29 = this->f0x18_16;
        *(uint64_u *)(v5->f0x88_64 + ((uint32_t)v29 << 4) + 8) = 0x2000083e40;
        sub_1450349c0(((struct s_14002eb40_35 *)(v5)), v29, ((struct s_14002eb40_35 *)(v13)), 1, 0);
        v30 = *(v256_u *)local_e8;
        v31 = v5->f0x78_64 + ((uint32_t)this->f0x18_16 << 6);
        *(v256_u *)(v31 + 32) = *(v256_u *)&local_e8[32];
        *(v256_u *)v31 = v30;
        v5->f0x9c_8 = v5->f0x9c_8 | 4;
        sub_14017dc60(((struct s_14002eb40_35 *)(v13)), 1);
    }
    if (this->f0x128_8 == 1) {
        v32 = v_shuffle32x4(v_shuffle32x4(0, insert128(0x3f000000, as_u32(f32_fma(this->f0x98_f32, 0.5f, this->f0xa4_f32)), 0, 32), 4, 1, 2, 3), (uint128_t)this->f0xa0_32, 1, 0, 4, 5);
        v33 = ((char *)((void *)this)) + 240;
        local_f8 = v_fadd32x4(v32, *(uint128_u *)v33);
        v34 = ((char *)((void *)this)) + 224;
        local_108 = v_fadd32x4(v32, *(uint128_u *)v34);
        sub_143ba2650(&local_108, &local_f8, local_e8, local_118);
        v35 = (struct class_14667b290 *)sub_144f97130(128);
        ((struct class_14667b290 *)(v35))->ctor();
        v35->f0x18_32 = 0x966d1185;
        v36 = this->f0xd8_32;
        local_128 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
        sub_14517f8a0(v35, &local_128, local_118);
        v35->vt->vf12(v35, *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 816), 0xffffffff);
        sub_1450349c0(((struct s_14002eb40_35 *)(v5)), this->f0x12c_16, ((struct s_14002eb40_35 *)(v35)), 1, 0);
        v37 = *(v256_u *)local_e8;
        v38 = v5->f0x78_64 + ((uint32_t)this->f0x12c_16 << 6);
        *(v256_u *)(v38 + 32) = *(v256_u *)&local_e8[32];
        *(v256_u *)v38 = v37;
        v5->f0x9c_8 = v5->f0x9c_8 | 4;
        sub_14017dc60(((struct s_14002eb40_35 *)(v35)), 1);
        v39 = this->f0x128_8;
        v40 = v39;
        if (v39 == 1 && (this->f0x14_8 & 1) != 0) {
            v41 = (struct class_14667b290 *)sub_144f97130(128);
            ((struct class_14667b290 *)(v41))->ctor();
            v41->f0x18_32 = 0xf1c165db;
            v42 = v_fsub32x4(*(uint128_t *)v34, *(uint128_u *)v33);
            v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
            v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
            v45 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)));
            v46 = as_f32(rsqrtss(as_u32(v45)));
            sub_14517f870(v41, this->f0xd8_32, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v45), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v46 * v46 * v45, -0.5f, 0.5f), v46, v46) * v45), 0, 32));
            v41->vt->vf12(v41, *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 816), 0xffffffff);
            sub_1450349c0(((struct s_14002eb40_35 *)(v5)), this->f0x12e_16, ((struct s_14002eb40_35 *)(v41)), 1, 0);
            v47 = (void *)v5->f0x78_64;
            v48 = ((char *)(v47)) + ((uint32_t)this->f0x12c_16 << 6);
            v49 = *(v256_u *)v48;
            v50 = ((char *)(v47)) + ((uint32_t)this->f0x12e_16 << 6);
            *(v256_u *)(((char *)(v50)) + 32) = *(v256_u *)(((char *)(v48)) + 32);
            *(v256_u *)v50 = v49;
            v5->f0x9c_8 = v5->f0x9c_8 | 4;
            sub_14017dc60(((struct s_14002eb40_35 *)(v41)), 1);
            v40 = this->f0x128_8;
        }
        if ((v40 & 1) != 0 && (this->f0x129_8 & 1) != 0) {
            v51 = (struct class_14667b290 *)sub_144f97130(128);
            ((struct class_14667b290 *)(v51))->ctor();
            v51->f0x18_32 = 0x9373b76c;
            v52 = v_fsub32x4(*(uint128_t *)v34, *(uint128_u *)v33);
            v53 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
            v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
            v55 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7)));
            v56 = as_f32(rsqrtss(as_u32(v55)));
            sub_14517f870(v51, this->f0xd8_32, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v55), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v56 * v56 * v55, -0.5f, 0.5f), v56, v56) * v55), 0, 32));
            v51->vt->vf12(v51, *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 816), 0xffffffff);
            sub_1450349c0(((struct s_14002eb40_35 *)(v5)), this->f0x130_16, ((struct s_14002eb40_35 *)(v51)), 1, 0);
            v57 = v5->f0x78_64 + ((uint32_t)this->f0x130_16 << 6);
            *(uint64_u *)v57 = 0x3f800000;
            *(uint64_u *)(((char *)((void *)v57)) + 8) = 0;
            *(uint64_u *)(v57 + 16) = 0x3f80000000000000;
            *(uint64_u *)(((char *)((void *)(v57 + 16))) + 8) = 0;
            *(uint64_u *)(v57 + 32) = 0;
            *(uint64_u *)(((char *)((void *)(v57 + 32))) + 8) = 0x3f800000;
            *(uint128_t *)(v57 + 48) = 0;
            v5->f0x9c_8 = v5->f0x9c_8 | 4;
            *(uint64_u *)(v5->f0x88_64 + ((uint32_t)this->f0x130_16 << 4) + 8) = 2560;
            sub_14017dc60(((struct s_14002eb40_35 *)(v51)), 1);
            v58 = (void *)v5->f0x88_64;
            v59 = (uint64_t)v58 + ((uint32_t)this->f0x12c_16 << 4) + 8;
            *(uint64_u *)v59 = *(uint64_u *)v59 & 0xfffffffffffff5ff;
            if (this->f0x14_8 == 1) {
                v60 = (uint64_t)v58 + ((uint32_t)this->f0x12e_16 << 4) + 8;
                *(uint64_u *)v60 = *(uint64_u *)v60 & 0xfffffffffffff5ff;
            }
        }
    }
    if (this->f0x14_8 == 1) {
        v61 = (struct s_1400c2e10_37 *)sub_145034810(((struct s_14107e2e0_76 *)(*(uint64_u *)v5->f0x70_64)));
        v61->f0x18_32 = 0x85437605;
        sub_1450349c0(((struct s_14002eb40_35 *)(v5)), this->f0x1c_16, ((struct s_14002eb40_35 *)(v61)), 1, 0);
        sub_14017dc60(((struct s_14002eb40_35 *)(v61)), 1);
        local_138 = 0;
        v62 = (void *)(uint64_t)this->vt;
        local_198 = (uint64_t)&local_138;
        ((struct class_146530210_vtbl *)v62)->vf17(this, v5, 1, 1.0f);
        v63 = (void *)v5->f0x78_64;
        v64 = *(v256_u *)v63;
        v65 = ((char *)(v63)) + ((uint32_t)this->f0x1c_16 << 6);
        *(v256_u *)(((char *)(v65)) + 32) = *(v256_u *)(((char *)(v63)) + 32);
        *(v256_u *)v65 = v64;
        v5->f0x9c_8 = v5->f0x9c_8 | 4;
        v66 = (void *)v5->f0x88_64;
        *(uint128_u *)(((char *)(v66)) + ((uint32_t)this->f0x1c_16 << 4)) = *(uint128_u *)v66;
    }
    if (this->f0x13_8 == 1) {
        v67 = (struct class_14667b090 *)sub_144f97130(112);
        local_148 = u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a);
        ((struct class_14667b090 *)(v67))->ctor(&local_148);
        v67->f0x11_8 = v67->f0x11_8 | 0x80;
        v67->f0x18_32 = 0x329617b0;
        sub_1450349c0(((struct s_14002eb40_35 *)(v5)), this->f0x1a_16, ((struct s_14002eb40_35 *)(v67)), 1, 0);
        sub_14017dc60(((struct s_14002eb40_35 *)(v67)), 1);
        v68 = v5->f0x78_64 + ((uint32_t)this->f0x1a_16 << 6);
        *(uint64_u *)v68 = 0x3f800000;
        *(uint64_u *)(((char *)((void *)v68)) + 8) = 0;
        *(uint64_u *)(v68 + 16) = 0x3f80000000000000;
        *(uint64_u *)(((char *)((void *)(v68 + 16))) + 8) = 0;
        *(uint64_u *)(v68 + 32) = 0;
        *(uint64_u *)(((char *)((void *)(v68 + 32))) + 8) = 0x3f800000;
        *(uint128_t *)(v68 + 48) = 0;
        v5->f0x9c_8 = v5->f0x9c_8 | 4;
    }
    sub_142116fc0(v5);
    local_168 = v_shuffle32x4(v_shuffle32x4(0, (uint128_t)as_u32((this->f0xb4_f32 + this->f0xb0_f32) * 0.5f), 4, 1, 2, 3), v_shuffle32x4(0, (uint128_t)this->f0x28_32 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), 1, 0, 4, 5);
    sub_144ee47b0(v5, &local_168);
    return v5;
}
