#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/physics/physics_140066ad0.h"
#include "americas/src/sub_story/game/audio/audio_140094f60.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/physics/physics_14017d740.h"
#include "americas/src/sub_story/game/physics/physics_14017dc60.h"
#include "americas/src/sub_story/game/physics/physics_1402a9b90.h"
#include "americas/src/sub_story/game/physics/physics_14052bfa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141407de0.h"
#include "americas/src/sub_story/game/physics/physics_142116fc0.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fad540.h"
#include "americas/src/sub_story/game/physics/physics_144fda6a0.h"
#include "americas/src/sub_story/game/physics/physics_145034300.h"
#include "americas/src/sub_story/game/physics/physics_145034960.h"
#include "americas/src/sub_story/game/physics/physics_145034ac0.h"
#include "americas/src/sub_story/game/physics/physics_1450e6cc0.h"
#include "americas/src/sub_story/game/physics/physics_14517eba0.h"
#include "americas/src/sub_story/game/physics/physics_1453c6260.h"

struct class_14667b360 *sub_1400c2400(struct s_1400c2400_0 *a1)
{
    uint64_t v1, v10, v14, v18, v19, v37, v38, v46, v50, v51, v53, v54, v55;
    struct class_14667b360 *v2;
    struct class_14667b090 *v3;
    uint128_t v4, v5, v24, v25, v26, v27, v28, v30, v32, v33, v34, v41, v42, v43, v44, v45, v47, v48,
        v49;
    void *v6, *v9, *v13, *v21, *v22, *v23, *v57, *v58, *v60;
    struct s_1400c2400_32 *v7;
    v256_t v8, v12, v17, v36, v59;
    struct class_14667b290 *v11;
    struct s_1400c2400_33 *v15, *v61;
    struct class_14667b950 *v16;
    struct class_14667c1b0 *v20;
    float v29, v31;
    struct s_1400c2400_36 *v35;
    struct class_14667b950 *v39;
    uint32_t v40;
    struct class_14667b090 *v52;
    struct s_1400c2400_38 *v56;
    uint8_t local_188[64];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[64];

