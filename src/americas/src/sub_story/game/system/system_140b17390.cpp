#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b17390.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/audio/audio_1404f7c50.h"
#include "americas/src/sub_story/game/peds/peds_140544050.h"
#include "americas/src/sub_story/game/system/system_140679b40.h"
#include "americas/src/sub_story/game/camera/camera_140a53260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_1452448d0.h"
#include "americas/src/sub_story/game/task/ai_145244b60.h"

void class_1463c4720::vf12(struct s_140067360_1 *a2)
{
    struct s_140b17390_33 *v1;
    uint8_t v2;

    v1 = (struct s_140b17390_33 *)sub_144d9f7c0(*(uint32_u *)(this->f0x10_64 + 156));
    if (v1->f0x2a26_8 == 1) {
        this->f0x328_32 = v1->f0x29f8_32;
        v2 = (this->f0x3dc_8 & 0xf0) | 8;
        this->f0x3dd_8 = (this->f0x3dd_8 & 0xf0) | 8;
        this->f0x3dc_8 = v2;
        *(uint64_u *)(((char *)((void *)this)) + 832) = 0x4120000041200000;
        *(uint64_u *)(((char *)((void *)this)) + 840) = 0x4120000041200000;
    }
    ((struct class_1463c4cc0 *)((struct class_1463c4cc0 *)this))->vf12(a2); return;
}