    v1 = a1->f0x14_8 + (uint64_t)(a1->f0xfe_8 + (uint32_t)a1->f0xfd_8 + (a1->f0x13_8 + (uint32_t)a1->f0x12_8)) + 2;
    v2 = (struct class_14667b360 *)sub_144f97130(176);
    ((struct class_14667b360 *)(v2))->ctor();
    sub_145034ac0(((struct s_14002eb40_35 *)(v2)), v1, 0, 0);
    sub_1453c6260(((struct s_1400763f0_36 *)(v2)), 0xffffffffffffffff, 0xffffffffffffffff, 0);
    VCALL(a1, 2)(a1, local_188);
    v3 = (struct class_14667b090 *)sub_144f97130(112);
    local_e8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    ((struct class_14667b090 *)(v3))->ctor(&local_e8);
    v3->f0x18_32 = 0xc21c1aec;
    VCALL(a1, 16)(a1, &local_f8);
    local_148 = local_f8;
    sub_144fda6a0(v3, &local_148);
    v4 = (uint128_t)as_u32(*(float_u *)&g_1492de9d8 * a1->f0x70_f32);
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    if (v_fcmp_ole32x4(0, v5) == 0) {
        v3->f0x2c_32 = 0x3d23d70a;
    } else {
        v6 = ((char *)((void *)v3)) + 32;
        *(uint128_t *)v6 = v_shuffle32x4(v5, *(uint128_u *)v6, 4, 5, 6, 3);
    }
    v7 = ((struct s_1400c2400_32 *)(*(ptr_u *)&g_14a9b33c0));
    v3->f0x11_8 = v3->f0x11_8 | 0x80;
    v3->vt->vf12(v3, v7->f0x330_64, 0xffffffff);
    sub_1450349c0(((struct s_14002eb40_35 *)(v2)), 0, ((struct s_14002eb40_35 *)(v3)), 1, 0);
    sub_14017dc60(((struct s_14002eb40_35 *)(v3)), 1);
    v8 = *(v256_u *)&local_188[32];
    v9 = (void *)v2->f0x78_64;
    *(v256_u *)v9 = *(v256_u *)local_188;
    *(v256_u *)(((char *)(v9)) + 32) = v8;
    v2->f0x9c_8 = v2->f0x9c_8 | 4;
    v10 = sub_141407de0(a1);
    *(uint64_u *)v2->f0x88_64 = v10;
    v11 = (struct class_14667b290 *)sub_144f97130(128);
    ((struct class_14667b290 *)(v11))->ctor();
    v11->f0x18_32 = 0xc8715735;
    sub_14517f870(v11, 0.01f, 0.04f);
    v11->vt->vf12(v11, *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 816), 0xffffffff);
    sub_1450349c0(((struct s_14002eb40_35 *)(v2)), 1, ((struct s_14002eb40_35 *)(v11)), 1, 0);
    sub_14017dc60(((struct s_14002eb40_35 *)(v11)), 1);
    v12 = *(v256_u *)&local_188[32];
    v13 = (void *)v2->f0x78_64;
    *(v256_u *)(((char *)(v13)) + 64) = *(v256_u *)local_188;
    *(v256_u *)(((char *)(v13)) + 96) = v12;
    v2->f0x9c_8 = v2->f0x9c_8 | 4;
    v14 = sub_141407de0(a1);
    v15 = (struct s_1400c2400_33 *)v2->f0x88_64;
    v15->f0x10_64 = v14;
    v15->f0x18_64 = 0;
    if (a1->f0xfd_8 == 1) {
        v16 = (struct class_14667b950 *)sub_144f97130(112);
        ((struct class_14667b950 *)(v16))->ctor(1.0f);
        v16->f0x18_32 = 0xe25da508;
        sub_144fad540(v16, a1->f0x70_f32 * 0.25f);
        v16->vt->vf12(v16, *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 816), 0xffffffff);
        sub_1450349c0(((struct s_14002eb40_35 *)(v2)), a1->f0x100_16, ((struct s_14002eb40_35 *)(v16)), 1, 0);
        sub_14017dc60(((struct s_14002eb40_35 *)(v16)), 1);
        v17 = *(v256_u *)&local_188[32];
        v18 = v2->f0x78_64 + ((uint32_t)a1->f0x100_16 << 6);
        *(v256_u *)v18 = *(v256_u *)local_188;
        *(v256_u *)(v18 + 32) = v17;
        v2->f0x9c_8 = v2->f0x9c_8 | 4;
        v19 = sub_141407de0(a1);
        *(uint64_u *)(v2->f0x88_64 + ((uint32_t)a1->f0x100_16 << 4)) = v19;
    }
    if (a1->f0x12_8 == 1) {
        v20 = (struct class_14667c1b0 *)sub_144f97130(128);
        ((struct class_146209118 *)((struct class_146209118 *)v20))->ctor_14();
        v21 = ((char *)((void *)v20)) + 96;
        v20->vt = ((struct class_14667c1b0_vtbl *)((void *)&g_14667af70));
        v20->f0x10_32 = 511;
        v20->f0x14_64 = 0;
        *(v256_u *)&v20->f0x30_64 = v256(0, 0, 0, 0);
        v22 = ((char *)((void *)v20)) + 64;
        *(v256_u *)v22 = v256(0, 0, 0, 0);
        *(uint64_u *)v21 = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v21)) + 8) = 0x3f8000003f800000;
        v23 = ((char *)((void *)v20)) + 32;
        *(uint64_u *)v23 = 0;
        *(uint64_u *)(((char *)(v23)) + 8) = 0x3d23d70a00000000;
        v20->f0x3c_32 = 1;
        v20->vt = ((struct class_14667c1b0_vtbl *)((void *)&g_14667c1b0));
        v20->f0x10_8 = 9;
        v20->f0x30_64 = 0xbf800000bf800000;
        v20->f0x38_32 = 0xbf800000;
        *(uint64_u *)v23 = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v23)) + 8) = 0x3d23d70a3f800000;
        v20->f0x14_32 = rcpss(rsqrtss(0x40000000));
        sub_1450e6ed0(1.0f, 2.0f, v21);
        v20->f0x6c_32 = 0x40c90fdb;
        v20->vt->vf12(v20, 0, 0xffffffff);
        *(uint128_t *)v22 = v_shuffle32x4(0, *(uint128_u *)v22, 0, 1, 2, 7);
        *(uint128_t *)(((char *)((void *)v20)) + 112) = 0;
        v20->f0x18_32 = 0xa64c19b7;
        VCALL(a1, 3)(a1, local_d8, &local_108, &local_118);
        v24 = local_118;
        v25 = local_108;
        v26 = v20->f0x2c_32;
        v27 = v_fmin_x86_32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmul32x4(v_fmin_x86_32x4(v25, v24), u128(0x3e8000003e800000, 0x3e8000003e800000)));
        if (v_fcmp_ole32x4(0, v27) == 0) {
            v20->f0x2c_32 = 0x3d23d70a;
            v28 = *(uint128_t *)v23;
        } else {
            v28 = v_shuffle32x4(v27, *(uint128_u *)v23, 4, 5, 6, 3);
        }
        v29 = as_f32((uint32_t)v25) * as_f32((uint32_t)v25);
        v30 = (uint32_t)v25;
        v31 = as_f32((uint32_t)v24) + as_f32((uint32_t)v24);
        v32 = *(uint128_t *)v22;
        v33 = v_shuffle32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v24, 0, 4, 1, 5);
        v34 = v_fsub32x4(v32, v33);
        v20->f0x30_64 = v34;
        v20->f0x38_32 = (uint32_t)(v34 >> 64);
        *(uint128_t *)v23 = v_shuffle32x4(v_fadd32x4(v32, v33), v28, 0, 1, 2, 7);
        v20->f0x14_32 = rcpss(rsqrtss(as_u32(f32_fma(as_f32((uint32_t)v24), as_f32((uint32_t)v24), v29))));
        sub_1450e6ed0(v25, insert128(v24, as_u32(v31), 0, 32), v21);
        v35 = ((struct s_1400c2400_32 *)(*(ptr_u *)&g_14a9b33c0));
        v20->f0x6c_f32 = v29 * 3.1415927f * v31;
        v20->vt->vf12(v20, v35->f0x330_64, 0xffffffff);
        sub_1450349c0(((struct s_14002eb40_35 *)(v2)), a1->f0x18_16, ((struct s_14002eb40_35 *)(v20)), 1, 0);
        sub_14017dc60(((struct s_14002eb40_35 *)(v20)), 1);
        v36 = *(v256_u *)local_d8;
        v37 = v2->f0x78_64 + ((uint32_t)a1->f0x18_16 << 6);
        *(v256_u *)(v37 + 32) = *(v256_u *)&local_d8[32];
        *(v256_u *)v37 = v36;
        v2->f0x9c_8 = v2->f0x9c_8 | 4;
        v38 = sub_141407de0(a1);
        *(uint64_u *)(v2->f0x88_64 + ((uint32_t)a1->f0x18_16 << 4)) = v38;
    }
    if (a1->f0xfe_8 == 1) {
        v39 = (struct class_14667b950 *)sub_144f97130(112);
        ((struct class_14667b950 *)(v39))->ctor(1.0f);
        v39->f0x18_32 = 0xf86ffdee;
        sub_144fad540(v39, a1->f0x94_32);
        v39->vt->vf12(v39, *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 816), 0xffffffff);
        sub_1450349c0(((struct s_14002eb40_35 *)(v2)), a1->f0x102_16, ((struct s_14002eb40_35 *)(v39)), 1, 0);
        sub_14017dc60(((struct s_14002eb40_35 *)(v39)), 1);
        v40 = a1->f0xb0_32;
        v41 = v_select32x4(v_eq32x4(v_sub32x4(u128(0x100000001, 0x100000001), v_eq32x4(__clobbered_xmm2, __clobbered_xmm2)) & u128(0x200000002, 0x200000002), 0), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e));
        v42 = v_shuffle32x4(v41, v41, 3, 2, 5, 7);
        v43 = v_fmul32x4(v42, 0);
        v44 = v_fmul32x4(u128(0x3f800000, 0x0), v42);
        v45 = v_shuffle32x4(insert128(0x3f800000, (uint64_t)v_fadd32x4(0x3f800000, v43), 64, 64), v_fsub32x4(v43, 0x3f800000), 0, 1, 6, 3);
        v46 = v2->f0x78_64 + ((uint32_t)a1->f0x102_16 << 6);
        *(uint128_t *)v46 = v_shuffle32x4(v45, v45, 0, 2, 7, 7);
        v47 = v_fmul32x4(v42, 0x3f80000000000000);
        v48 = v_shuffle32x4(insert128(0, (uint64_t)v_fadd32x4(v44, 0x3f80000000000000), 64, 64), v_fsub32x4(v44, 0x3f80000000000000), 0, 1, 6, 3);
        v49 = v_shuffle32x4(insert128(0, (uint64_t)v_fadd32x4(u128(0x3f800000, 0x0), v47), 64, 64), v_fsub32x4(v47, u128(0x3f800000, 0x0)), 0, 1, 6, 3);
        *(uint128_t *)(v46 + 16) = v_shuffle32x4(v48, v48, 0, 2, 7, 7);
        *(uint128_t *)(v46 + 32) = v_shuffle32x4(v49, v49, 0, 2, 7, 7);
        *(uint64_u *)(v46 + 48) = 0;
        *(uint32_u *)(v46 + 56) = v40;
        *(uint32_u *)(v46 + 60) = 0;
        v2->f0x9c_8 = v2->f0x9c_8 | 4;
        v50 = sub_141407de0(a1);
        v51 = v2->f0x88_64 + ((uint32_t)a1->f0x102_16 << 4);
        *(uint64_u *)v51 = v50;
        *(uint64_u *)(v51 + 8) = 0;
    }
    if (a1->f0x13_8 == 1) {
        v52 = (struct class_14667b090 *)sub_144f97130(112);
        local_128 = u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a);
        ((struct class_14667b090 *)(v52))->ctor(&local_128);
        v52->f0x11_8 = v52->f0x11_8 | 0x80;
        v52->f0x18_32 = 0x329617b0;
        sub_1450349c0(((struct s_14002eb40_35 *)(v2)), a1->f0x1a_16, ((struct s_14002eb40_35 *)(v52)), 1, 0);
        sub_14017dc60(((struct s_14002eb40_35 *)(v52)), 1);
        v53 = v2->f0x78_64 + ((uint32_t)a1->f0x1a_16 << 6);
        *(uint64_u *)v53 = 0x3f800000;
        *(uint64_u *)(((char *)((void *)v53)) + 8) = 0;
        *(uint64_u *)(v53 + 16) = 0x3f80000000000000;
        *(uint64_u *)(((char *)((void *)(v53 + 16))) + 8) = 0;
        *(uint64_u *)(v53 + 32) = 0;
        *(uint64_u *)(((char *)((void *)(v53 + 32))) + 8) = 0x3f800000;
        *(uint128_t *)(v53 + 48) = 0;
        v2->f0x9c_8 = v2->f0x9c_8 | 4;
        v54 = sub_141407de0(a1);
        v55 = v2->f0x88_64 + ((uint32_t)a1->f0x1a_16 << 4);
        *(uint64_u *)v55 = v54;
        *(uint64_u *)(v55 + 8) = 0;
    }
    if (a1->f0x14_8 == 1) {
        v56 = (struct s_1400c2400_38 *)sub_145034810(((struct s_14107e2e0_76 *)(*(uint64_u *)v2->f0x70_64)));
        v56->f0x18_32 = 0x85437605;
        sub_1450349c0(((struct s_14002eb40_35 *)(v2)), a1->f0x1c_16, ((struct s_14002eb40_35 *)(v56)), 1, 0);
        sub_14017dc60(((struct s_14002eb40_35 *)(v56)), 1);
        local_138 = 0;
        v57 = (void *)a1->f0x0_64;
        VTCALL(v57, 17)(a1, v2, 1, v57, &local_138);
        v58 = (void *)v2->f0x78_64;
        v59 = *(v256_u *)v58;
        v60 = ((char *)(v58)) + ((uint32_t)a1->f0x1c_16 << 6);
        *(v256_u *)(((char *)(v60)) + 32) = *(v256_u *)(((char *)(v58)) + 32);
        *(v256_u *)v60 = v59;
        v2->f0x9c_8 = v2->f0x9c_8 | 4;
        v61 = (struct s_1400c2400_33 *)v2->f0x88_64;
        *(uint128_u *)(((char *)((void *)v61)) + ((uint32_t)a1->f0x1c_16 << 4)) = *(uint128_u *)v61;
    }
    sub_142116fc0(v2);
    return v2;
}