void class_1463c4cc0::vf12(struct s_140067360_1 *a2)
{
    struct class_1463c4cc0 *self = this;
    struct s_140b17410_32 *v1;
    struct s_140b17410_33 *v2, *v38;
    struct s_140b17410_35 *v3;
    uint64_t v4, v39;
    float v5, v6, v8;
    uint128_t v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v40, v41, v42, v43, v45, v46;
    void *v44;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = (struct s_140b17410_32 *)self->f0x290_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140b17410_33 *)self->f0x10_64;
    v3 = ((struct s_1404f7fd0_16 *)(*(ptr_u *)(((char *)(sub_144d9f7c0(v2->f0x9c_32))) + 0x28d8)));
    if (v3 == NULL) {
        return;
    }
    v4 = sub_144ead850(v2);
    v5 = self->f0x7b8_f32 + self->f0x798_f32;
    v6 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v5), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v7 = fmodf(v6 + v5, 6.2831855f);
    v8 = as_f32((uint32_t)v7) - v6;
    v9 = v_select32x4(insert128(v7, (uint32_t)-(int32_t)(v8 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v7, as_u32(v8), 0, 32));
    v10 = v_shuffle32x4(v9, v9, -1, -1, 4, -1);
    if ((uint8_t)v4 != 0) {
        v11 = v_fadd32x4((uint128_t)self->f0x7b0_64, (uint128_t)self->f0x790_64);
        v12 = v_select32x4(v_fcmp_ole32x4(0, v11), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
        v13 = v_fadd32x4(v12, v11);
        v14 = fmodf(v13, 6.2831855f);
        v15 = v_fsub32x4(v_shuffle32x4(v14, as_u128(fmodf(v_shuffle32x4(v13, v13, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v12);
        v10 = v_shuffle32x4(v10, v_select32x4(v_fcmp_ole32x4(v15, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v15), 4, 5, 2, 3);
    }
    local_c8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_144dc3790(&local_c8, &local_b8);
    v16 = v_shuffle32x4(v10, 0, 0, 1, 2, 7);
    v17 = v_fmul32x4(v16, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v18 = (v17 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v19 = v_ftosi_rtz32x4(v_fadd32x4(v17, v18));
    v20 = v_sitof32x4(v19);
    v21 = v_fmuladd32x4(v20, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v20, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v16));
    v22 = v_fmul32x4(v21, v21);
    v23 = v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v24 = v_fmuladd32x4(v_fmul32x4(v22, v21), v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v21);
    v25 = v19 & u128(0x100000001, 0x100000001);
    v26 = v_select32x4(v_eq32x4(v25, 0), v24, v23);
    v27 = v_select32x4(v_sub32x4(0, v25), v24, v23);
    v28 = v_select32x4(v_eq32x4(v19 & u128(0x200000002, 0x200000002), 0), v26, v26 ^ u128(0x8000000080000000, 0x8000000080000000));
    v29 = v_select32x4(v_eq32x4(v_sub32x4(v19, v_eq32x4(v18, v18)) & u128(0x200000002, 0x200000002), 0), v27, v27 ^ u128(0x8000000080000000, 0x8000000080000000));
    v30 = v28 ^ u128(0x8000000080000000, 0x8000000080000000);
    v31 = v_shuffle32x4(v29, v28, 2, 6, 3, 7);
    v32 = v_shuffle32x4(v_shuffle32x4(v30, v29, 2, 6, 3, 7), 0, 0, 1, 2, 7);
    v33 = (uint32_t)v28;
    v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
    v35 = (uint32_t)v29;
    v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
    v37 = v_fmul32x4(v31, v_shuffle32x4(v28, v29, 1, 1, 5, 4));
    *(uint128_t *)(((char *)((void *)self)) + 1840) = v_fmul32x4(v31, v_shuffle32x4(v29, v30, 1, 1, 5, 4));
    *(uint128_t *)(((char *)((void *)self)) + 1856) = v_fmuladd32x4(v32, v36, v_fmul32x4(v37, v34));
    *(uint128_t *)(((char *)((void *)self)) + 1872) = v_fmuladd32x4(v_fneg32x4(v34), v32, v_fmul32x4(v37, v36));
    *(uint128_t *)(((char *)((void *)self)) + 1888) = local_b8;
    self->f0x3dc_8 = (self->f0x3dc_8 & 0xf) | 0x40;
    sub_140b17890(((struct s_1401180c0_34 *)(((char *)((void *)self)) + 800)));
    self->f0x784_8 = v1->f0x1c8_8;
    self->f0x785_8 = 1;
    sub_140b178b0(((struct class_1463c30a0 *)(self)), 0.1f, 1.0f, v3->f0x54_32, v3->f0x58_32);
    if ((uint8_t)sub_144ead940(*(uint32_u *)(self->f0x10_64 + 156)) != 0) {
        self->f0x314_32 = 4;
    }
    ((struct class_1463c2af0 *)((struct class_1463c2af0 *)self))->vf12(a2);
    v38 = (struct s_140b17410_33 *)self->f0x10_64;
    if (v38 != NULL) {
        v39 = sub_144e63d10(v38->f0x9c_32);
        v40 = a2->f0x0_32;
        v41 = v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), *(uint128_u *)(v39 + 2112));
        v42 = v_fadd32x4(v41, *(uint128_u *)&self->f0x790_64);
        v43 = v_fcmp_olt32x4(v42, 0);
        *(uint128_t *)&self->f0x790_64 = v_fmuladd32x4(u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v_fround_rtz32x4(v_fmuladd32x4(u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_fsub32x4(v42, v_select32x4(v43, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v_select32x4(v43, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), v42);
        v44 = ((char *)((void *)self)) + 1952;
        v45 = v_fadd32x4(v41, *(uint128_u *)v44);
        v46 = v_fcmp_olt32x4(v45, 0);
        *(uint128_t *)v44 = v_fmuladd32x4(u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v_fround_rtz32x4(v_fmuladd32x4(u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_fsub32x4(v45, v_select32x4(v46, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v_select32x4(v46, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), v45);
    }
    return;
}

void sub_140b17890(struct s_140b17890_0 *a1)
{
    a1->f0x90_64 = 0x4055555540555555;
    return;
}

void sub_140b178b0(struct class_1463c30a0 *a1, uint128_t a2, uint128_t a3, float a4, uint32_t a5)
{
    struct s_140b178b0_32 *v1;
    uint64_t v2, v45;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v46, v48, v51, v53, v57, v59, v64, v66, v70;
    uint8_t v42, v43;
    void *v44;
    uint32_t v47, v62, v67, v68, v69;
    float v49, v50, v52, v54, v55, v56, v58, v60, v61, v63, v65;
    uint32_t local_10c;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint128_t local_d8;

    v1 = (struct s_140b178b0_32 *)a1->f0x10_64;
    local_10c = as_u32(a4);
    local_f8 = a3;
    local_108 = a2;
    v2 = ((uint64_t)(sub_144d9f7c0(v1->f0x9c_32)));
    v3 = *(uint128_t *)(((char *)((void *)a1)) + 1872);
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 1856);
    v5 = *(uint128_t *)(((char *)((void *)a1)) + 1888);
    v6 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v3);
    v11 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
    v12 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
    v13 = (uint32_t)v10;
    v14 = v_fmuladd32x4(v_fneg32x4(v12), v_shuffle32x4(v4, v4, 2, 0, 5, 7), v_fmul32x4(v11, v_shuffle32x4(v4, v4, 1, 2, 4, 7)));
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = rsqrtps(v17);
    v19 = v_fmul32x4(v14, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18));
    v20 = v_shuffle32x4(v19, v19, 2, 2, 6, 6);
    v21 = v_fmuladd32x4(v_fneg32x4(v11), v_shuffle32x4(v19, v19, 1, 2, 4, 7), v_fmul32x4(v12, v_shuffle32x4(v19, v19, 2, 0, 5, 7)));
    v22 = rcpps(v20);
    v23 = (uint32_t)v21;
    v24 = v_fmuladd32x4(v_fmuladd32x4(v20, v22, u128(0xbf800000bf800000, 0xbf800000bf800000)), v22, v_fneg32x4(v22));
    v25 = v_fmuladd32x4(v_fneg32x4(v19), v19, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v26 = rsqrtps(v25);
    v27 = v20 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v28 = v_fcmp_ugt32x4(v_fadd32x4(u128(0xba83126fba83126f, 0xba83126fba83126f), v27), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v27));
    v29 = v_select32x4(v28, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v25) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v25), v10, 1, 3), v_shuffle64x2(v10, v19, 1, 2), 2, 0, 6, 4), v_fmul32x4(v24, v_shuffle32x4(v13, v13, 0, 0, 0, 0)));
    v30 = v_select32x4(v28, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v21, v19, 1, 3), v19, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v24));
    v31 = rcpps(v29);
    v32 = v29 ^ u128(0x8000000080000000, 0x8000000080000000);
    v33 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v29, v31, u128(0xbf800000bf800000, 0xbf800000bf800000))), v31, v31), v30);
    v34 = rcpps(v33);
    v35 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v33 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v36 = v_select32x4(v35, v_fmuladd32x4(v_fmuladd32x4(v33, v34, u128(0xbf800000bf800000, 0xbf800000bf800000)), v34, v_fneg32x4(v34)), v33);
    v37 = v_fmul32x4(v36, v36);
    v38 = v_fmul32x4(v37, v37);
    v39 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v38, v38), v36), v_fmuladd32x4(v37, v_fmuladd32x4(v37, v_fmuladd32x4(v37, v_fmuladd32x4(v37, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v37, v36), v_fmuladd32x4(v37, v_fmuladd32x4(v37, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(((v33 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)) & v35, v36)));
    v40 = v_select32x4(v_fcmp_oeq32x4(v32, v29), v_select32x4(v_fcmp_olt32x4(0, v30), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v29, v32), v_fadd32x4(v39, v_select32x4(v_fcmp_olt32x4(v30, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v39));
    v41 = v_select32x4(v28, v40, (uint128_t)(uint64_t)v_fmul32x4(v20, u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)));
    local_d8 = v_shuffle32x4(v41, v40, 4, 1, 2, 3);
    v42 = a1->f0x784_8;
    v43 = a1->f0x785_8;
    if (((v42 | v43) & 1) == 0) {
        a1->f0x310_64 = 0x100000000;
    } else {
        v44 = ((char *)((void *)a1)) + 800;
        a1->f0x314_32 = ((uint32_t)v42 << 1) + ((uint64_t)((uint32_t)v43 & 1) << 2) + 1;
        a1->f0x310_32 = 1;
        *(uint128_t *)v44 = v5;
        a1->f0x3dd_8 = (a1->f0x3dd_8 & 0xf0) | 2;
        v45 = sub_144ead850(v1);
        a1->f0x3dc_8 = (a1->f0x3dc_8 & 0xf0) | ((uint8_t)v45 << 3) | 6;
        sub_1452448d0(((struct s_140030e40_0 *)(sub_144ecfea0(((void *)(v2))))), local_e8);
        if ((uint8_t)sub_144ead850(((struct s_1400016d0_33 *)(a1->f0x10_64))) == 0) {
            *(uint64_u *)local_e8 = 0;
        }
        sub_140b18000(((struct s_140b18000_0 *)(v44)), ((struct s_140005a50_0 *)(local_e8)), ((struct s_14001b8c0_0 *)(&local_d8)));
        v46 = *(uint128_t *)local_e8;
        v47 = a1->f0x3d8_32;
        v48 = v_fsub32x4(v41, v46);
        v49 = as_f32((uint32_t)v_shuffle64x2(v48, v48, 1, 2));
        v50 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v49), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v51 = fmodf(v50 + v49, 6.2831855f);
        v52 = as_f32((uint32_t)v51) - v50;
        v53 = v_select32x4(insert128(v51, (uint32_t)-(int32_t)(v52 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v51, as_u32(v52), 0, 32));
        if ((uint8_t)(v47 >> 16) == 3) {
            v54 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v53)), v53, insert128(v53, as_u32(as_f32((uint32_t)v53) + 6.2831855f), 0, 32)));
        } else if ((uint8_t)(v47 >> 16) == 2) {
            v54 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v53)), insert128(v53, as_u32(as_f32((uint32_t)v53) + -6.2831855f), 0, 32), v53));
        } else if ((uint8_t)(v47 >> 16) == 1) {
            v54 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v53)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb))) + as_f32((uint32_t)v53);
        } else {
            v54 = as_f32((uint32_t)v53);
        }
        a1->f0x358_f32 = v54;
        v55 = as_f32((uint32_t)v_shuffle32x4(v48, v48, 1, 1, 3, 3));
        v56 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v55), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v57 = fmodf(v56 + v55, 6.2831855f);
        v58 = as_f32((uint32_t)v57) - v56;
        v59 = v_select32x4(insert128(v57, (uint32_t)-(int32_t)(v58 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v57, as_u32(v58), 0, 32));
        if ((uint8_t)(v47 >> 8) == 3) {
            v60 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v59)), v59, insert128(v59, as_u32(as_f32((uint32_t)v59) + 6.2831855f), 0, 32)));
        } else if ((uint8_t)(v47 >> 8) == 2) {
            v60 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v59)), insert128(v59, as_u32(as_f32((uint32_t)v59) + -6.2831855f), 0, 32), v59));
        } else if ((uint8_t)(v47 >> 8) == 1) {
            v60 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v59)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb))) + as_f32((uint32_t)v59);
        } else {
            v60 = as_f32((uint32_t)v59);
        }
        a1->f0x354_f32 = v60;
        v61 = as_f32((uint32_t)v40) - as_f32((uint32_t)v46);
        v62 = a5;
        v63 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v61), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v64 = fmodf(v63 + v61, 6.2831855f);
        v65 = as_f32((uint32_t)v64) - v63;
        v66 = v_select32x4(insert128(v64, (uint32_t)-(int32_t)(v65 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v64, as_u32(v65), 0, 32));
        if ((uint8_t)v47 == 3) {
            v66 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v66)), v66, insert128(v66, as_u32(as_f32((uint32_t)v66) + 6.2831855f), 0, 32));
            v67 = local_108;
            v68 = local_f8;
            v69 = local_10c;
        } else if ((uint8_t)v47 == 2) {
            v66 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v66)), insert128(v66, as_u32(as_f32((uint32_t)v66) + -6.2831855f), 0, 32), v66);
            v67 = local_108;
            v68 = local_f8;
            v69 = local_10c;
        } else {
            v69 = local_10c;
            v67 = local_108;
            v68 = local_f8;
            if ((uint8_t)v47 == 1) {
                v70 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v66)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb));
                v66 = insert128(v70, as_u32(as_f32((uint32_t)v70) + as_f32((uint32_t)v66)), 0, 32);
            }
        }
        a1->f0x350_32 = v66;
        *(uint128_t *)(((char *)((void *)a1)) + 832) = v_shuffle32x4((uint128_t)v67, (uint128_t)v67, 0, 0, 0, 0);
        *(uint128_t *)(((char *)((void *)a1)) + 816) = v_shuffle32x4((uint128_t)v68, (uint128_t)v68, 0, 0, 0, 0);
        a1->f0x394_32 = v69;
        a1->f0x3a0_32 = 0x3f490fdb;
        a1->f0x390_32 = v62;
    }
    return;
}

void sub_140b18000(struct s_140b18000_0 *a1, struct s_140b18000_1 *a2, struct s_140b18000_2 *a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9;

    v1 = a1->f0xb8_32;
    if (v1 << 24 != 0) {
        v2 = 0.57595867f > as_f32((uint32_t)(as_u128(((float (*)(FD_ANYARGS))sub_145244b60)((uint32_t)(int8_t)v1, a2->f0x0_32, a3->f0x0_32, 0))   & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) ? 0 : (uint32_t)(uint8_t)v1;
    } else {
        v2 = 0;
    }
    v3 = (v1 & 0xffffff00) | v2;
    a1->f0xb8_32 = v3;
    v4 = v3 << 16;
    if (v4 > 0xffffff) {
        v5 = (int32_t)v4 >> 24;
        v6 = 0.57595867f > as_f32((uint32_t)(as_u128(sub_145244b60(v5, a2->f0x4_32, a3->f0x4_32)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) ? 0 : (uint32_t)(uint16_t)(v5 << 8);
    } else {
        v6 = 0;
    }
    v7 = (v3 & 0xffff00ff) | v6;
    a1->f0xb8_32 = v7;
    v8 = v7 << 8;
    if (v8 > 0xffffff) {
        v9 = !(0.57595867f > as_f32((uint32_t)(as_u128(sub_145244b60((uint32_t)((int32_t)v8 >> 24), a2->f0x8_32, a3->f0x8_32)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) ? (uint32_t)(uint8_t)(v7 >> 16) << 16 : 0;
    } else {
        v9 = 0;
    }
    a1->f0xb8_32 = (v7 & 0xff00ffff) | v9;
    return;
}
