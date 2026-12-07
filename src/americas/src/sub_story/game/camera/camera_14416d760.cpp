#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14416d760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_14010a570.h"
#include "americas/src/sub_story/game/renderer/renderer_140188910.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/scene/scene_14031a940.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403568b0.h"
#include "americas/src/sub_story/game/control/control_14044d9e0.h"
#include "americas/src/sub_story/game/stats/stats_14044f2b0.h"
#include "americas/src/sub_story/game/peds/peds_1405ca2f0.h"
#include "americas/src/sub_story/game/animation/animation_140682190.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/audio/audio_140a64ac0.h"
#include "americas/src/sub_story/game/scene/scene_140a811e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8d6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b69900.h"
#include "americas/src/sub_story/game/system/system_140d9d390.h"
#include "americas/src/sub_story/game/renderer/renderer_140ecc470.h"
#include "americas/src/sub_story/game/camera/camera_140f0a560.h"
#include "americas/src/sub_story/game/camera/camera_140f0a580.h"
#include "americas/src/sub_story/game/peds/peds_14111d360.h"
#include "americas/src/sub_story/game/camera/camera_1411c5d30.h"
#include "americas/src/sub_story/game/task/ai_1412fdfc0.h"
#include "americas/src/sub_story/game/peds/peds_141b3a9e0.h"
#include "americas/src/sub_story/game/stats/stats_141cb41e0.h"
#include "americas/src/sub_story/game/stats/stats_141cb4230.h"
#include "americas/src/sub_story/game/script/script_142226040.h"
#include "americas/src/sub_story/game/animation/animation_142b8fab0.h"
#include "americas/src/sub_story/game/audio/audio_143236df0.h"
#include "americas/src/sub_story/game/audio/audio_143238810.h"
#include "americas/src/sub_story/game/camera/camera_143832940.h"
#include "americas/src/sub_story/game/network/network_143ddc6a0.h"
#include "americas/src/sub_story/game/camera/camera_14416a2f0.h"
#include "americas/src/sub_story/game/scene/scene_144a21e40.h"
#include "americas/src/sub_story/game/scene/scene_144a29090.h"
#include "americas/src/sub_story/game/camera/camera_144b90460.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/camera/camera_144e74830.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/audio/audio_145026220.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae770.h"
#include "americas/src/sub_story/game/scene/scene_1451fccf0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/renderer/renderer_145305070.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/network/network_14571d090.h"
#include "americas/src/sub_story/game/camera/camera_1457f33a0.h"
#include "americas/src/sub_story/game/camera/camera_145876f60.h"
#include "americas/src/sub_story/game/camera/camera_14595fc40.h"
#include "americas/src/sub_story/game/network/network_1459cd0c0.h"
#include "americas/src/sub_story/game/animation/animation_145b58ae0.h"
#include "americas/src/sub_story/game/stats/stats_145e8a0c0.h"

struct class_1465ae7c0 *class_1465ae7c0::ctor(struct s_14416d760_1 *a2)
{
    struct class_1465ae7c0 *self = this;
    struct s_14416d760_1 *v1, *v11;
    uint8_t v2, v3, v4, v5;
    void *v6, *v8, *v9;
    struct s_14416d760_32 *v7;
    struct s_14416d760_33 *v10;

    ((struct class_1465ae2f0 *)((struct class_1465ae2f0 *)self))->ctor(((struct s_141c80690_1 *)(a2)));
    self->vt = ((struct class_1465ae7c0_vtbl *)((void *)&g_1465ae7c0));
    self->f0x2d0_64 = (uint64_t)a2;
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)self)) + 728)));
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)self)) + 756)));
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)self)) + 784)));
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)self)) + 812)));
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)self)) + 840)));
    self->f0x368_64 = 0;
    self->f0x370_32 = 0x1ffff;
    *(v256_u *)(((char *)((void *)self)) + 912) = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0x378_64 = v256(0, 0, 0, 0);
    v1 = (struct s_14416d760_1 *)self->f0x2d0_64;
    *(uint128_t *)(((char *)((void *)self)) + 944) = *(uint128_t *)(((char *)((void *)v1)) + 96);
    self->f0x3c0_64 = v1->f0x124_64;
    self->f0x3c8_64 = v1->f0x12c_64;
    self->f0x3d0_64 = v1->f0x114_64;
    self->f0x3d8_64 = v1->f0x11c_64;
    self->f0x3e0_32 = v1->f0x170_32;
    self->f0x3e4_32 = 0;
    self->f0x3e8_f32 = v1->f0x80_f32 * 0.017453292f;
    self->f0x3ec_64 = 0;
    self->f0x3f4_32 = v1->f0x3c_32;
    self->f0x3f8_32 = 0xffffffff;
    v2 = (self->f0x400_8 & 0xfc) + 1;
    self->f0x400_8 = v2;
    v3 = (v2 & 0xf9) | (v1->f0x112_8 << 2);
    self->f0x400_8 = v3;
    v4 = (v3 & 0xf5) | (v1->f0x113_8 << 3);
    self->f0x400_8 = v4;
    v5 = (v4 & 0xed) | (v1->f0x148_8 << 4);
    self->f0x400_8 = v5;
    self->f0x400_8 = (v5 & 0x1d) | (v1->f0x164_8 << 5);
    v6 = (void *)sub_1411c5ea0(v1->f0x30_32, ((struct class_14659e650 *)(*(uint64_u *)&g_146dc8df0)));
    if (v6 != NULL) {
        v7 = (struct s_14416d760_32 *)sub_1411c5f00(v6, 0xc93e3d5);
        self->f0x378_64 = (uint64_t)v7;
        if (v7 != NULL) {
            v7->f0x64_32 = 0;
        }
    }
    v8 = (void *)sub_1411c5ea0(*(uint32_u *)(self->f0x2d0_64 + 56), ((struct class_14659e650 *)(*(uint64_u *)&g_146ddbaf0)));
    if (v8 != NULL) {
        self->f0x398_64 = sub_1411c5f00(v8, 0x3d211eca);
    }
    v9 = (void *)sub_1411c5ea0(*(uint32_u *)(self->f0x2d0_64 + 52), ((struct class_14659e650 *)(*(uint64_u *)&g_146dc8df0)));
    if (v9 != NULL) {
        v10 = (struct s_14416d760_33 *)sub_1411c5f00(v9, 0xc93e3d5);
        self->f0x380_64 = (uint64_t)v10;
        if (v10 != NULL) {
            v10->f0x64_32 = 0;
        }
    }
    v11 = (struct s_14416d760_1 *)self->f0x2d0_64;
    sub_14416d9b0(self, v11->f0x180_32, v11->f0x184_32);
    return self;
}

void sub_14416d9b0(struct class_1465ae7c0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v2;

    v1 = (void *)sub_1411c5ea0(a2, ((struct class_14659e650 *)(*(uint64_u *)&g_146ddb6f0)));
    if (v1 != NULL) {
        a1->f0x388_64 = sub_1411c5f00(v1, 0xb442603d);
    }
    v2 = (void *)sub_1411c5ea0(a3, ((struct class_14659e650 *)(*(uint64_u *)&g_146ddb6f0)));
    if (v2 != NULL) {
        a1->f0x390_64 = sub_1411c5f00(v2, 0xb442603d);
    }
    return;
}

struct class_1465ae7c0 *class_1465ae7c0::deleting_dtor(uint64_t a2)
{
    struct s_14416da20_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    this->dtor(a2);
    if ((uint32_t)a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149a631f0));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v8 = v5 & 0x7f000000;
    v7 = v5 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0xffffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, ((v3 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v3 == v9;
        if (v3 != v9) {
            v3 = v10 ? v3 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

int8_t class_1465ae7c0__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xd7082681 && a2 != 0x2f96ebcd) {
        v1 = (a2 == 0x3c6946aa) | (a2 == 0xfe12ce88);
    }
    return v1;
}

void *class_1465ae7c0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x2f96ebcd;
    return a2;
}

int8_t class_1465ae7c0::vf23()
{
    struct s_1452dfd90_0 *v1;
    struct s_14416db30_32 *v2, *v3, *v31;
    struct s_14416db30_33 *v4, *v102;
    float v5, v32;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v27, v28, v33, v35, v36, v37, v38, v42, v43, v48, v49, v50, v51, v52, v53, v54, v55, v56,
        v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v77,
        v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96,
        v97, v98, v99;
    uint8_t v26;
    struct s_14416db30_34 *v29;
    struct s_14501bf10_0 *v30;
    uint32_t v34, v41;
    uint64_t v39;
    void *v40, *v45, *v100, *v101;
    struct s_14416db30_35 *v44;
    struct s_145e8a0c0_0 *v46;
    v256_t v47, v76;
    struct s_145e8a0c0_0 *v75;
    uint8_t local_168[64];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[64];

    if (__builtin_expect(!!(this->f0x368_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v1 = (struct s_1452dfd90_0 *)this->f0x368_64;
        if (v1 != NULL) {
            sub_1452dfd90(v1, ((char *)((void *)this)) + 872);
        }
        this->f0x368_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    v2 = (struct s_14416db30_32 *)this->f0x258_64;
    if (v2 == NULL) {
        this->f0x400_8 = this->f0x400_8 & 0xfe;
        return 0 & 1;
    }
    if (!(((uint32_t)28 >> (v2->f0x30_32 & 0x1f)) & 1)) {
        this->f0x400_8 = this->f0x400_8 & 0xfe;
        return 0 & 1;
    }
    if ((this->f0x400_8 & 1) == 0) {
        this->f0x400_8 = this->f0x400_8 & 0xfe;
        return 0 & 1;
    }
    sub_14416e440(this);
    v3 = (struct s_14416db30_32 *)this->f0x258_64;
    if ((uint8_t)sub_14416e530(this, ((struct s_140001440_32 *)(v3)), ((struct s_140066da0_32 *)(local_168))) == 0) {
        this->f0x400_8 = this->f0x400_8 & 0xfe;
        return 0 & 1;
    }
    v4 = (struct s_14416db30_33 *)this->f0x2d0_64;
    v5 = v4->f0x190_f32;
    v6 = (uint128_t)as_u32(v5 * 0.017453292f);
    v7 = (uint128_t)as_u32(v5 * 0.01111111f);
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = (v8 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v10 = v_ftosi_rtz32x4(v_fadd32x4(v8, v9));
    v11 = v_sitof32x4(v10);
    v12 = v_fmuladd32x4(v11, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v11, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v6, v6, 0, 0, 0, 0)));
    v13 = v_fmul32x4(v12, v12);
    v14 = v_fmuladd32x4(v13, v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v15 = v_fmuladd32x4(v_fmul32x4(v13, v12), v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v12);
    v16 = v10 & u128(0x100000001, 0x100000001);
    v17 = v_select32x4(v_eq32x4(v16, 0), v15, v14);
    v18 = v_select32x4(v_sub32x4(0, v16), v15, v14);
    v19 = v_select32x4(v_eq32x4(v10 & u128(0x200000002, 0x200000002), 0), v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000));
    v20 = v_select32x4(v_eq32x4(v_sub32x4(v10, v_eq32x4(v9, v9)) & u128(0x200000002, 0x200000002), 0), v18, v18 ^ u128(0x8000000080000000, 0x8000000080000000));
    v21 = *(uint128_t *)local_168;
    v22 = *(uint128_t *)&local_168[16];
    v23 = v_fmuladd32x4(v22, v19, v_fmul32x4(v20, v21));
    v24 = v_fmuladd32x4(v_fneg32x4(v21), v19, v_fmul32x4(v20, v22));
    *(uint128_t *)local_168 = v23;
    *(uint128_t *)&local_168[16] = v24;
    v25 = *(uint128_t *)(((char *)((void *)v4)) + 80);
    v26 = v4->f0x194_8;
    if ((int8_t)this->f0x400_8 > -1) {
        v27 = v25 ^ u128(0x8000000080000000, 0x8000000080000000);
    } else {
        v27 = v25;
    }
    if (v26 == 0) {
        v27 = v25;
    }
    v28 = v_shuffle32x4(v25, v27, 4, 1, 2, 3);
    v29 = (struct s_14416db30_34 *)sub_14520d610();
    if (v29 != NULL) {
        v30 = (struct s_14501bf10_0 *)sub_144dd7540(v29->f0x9c_32);
        if (v30 != NULL) {
            if (((uint8_t)sub_14501bf10(v30) & v26) == 1) {
                v31 = (struct s_14416db30_32 *)this->f0x258_64;
                if (v31->f0x30_8 == 2 && v31->f0xfa_8 == 0) {
                    v32 = this->f0x3e4_f32;
                    if (0.0f > v32) {
                        v28 = v_shuffle32x4(v28, insert128(0x3f800000, as_u32(f32_fma(f32_min_x86(1.0f, v32 * -0.31830987f), v4->f0x198_f32, as_f32((uint32_t)v27))), 0, 32), 4, 1, 2, 3);
                    }
                }
            }
        }
    }
    v33 = (uint32_t)v28;
    v34 = this->f0x1c_32;
    v35 = v_fmuladd32x4(v_shuffle32x4(v28, v28, 2, 2, 6, 6), *(uint128_u *)&local_168[32], v_fmuladd32x4(v_shuffle32x4(v28, v28, 1, 1, 5, 5), v24, v_fmuladd32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v23, *(uint128_u *)&local_168[48])));
    if (__builtin_expect(!!((uint8_t)sub_141cb4230(v34) == 0), 1)) {
        if ((uint8_t)sub_140005970(((uint64_t)v34 & 0xffffffffffffff00) | this->f0x2c0_8) != 0) goto L_b24;
    }
    local_e8 = v35;
    if ((uint8_t)sub_14416ecd0(((struct s_1400016d0_33 *)(this->f0x268_64)), &local_e8) == 0) {
        this->f0x400_8 = this->f0x400_8 & 0xfe;
        return 0 & 1;
    }
    v4 = (struct s_14416db30_33 *)this->f0x2d0_64;
L_b24:
    if (v4->f0x16d_8 == 1) {
        v36 = *(uint128_t *)&local_168[48];
        local_108 = v35;
        local_f8 = v36;
        if ((uint8_t)sub_14416ed20(this, ((struct s_1400044d0_16 *)(&local_108)), &local_f8, __noarg) != 0) {
            this->f0x400_8 = this->f0x400_8 & 0xfe;
            return 0 & 1;
        }
    }
    v37 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v38 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v37), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v37, v37), v35));
    v39 = v_truncsats32to16x4(v_ftosi_rtz32x4(v38));
    v40 = ((char *)((void *)this)) + 80;
    *(uint128_t *)v40 = v_shuffle32x4(v_shuffle32x4(v35, v_fmuladd32x4(v_fneg32x4(v38), u128(0x4200000042000000, 0x4200000042000000), v35), 4, 5, 2, 3), ((uint128_t)v39 << 64) | v39, 0, 1, 2, 4);
    sub_14416ef40(this, v3, local_168);
    v41 = this->f0x1c_32;
    if (__builtin_expect(!!((uint8_t)sub_141cb4230(v41) == 0), 1)) {
        if ((uint8_t)sub_140005970(((uint64_t)v41 & 0xffffffffffffff00) | this->f0x2c0_8) != 0) goto L_14416dfb6;
    }
    local_118 = *(uint128_t *)(((char *)((void *)this)) + 48);
    v42 = *(uint128_t *)v40;
    v43 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v42, v42, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_128 = v_fmuladd32x4(v_shuffle64x2(v43, v43, 1, 3), 0x4200000042000000, v42);
    if ((uint8_t)sub_14416fe50(&local_128, &local_118) != 0) {
        this->f0x400_8 = this->f0x400_8 & 0xfe;
        return 0 & 1;
    }
L_14416dfb6:
    if ((this->f0x400_8 & 0x40) != 0) {
        v44 = (struct s_14416db30_35 *)this->f0x268_64;
        if (v44 != NULL) {
            v45 = ((char *)((void *)this)) + 32;
            if (v44->f0x30_8 != 2) {
                v46 = (struct s_145e8a0c0_0 *)this->f0x390_64;
                if (v46 == NULL) goto L_14416e1d6;
                v47 = *(v256_u *)v45;
                *(v256_u *)&local_d8[16] = *(v256_u *)(((char *)((void *)this)) + 48);
                *(v256_u *)local_d8 = v47;
                v48 = *(uint128_t *)v40;
                v49 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v48, v48, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)&local_d8[48] = v_fmuladd32x4(v_shuffle64x2(v49, v49, 1, 3), 0x4200000042000000, v48);
                sub_145e8a0c0(v46, ((struct s_140676570_33 *)(local_d8)), 0);
                v50 = *(uint128_t *)&local_d8[16];
                v51 = *(uint128_t *)&local_d8[32];
                v52 = *(uint128_t *)local_d8;
                v53 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
                v54 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
                v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                v56 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                v58 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                v59 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
                v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
                v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
                v62 = rsqrtps(v61);
                v63 = rsqrtps(v58);
                v64 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v62, v62), v61), u128(0x3f0000003f000000, 0x3f0000003f000000)), v62, v62), v52);
                v65 = rsqrtps(v57);
                v66 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v63, v63), v58), u128(0x3f0000003f000000, 0x3f0000003f000000)), v63, v63), v50);
                v67 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v65, v65), v57), u128(0x3f0000003f000000, 0x3f0000003f000000)), v65, v65), v51);
                v68 = v_shuffle32x4(v_fmul32x4(v66, v67), 0, 0, 1, 2, 7);
                v69 = v_shuffle32x4(v_fmul32x4(v64, v67), 0, 0, 1, 2, 7);
                v70 = v_shuffle32x4(v_fmul32x4(v66, v64), 0, 0, 1, 2, 7);
                v71 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
                v72 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
                v73 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
                if (~(v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)) & v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v61, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v58, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v57, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a))) != 0) goto L_14416e1d6;
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v52 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v50 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) goto L_14416e1d6;
                v74 = v_fcmp_olt32x4(v51 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000));
            } else {
                v75 = (struct s_145e8a0c0_0 *)this->f0x388_64;
                if (v75 == NULL) goto L_14416e1d6;
                v76 = *(v256_u *)v45;
                *(v256_u *)&local_d8[16] = *(v256_u *)(((char *)((void *)this)) + 48);
                *(v256_u *)local_d8 = v76;
                v77 = *(uint128_t *)v40;
                v78 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v77, v77, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)&local_d8[48] = v_fmuladd32x4(v_shuffle64x2(v78, v78, 1, 3), 0x4200000042000000, v77);
                sub_145e8a0c0(v75, ((struct s_140676570_33 *)(local_d8)), 0);
                v50 = *(uint128_t *)&local_d8[16];
                v51 = *(uint128_t *)&local_d8[32];
                v52 = *(uint128_t *)local_d8;
                v79 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
                v80 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
                v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
                v82 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
                v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
                v84 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
                v85 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
                v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
                v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
                v88 = rsqrtps(v87);
                v89 = rsqrtps(v84);
                v90 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v88, v88), v87), u128(0x3f0000003f000000, 0x3f0000003f000000)), v88, v88), v52);
                v91 = rsqrtps(v83);
                v92 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v89, v89), v84), u128(0x3f0000003f000000, 0x3f0000003f000000)), v89, v89), v50);
                v93 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v91, v91), v83), u128(0x3f0000003f000000, 0x3f0000003f000000)), v91, v91), v51);
                v94 = v_shuffle32x4(v_fmul32x4(v92, v93), 0, 0, 1, 2, 7);
                v95 = v_shuffle32x4(v_fmul32x4(v90, v93), 0, 0, 1, 2, 7);
                v96 = v_shuffle32x4(v_fmul32x4(v92, v90), 0, 0, 1, 2, 7);
                v97 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
                v98 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
                v99 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
                if (~(v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)) & v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v87, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v84, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v83, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a))) != 0) goto L_14416e1d6;
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v52 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v50 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) goto L_14416e1d6;
                v74 = v_fcmp_olt32x4(v51 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000));
            }
            if ((~(uint8_t)movemask32x4(v74) & 7) == 0) {
                *(uint128_t *)v45 = v52;
                v100 = ((char *)((void *)this)) + 48;
                *(uint128_t *)v100 = v_shuffle32x4(v50, *(uint128_u *)v100, 0, 1, 2, 7);
                v101 = ((char *)((void *)this)) + 64;
                *(uint128_t *)v101 = v_shuffle32x4(v51, *(uint128_u *)v101, 0, 1, 2, 7);
            }
        }
    }
L_14416e1d6:
    sub_14416ffa0(this);
    v102 = (struct s_14416db30_33 *)this->f0x2d0_64;
    this->f0x74_f32 = f32_max_x86(v102->f0x40_f32, 0.01f);
    return this->f0x400_8 & 1;
}

uint64_t class_1465ae7c0::vf28()
{
    if (*(uint8_t *)(this->f0x2d0_64 + 416) == 0) {
        return 0;
    }
    return this->f0x268_64;
}

int8_t class_1465ae7c0::vf36()
{
    return this->f0x400_8 & 1;
}

void sub_14416e440(struct class_1465ae7c0 *a1)
{
    struct s_14416e440_32 *v1;
    struct s_14416e440_33 *v2;
    uint64_t v3;
    struct s_140356ce0_0 *v4;
    uint128_t v5;
    float v6, v7;
    uint32_t v8;

    v1 = (struct s_14416e440_32 *)a1->f0x268_64;
    if (v1 == NULL || v1->f0x30_8 != 3) {
        return;
    }
    v2 = (struct s_14416e440_33 *)sub_1450f21c0(v1->f0x9c_32);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = sub_144ead4e0(v2->f0x8_64, ((void *)(v2->f0x28_64)));
    }
    v4 = (struct s_140356ce0_0 *)a1->f0x380_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_14571d310(v4, (uint8_t)v3);
        v5 = sub_140356ce0(((struct class_1466c83b0 *)(a1->f0x380_64)));
        v6 = as_f32((uint32_t)(~insert128(v5, (uint32_t)-(int32_t)(as_f32((uint32_t)v5) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v5))), 0, 32)));
        if (!(v6 > 0.0f)) {
            v7 = 0.5f;
        } else if (!(1.0f > v6)) {
            v7 = -0.5f;
        } else {
            v7 = as_f32((uint32_t)as_u128(cosf(v6 * 3.1415927f))) * 0.5f;
        }
        a1->f0x3f0_f32 = 0.5f - v7;
    } else {
        if ((uint8_t)v3 != 0) {
            v8 = 0x3f800000;
        } else {
            v8 = 0;
        }
        a1->f0x3f0_32 = v8;
    }
    return;
}

int32_t sub_14416e530(struct class_1465ae7c0 *a1, struct s_14416e530_1 *a2, struct s_14416e530_2 *a3)
{
    uint64_t rbp;
    struct s_14416e530_32 *v1, *v51, *v53, *v76;
    uint128_t v2, v3, v4, v11, v12, v13, v14, v15, v17, v18, v20, v21, v22, v23, v25, v26, v28, v30, v32,
        v33, v34, v38, v42, v43, v44, v45, v46, v47, v48, v49, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v84, v85, v86;
    v256_t v5, v50;
    void *v6, *v16, *v40, *v80;
    struct s_14416e530_33 *v7, *v8;
    struct s_14416e530_34 *v9, *v37, *v54;
    struct s_14416e530_35 *v10;
    struct s_144e40a00_0 *v19;
    struct s_140356ce0_0 *v24;
    float v27, v29, v41;
    uint32_t v31, v39, v79;
    struct s_14501bf10_0 *v35;
    uint64_t v36, v52, v55, v83;
    struct s_14416e530_36 *v74;
    struct s_14416e530_37 *v75;
    struct s_14416e530_38 *v77;
    int16_t v78;
    uint8_t v81;
    struct s_14416e530_39 *v82;
    uint128_t local_f8;
    uint8_t local_e8[64];

    v1 = (struct s_14416e530_32 *)a1->f0x258_64;
    v2 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v4 = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
    v5 = *(v256_u *)(((char *)((void *)v1)) + 64);
    a3->f0x20_64 = v1->f0x60_64;
    a3->f0x28_64 = v1->f0x68_64;
    *(v256_u *)a3 = v5;
    v6 = ((char *)((void *)a3)) + 48;
    *(uint128_t *)v6 = v4;
    v7 = (struct s_14416e530_33 *)sub_14520d610();
    v8 = (struct s_14416e530_33 *)a1->f0x268_64;
    if (v8 == NULL || v8->f0x30_8 != 3) {
        if (v7 == NULL) {
            return 0;
        }
        v8 = v7;
    }
    v9 = (struct s_14416e530_34 *)a1->f0x2d0_64;
    if (v9->f0xa0_8 == 1) {
        v10 = (struct s_14416e530_35 *)sub_144fa1050(v8->f0x9c_32);
        if (__builtin_expect(!!(v9->f0xa1_8 != 1), 1)) {
            if ((uint8_t)sub_140a8d6a0(v10->f0x8_64, 0x34c53e77, ((struct s_140066da0_32 *)(local_e8))) == 0) {
                v9 = (struct s_14416e530_34 *)a1->f0x2d0_64;
                goto L_b18;
            }
            v4 = *(uint128_t *)v6;
        } else {
            sub_144ef49b0(((char *)((void *)v10)) + 16, 1, local_e8);
        }
        v11 = a1->f0x3b0_32;
        v12 = a1->f0x3b4_32;
        v13 = a1->f0x3b8_32;
        v14 = v_fsub32x4(v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)&local_e8[32], v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)&local_e8[16], v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_t *)local_e8, *(uint128_u *)&local_e8[48]))), v4);
        v15 = v_fmul32x4(v14, *(uint128_u *)a3);
        v16 = ((char *)((void *)a3)) + 16;
        v17 = v_fmul32x4(v14, *(uint128_u *)v16);
        v18 = v_fmul32x4(v14, *(uint128_u *)&a3->f0x20_64);
        v19 = (struct s_144e40a00_0 *)sub_1450bb780(a2->f0x9c_32);
        if (v19 == NULL) {
            v20 = 0;
        } else {
            sub_144e40a00(v19, &local_f8);
            v20 = local_f8;
        }
        v21 = v_shuffle32x4(v15, 0, 0, 1, 2, 7);
        v22 = v_shuffle32x4(v17, 0, 0, 1, 2, 7);
        v23 = v_shuffle32x4(v18, 0, 0, 1, 2, 7);
        v24 = (struct s_140356ce0_0 *)a1->f0x378_64;
        v25 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = *(float_u *)(a1->f0x2d0_64 + 156);
        v28 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v29 = v27 * v27;
        if (__builtin_expect(!!(v24 == NULL), 0)) {
            v30 = (uint128_t)(uint32_t)-(int32_t)(v29 <= as_f32((uint32_t)v28)) & 0x3f800000;
        } else {
            if (__builtin_expect(!!((uint8_t)sub_141cb4230(a1->f0x1c_32) == 0), 0)) {
                v31 = (rbp & 0xffffffffffffff00) | a1->f0x2c0_8;
                if ((uint8_t)sub_140005970(v31) != 0) {
                    if ((uint8_t)sub_1459cd3f0(v31, a1->f0x2c4_32) == 0) {
                        sub_14571d310(v24, as_f32((uint32_t)v28) >= v29);
                        v30 = sub_140356ce0(((struct class_1466c83b0 *)(a1->f0x378_64)));
                        goto L_b44;
                    }
                }
            }
            if (!(as_f32((uint32_t)v28) >= v29)) {
                sub_140a64b60(v24);
                v30 = sub_140356ce0(((struct class_1466c83b0 *)(a1->f0x378_64)));
            } else {
                sub_140357920(v24, 1.0f);
                v30 = sub_140356ce0(((struct class_1466c83b0 *)(a1->f0x378_64)));
            }
        }
    L_b44:
        v32 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v33 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v34 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v35 = (struct s_14501bf10_0 *)sub_144dd7540(v8->f0x9c_32);
        if (v35 == NULL) {
            v36 = 120;
        } else if ((uint8_t)sub_14501bf10(v35) != 0) {
            v36 = 112;
        } else {
            v36 = 120;
        }
        v37 = (struct s_14416e530_34 *)a1->f0x2d0_64;
        if (__builtin_expect(!!((uint8_t)sub_141cb4230(a1->f0x1c_32) != 0), 0)) {
            v38 = 0;
        } else {
            v39 = ((uint64_t)v8 & 0xffffffffffffff00) | a1->f0x2c0_8;
            if ((uint8_t)sub_140005970(v39) == 0) {
                v38 = 0;
            } else if ((uint8_t)sub_1459cd3f0(v39, a1->f0x2c4_32) != 0) {
                v38 = 0;
            } else {
                v40 = ((char *)((void *)v37)) + v36;
                v41 = *(float_u *)v40;
                v38 = insert128(v30, as_u32(f32_fma(*(float_u *)(((char *)(v40)) + 4) - v41, as_f32((uint32_t)v30), v41)), 0, 32);
            }
        }
        ((void (*)(FD_ANYARGS))sub_140b6a2b0)(((char *)((void *)a1)) + 728, v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)), v38, v37->f0x98_32, 0,   &v42);
        ((void (*)(FD_ANYARGS))sub_140b6a2b0)(((char *)((void *)a1)) + 756, v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)), v38, *(uint32_u *)(a1->f0x2d0_64 + 152), 0,   &v43);
        ((void (*)(FD_ANYARGS))sub_140b6a2b0)(((char *)((void *)a1)) + 784, v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)), v38, *(uint32_u *)(a1->f0x2d0_64 + 152), 0,   &v44);
        v45 = (uint32_t)v42;
        v46 = (uint32_t)v43;
        v47 = (uint32_t)v44;
        *(uint128_t *)v6 = v_fmuladd32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), *(uint128_u *)&a3->f0x20_64, v_fmuladd32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), *(uint128_u *)v16, v_fmuladd32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), *(uint128_t *)a3, *(uint128_u *)v6)));
        return ((uint64_t)a3 & 0xffffffffffffff00) | 1;
    }
L_b18:
    if (v9->f0x194_8 == 1) {
        v48 = *(uint128_t *)(((char *)((void *)v8)) + 112);
        v49 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v48, v48, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v50 = *(v256_u *)(((char *)((void *)v8)) + 64);
        a3->f0x20_64 = v8->f0x60_64;
        a3->f0x28_64 = v8->f0x68_64;
        *(v256_u *)a3 = v50;
        *(uint128_t *)v6 = v_fmuladd32x4(v_shuffle64x2(v49, v49, 1, 3), 0x4200000042000000, v48);
        if (*(uint8_t *)(a1->f0x2d0_64 + 272) == 1) {
            sub_14546b690(((char *)((void *)a1)) + 872, v8);
        }
        v51 = (struct s_14416e530_32 *)a1->f0x258_64;
        v52 = sub_1441718c0(((struct s_1400016d0_33 *)(v51->f0x30_8 == 2 ? (uint64_t)v51 : 0)), v8);
        a1->f0x400_8 = (a1->f0x400_8 & 0x7f) | ((uint8_t)v52 << 7);
        return ((uint64_t)a3 & 0xffffffffffffff00) | 1;
    }
    v53 = (struct s_14416e530_32 *)a1->f0x258_64;
    if (v9->f0x110_8 == 1 && v53->f0x30_8 == 3) {
        sub_14546b690(((char *)((void *)a1)) + 872, v53);
        v53 = (struct s_14416e530_32 *)a1->f0x258_64;
    }
    if (v53 == NULL) {
        return 0;
    }
    if (v53->f0x30_8 != 2) {
        return 0;
    }
    v54 = (struct s_14416e530_34 *)a1->f0x2d0_64;
    if (v54->f0xa2_8 != 1) {
        if (v54->f0xa4_8 != 1) {
            return 1;
        }
        v55 = sub_143ddc6a0(v8, v53, v6, ((uint64_t)(local_e8)), ((uint64_t)(&local_f8)));
        v56 = *(uint128_t *)(((char *)((void *)v53)) + 112);
        if ((uint8_t)v55 == 0) {
            v57 = a1->f0x3a0_32;
            v58 = a1->f0x3a4_32;
            v59 = a1->f0x3a8_32;
            v60 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v61 = v_fmuladd32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), *(uint128_u *)&v53->f0x60_64, v_fmuladd32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v53)) + 80), v_fmuladd32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v53)) + 64), v56)));
            v62 = v_shuffle32x4(v61, v56, 0, 1, 2, 7);
            v63 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v60), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v60, v60), v62));
            v64 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v63));
            v65 = v_shuffle32x4(v_shuffle32x4(v61, v_fmuladd32x4(v_fneg32x4(v63), u128(0x4200000042000000, 0x4200000042000000), v62), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v56), 0, 1, 2, 7);
            v66 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v65, v65, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)v6 = v_fmuladd32x4(v_shuffle64x2(v66, v66, 1, 3), 0x4200000042000000, v65);
            return 1;
        }
        v67 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v56, v56, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v68 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v67, v67, 1, 3)), 0x4200000042000000, v_fneg32x4(v56)), *(uint128_u *)v6);
        v69 = v_shuffle32x4(v_fmul32x4(v68, *(uint128_u *)(((char *)((void *)v53)) + 64)), 0, 0, 1, 2, 7);
        v70 = v_shuffle32x4(v_fmul32x4(v68, *(uint128_u *)(((char *)((void *)v53)) + 80)), 0, 0, 1, 2, 7);
        v71 = v_shuffle32x4(v_fmul32x4(v68, *(uint128_u *)&v53->f0x60_64), 0, 0, 1, 2, 7);
        v72 = v_fadd32x4(v_shuffle32x4(v71, v70, 0, 2, 4, 6), v_shuffle32x4(v71, v70, 1, 3, 5, 7));
        v73 = v_fadd32x4(v_shuffle32x4(v69, v70, 0, 2, 4, 6), v_shuffle32x4(v69, v70, 1, 3, 5, 7));
        *(uint128_t *)&a1->f0x3a0_32 = v_fadd32x4(v_shuffle32x4(v73, v72, 0, 2, 4, 6), v_shuffle32x4(v73, v72, 1, 3, 5, 7));
        return 1;
    }
    v74 = (struct s_14416e530_36 *)v53->f0x20_64;
    if (v74 == NULL) {
        return 0;
    }
    v75 = (struct s_14416e530_37 *)v74->f0xf8_64;
    if ((uint8_t)(v53->f0xfa_8 - 12) <= 2) {
        v76 = (struct s_14416e530_32 *)sub_143832940(v53);
        v53 = v76 != NULL ? v76 : v53;
    }
    v77 = (struct s_14416e530_38 *)sub_144dd7540(v8->f0x9c_32);
    if (v77 == NULL || v77->f0x898_64 != (uint64_t)v53) {
        return 1;
    }
    v78 = v77->f0xab0_16;
    v79 = v78;
    if (v78 < 0) {
        return 1;
    }
    v80 = ((char *)((void *)v75)) + 8;
    v81 = (uint8_t)sub_1441718c0(v53, v8);
    a1->f0x400_8 = (a1->f0x400_8 & 0x7f) | (v81 << 7);
    if (__builtin_expect(!!(v78 != 0), 1)) {
        if (*(uint8_t *)(a1->f0x2d0_64 + 163) != 0) {
            v82 = (struct s_14416e530_39 *)sub_144eb3780(v53->f0x9c_32);
            if (__builtin_expect(!!(((v82 == NULL) | v81) != 0), 0)) {
                v79 = (int8_t)v75->f0x846_8;
            } else if (sub_145305110(v82->f0x8_64, 1) != 0) {
                v79 = 1;
            } else {
                v79 = (int8_t)v75->f0x846_8;
            }
        }
    }
    v83 = sub_140970550(v80, v79);
    if ((uint32_t)v83 == -1) {
        return 1;
    }
    sub_145026220(((struct class_146699e40 *)(VCALL(v53, 21)(v53, v79))), (uint32_t)v83, local_e8);
    v84 = a1->f0x3b0_32;
    v85 = a1->f0x3b4_32;
    v86 = a1->f0x3b8_32;
    *(uint128_t *)v6 = v_fmuladd32x4(v_shuffle32x4(v86, v86, 0, 0, 0, 0), *(uint128_u *)&local_e8[32], v_fmuladd32x4(v_shuffle32x4(v85, v85, 0, 0, 0, 0), *(uint128_u *)&local_e8[16], v_fmuladd32x4(v_shuffle32x4(v84, v84, 0, 0, 0, 0), *(uint128_t *)local_e8, *(uint128_u *)&local_e8[48])));
    return 1;
}

int32_t sub_14416ecd0(struct s_1441716e0_1 *a1, void *a2)
{
    uint8_t v1, v2;
    uint32_t v3;
    uint128_t local_28;

    v1 = (uint8_t)sub_145b58c10(a1, 0);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        local_28 = *(uint128_t *)a2;
        v2 = (uint8_t)sub_145b58dd0(a1, &local_28, 0);
        v3 = (__clobbered_rcx & 0xffffffffffffff00) | ((v2 == v1) | (v2 == 0));
    } else {
        v3 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
    }
    return v3;
}

int32_t sub_14416ed20(struct class_1465ae7c0 *a1, struct s_14416ed20_1 *a2, void *a3, uint64_t a4)
{
    uint128_t v1, v3, v4;
    uint32_t v2, v7, v9, v11, v13;
    uint64_t v5, v8, v12;
    struct s_14416ed20_32 *v6;
    struct s_14416ed20_33 *v10;
    uint32_t local_9c;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[24];

    v1 = *(uint128_t *)a2;
    v2 = *(uint32_u *)(a1->f0x2d0_64 + 376);
    v3 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v4 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v3), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3, v3), v1));
    v5 = v_truncsats32to16x4(v_ftosi_rtz32x4(v4));
    *(uint128_t *)local_38 = v_shuffle32x4(v_shuffle32x4(v1, v_fmuladd32x4(v_fneg32x4(v4), u128(0x4200000042000000, 0x4200000042000000), v1), 4, 5, 2, 3), ((uint128_t)v5 << 64) | v5, 0, 1, 2, 4);
    *(uint32_u *)&local_38[16] = v2;
    *(uint32_u *)&local_38[20] = 0x3f000000;
    if ((uint8_t)sub_140352630(((struct s_140049ac0_43 *)(local_38)), ((char *)((void *)a1)) + 1016, &local_9c, a4) != 0) {
        v6 = (struct s_14416ed20_32 *)a1->f0x2d0_64;
        if (v6->f0x17c_f32 + as_f32(local_9c) > a2->f0x8_f32) {
            v7 = v6->f0x170_32;
            a1->f0x3e0_32 = v7;
            return ((uint64_t)v7 & 0xffffffffffffff00) | 1;
        }
    }
    v8 = sub_144170570();
    if (v8 == 0) {
        v9 = 0x1ffff;
    } else {
        v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v11 = (uint32_t)((v8 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
        v9 = (*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
    }
    a1->f0x370_32 = v9;
    if (*(uint32_u *)(a1->f0x2d0_64 + 368) == 0) {
        local_48 = *(uint128_t *)a3;
        local_58 = *(uint128_t *)a2;
        v12 = sub_1441705e0(a1, &local_58, &local_48, 0x4200e1934c2, 0, 0);
        return v12;
    }
    local_78 = *(uint128_t *)a2;
    local_68 = *(uint128_t *)a3;
    if ((uint8_t)sub_1441705e0(a1, &local_78, &local_68, 0x20001c2, 8192, 1) != 0) {
        v6 = (struct s_14416ed20_32 *)a1->f0x2d0_64;
        v7 = v6->f0x170_32;
        a1->f0x3e0_32 = v7;
        return ((uint64_t)v7 & 0xffffffffffffff00) | 1;
    }
    local_88 = *(uint128_t *)a3;
    local_98 = *(uint128_t *)a2;
    if ((uint8_t)sub_1441705e0(a1, &local_98, &local_88, 0x4200e1934c0, 0, 0) == 0) {
        a1->f0x3e0_32 = 0;
        return 0;
    }
    v13 = a1->f0x3e0_32 + *(uint32_u *)&g_14a958368;
    a1->f0x3e0_32 = v13;
    return ((uint64_t)v13 & 0xffffffffffffff00) | (uint8_t)(v13 > *(uint32_u *)(a1->f0x2d0_64 + 368));
}

void sub_14416ef40(struct class_1465ae7c0 *a1, struct s_144a29090_2 *a2, void *a3)
{
    struct s_14416ef40_32 *v1, *v5, *v6, *v18, *v32, *v133;
    uint8_t v2, v3, v31, v39, v40, v84, v85, v153;
    uint32_t v4, v14, v81, v200;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v15, v17, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v33, v34, v36, v37, v38, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52,
        v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71,
        v72, v74, v75, v76, v77, v78, v79, v80, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96,
        v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113,
        v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v129, v130, v131, v132,
        v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v146, v147, v148, v149, v150,
        v151, v152, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169,
        v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v186,
        v187, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v201, v202, v203, v204,
        v205, v206, v207, v208, v209, v210, v211, v212, v213, v214, v215, v216, v217, v218, v219, v220,
        v221;
    struct s_1405caa50_0 *v16;
    float v35, v82, v83, v154, v155, v185, v199;
    uint64_t v73, v145;
    v256_t v126;
    void *v127, *v222, *v223;
    struct s_144a29090_0 *v128;
    uint8_t local_158[80];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = (struct s_14416ef40_32 *)a1->f0x2d0_64;
    v2 = a1->f0x400_8;
    v3 = v2;
    v4 = *(uint32_u *)((v2 & 2) == 0 ? (uint64_t)v1 + 168 : (uint64_t)a1 + 1020);
    v5 = (struct s_14416ef40_32 *)sub_14520d610();
    v6 = (struct s_14416ef40_32 *)a1->f0x268_64;
    if (v6 != NULL) {
        v5 = v6->f0x30_8 == 3 ? v6 : v5;
    }
    if (v4 == 0) {
        v7 = 0x3f800000;
        v8 = 0x3f80000000000000;
        v9 = u128(0x3f800000, 0x0);
    } else {
        if (v5 == NULL || v4 != 2) {
            v10 = v1->f0xb0_32;
            v11 = v1->f0xb4_32;
            v12 = v1->f0xb8_32;
            v13 = v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)(((char *)(a3)) + 32), v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)(((char *)(a3)) + 16), v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_t *)a3, *(uint128_u *)(((char *)(a3)) + 48))));
        } else {
            v14 = v1->f0xd4_32;
            if (v14 == 0) {
                local_108 = *(uint128_t *)(((char *)((void *)v5)) + 112);
                sub_144dc3790(&local_108, local_158);
                v15 = *(uint128_t *)local_158;
            } else {
                sub_140a8d6a0(*(uint64_u *)(((char *)(sub_144fa1050(v5->f0x9c_32))) + 8), v14, ((struct s_140066da0_32 *)(local_158)));
                v15 = *(uint128_t *)&local_158[48];
            }
            v16 = (struct s_1405caa50_0 *)sub_1450f21c0(v5->f0x9c_32);
            if (v16 != NULL) {
                sub_1405caa50(v16, local_158);
                v17 = a1->f0x3f0_32;
                v15 = v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)local_158, v15), v15);
            }
            v18 = (struct s_14416ef40_32 *)a1->f0x2d0_64;
            v19 = v18->f0xb0_32;
            v20 = v18->f0xb4_32;
            v21 = v18->f0xb8_32;
            v13 = v_fmuladd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v5)) + 96), v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v5)) + 80), v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v5)) + 64), v15)));
            v3 = a1->f0x400_8;
        }
        v22 = *(uint128_t *)(((char *)((void *)a1)) + 80);
        v23 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v24 = v_fmuladd32x4(v_shuffle64x2(v23, v23, 1, 3), 0x4200000042000000, v22);
        v25 = v_fsub32x4(v13, v24);
        v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = rsqrtps(v28);
        if ((v3 & 0x10) != 0) {
            local_e8 = v13;
            local_f8 = v24;
            if ((uint8_t)sub_144170090(a1, &local_f8, &local_e8) == 0) {
                a1->f0x400_8 = a1->f0x400_8 & 0xfe;
            }
        }
        v30 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v28), v_fmul32x4(v25, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29)), 0x3f800000);
        if (v4 == 2) {
            v31 = a1->f0x400_8;
            if ((v31 & 0x20) != 0) {
                v32 = (struct s_14416ef40_32 *)a1->f0x2d0_64;
                if (v32->f0x16c_8 != 0) {
                    v13 = v_shuffle32x4(v13, 0, 0, 1, 6, 3);
                }
                v33 = v_fsub32x4(v24, v13);
                v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
                v35 = v32->f0x168_f32;
                v36 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7))) > v35 * v35) {
                    a1->f0x400_8 = v31 & 0xfe;
                }
            }
        }
        v37 = *(uint128_t *)(((char *)(a3)) + 16);
        v38 = *(uint128_t *)(((char *)(a3)) + 32);
        v39 = a1->f0x400_8;
        v40 = v39;
        v41 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
        v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
        v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
        v44 = rsqrtps(v43);
        v45 = v_fcmp_olt32x4(0, v43) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), v30);
        v46 = v_shuffle32x4(v45, v45, 1, 2, 4, 7);
        v47 = v_shuffle32x4(v45, v45, 2, 0, 5, 7);
        v48 = v_select32x4(v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v45, v45, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0x3f800000, v_fmuladd32x4(v47, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(0x3f800000, v46)));
        v49 = v_fmuladd32x4(v_fneg32x4(v46), v_shuffle32x4(v48, v48, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v48, v48, 1, 2, 4, 7), v47));
        v50 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
        v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
        v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
        v53 = rsqrtps(v52);
        v54 = v_fmul32x4(v49, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v53, v53), v52), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53));
        v55 = v_shuffle32x4(v54, v54, 2, 0, 5, 7);
        v56 = v_shuffle32x4(v54, v54, 1, 2, 4, 7);
        v57 = v_fmuladd32x4(v_fneg32x4(v56), v47, v_fmul32x4(v55, v46));
        v58 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
        v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
        v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
        v61 = rsqrtps(v60);
        v62 = v_fmul32x4(v57, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v61, v61), v60), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61));
        v63 = v_fmuladd32x4(v_fneg32x4(v55), v_shuffle32x4(v62, v62, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v62, v62, 2, 0, 5, 7), v56));
        v64 = *(uint128_t *)a3;
        v65 = v_shuffle32x4(v_fmul32x4(v37, v63), 0, 0, 1, 2, 7);
        v66 = v_shuffle32x4(v_fmul32x4(v62, v64), 0, 0, 1, 2, 7);
        v67 = v_shuffle32x4(v_fmul32x4(v63, v64), 0, 0, 1, 2, 7);
        v68 = v_shuffle32x4(v_fmul32x4(v38, v63), 0, 0, 1, 2, 7);
        v69 = v_shuffle32x4(v_fmul32x4(v54, v64), 0, 0, 1, 2, 7);
        if ((v39 & 4) != 0) {
            v70 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
            v71 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
            v72 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
            v73 = *(uint64_u *)atan2f;
            v74 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
            v75 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
            v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
            v77 = ((fn_t)v73)(v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000), v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7)), v72, v75);
            ((fn_t)v73)(v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7)),   &v78);
            v79 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32((uint32_t)v76 ^ 0x80000000), as_f32((uint32_t)v76)) + -1.0f), v78, v77);
            if (!(as_f32((uint32_t)v76) > -1.0f)) {
                v80 = 0xbfc90fdb;
            } else if (!(1.0f > as_f32((uint32_t)v76))) {
                v80 = 0x3fc90fdb;
            } else {
                v80 = asinf(v76);
            }
            if ((v39 & 8) != 0) {
                v81 = a1->f0x1c_32;
                v82 = as_f32((uint32_t)v80) * 57.295776f;
                v83 = as_f32((uint32_t)v79) * 57.295776f;
                if (__builtin_expect(!!((uint8_t)sub_141cb4230(v81) == 0), 1)) {
                    if ((uint8_t)sub_140005970(((uint64_t)v81 & 0xffffffffffffff00) | a1->f0x2c0_8) != 0) {
                        if (a1->f0x3d0_f32 > v82 || v82 > a1->f0x3d4_f32) {
                            v84 = v39 & 0xfe;
                            a1->f0x400_8 = v84;
                            v40 = v84;
                        }
                        if (a1->f0x3d8_f32 > v83) {
                            a1->f0x400_8 = v40 & 0xfe;
                            goto L_14416f530;
                        }
                        if (!(v83 > a1->f0x3dc_f32)) goto L_14416f530;
                        a1->f0x400_8 = v40 & 0xfe;
                        goto L_14416f530;
                    }
                }
                if (a1->f0x3c0_f32 > v82 || v82 > a1->f0x3c4_f32) {
                    v85 = v39 & 0xfe;
                    a1->f0x400_8 = v85;
                    v40 = v85;
                }
                if (a1->f0x3c8_f32 > v83) {
                    a1->f0x400_8 = v40 & 0xfe;
                } else if (v83 > a1->f0x3cc_f32) {
                    a1->f0x400_8 = v40 & 0xfe;
                }
            }
        L_14416f530:
            v86 = v_fmul32x4(v_shuffle32x4(*(uint128_u *)&a1->f0x3d8_32, (uint128_t)a1->f0x3d0_32, 0, 4, 2, 3), u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
            v87 = v_shuffle32x4(v79, v80, 0, 4, 2, 3);
            v88 = v_select32x4(v_fcmp_olt32x4(v87, v86), v86, v_fmin_x86_32x4(v_fmul32x4(v_shuffle32x4(*(uint128_u *)&a1->f0x3dc_32, (uint128_t)a1->f0x3d4_32, 0, 4, 2, 3), u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35)), v87));
            v89 = sinf(v88);
            v90 = v_shuffle32x4(v88, v88, 1, 1, 3, 3);
            v91 = sinf(v90);
            v92 = cosf(v90);
            v93 = cosf(v88);
            v94 = insert128(v89, as_u32(as_f32((uint32_t)v89) * as_f32((uint32_t)v92 ^ 0x80000000)), 0, 32);
            v95 = v_shuffle32x4(v_shuffle32x4(v94, insert128(v92, as_u32(as_f32((uint32_t)v92) * as_f32((uint32_t)v93)), 0, 32), 0, 4, 2, 3), v91, 0, 1, 4, 3);
            v96 = v_shuffle32x4(v_fmul32x4(v95, v95), 0, 0, 1, 2, 7);
            v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
            v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
            v99 = rsqrtps(v98);
            v100 = v_fcmp_olt32x4(0, v98) & v_fmul32x4(v_shuffle32x4(v95, v94, 0, 1, 2, 4), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v99, v99), v98), u128(0x3f0000003f000000, 0x3f0000003f000000)), v99, v99));
            v101 = v_shuffle32x4(v100, v100, 1, 2, 4, 7);
            v102 = v_shuffle32x4(v100, v100, 2, 0, 5, 7);
            v103 = v_select32x4(v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v100, v100, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0x3f800000, v_fmuladd32x4(v102, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(0x3f800000, v101)));
            v104 = v_fmuladd32x4(v_fneg32x4(v101), v_shuffle32x4(v103, v103, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v103, v103, 1, 2, 4, 7), v102));
            v105 = v_shuffle32x4(v_fmul32x4(v104, v104), 0, 0, 1, 2, 7);
            v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
            v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
            v108 = rsqrtps(v107);
            v9 = v_fmul32x4(v104, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v108, v108), v107), u128(0x3f0000003f000000, 0x3f0000003f000000)), v108, v108));
            v109 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
            v110 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
            v111 = v_fmuladd32x4(v_fneg32x4(v110), v102, v_fmul32x4(v109, v101));
            v112 = v_shuffle32x4(v_fmul32x4(v111, v111), 0, 0, 1, 2, 7);
            v113 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
            v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
            v115 = rsqrtps(v114);
            v7 = v_fmul32x4(v111, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v115, v115), v114), u128(0x3f0000003f000000, 0x3f0000003f000000)), v115, v115));
            v8 = v_fmuladd32x4(v_fneg32x4(v109), v_shuffle32x4(v7, v7, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 7), v110));
        } else {
            v116 = v_fadd32x4(v_shuffle32x4(v68, v65, 0, 2, 4, 6), v_shuffle32x4(v68, v65, 1, 3, 5, 7));
            v117 = v_fadd32x4(v_shuffle32x4(v67, v65, 0, 2, 4, 6), v_shuffle32x4(v67, v65, 1, 3, 5, 7));
            v118 = v_shuffle32x4(v_fmul32x4(v37, v54), 0, 0, 1, 2, 7);
            v119 = v_shuffle32x4(v_fmul32x4(v37, v62), 0, 0, 1, 2, 7);
            v120 = v_shuffle32x4(v_fmul32x4(v38, v62), 0, 0, 1, 2, 7);
            v121 = v_shuffle32x4(v_fmul32x4(v38, v54), 0, 0, 1, 2, 7);
            v122 = v_fadd32x4(v_shuffle32x4(v120, v119, 0, 2, 4, 6), v_shuffle32x4(v120, v119, 1, 3, 5, 7));
            v123 = v_fadd32x4(v_shuffle32x4(v66, v119, 0, 2, 4, 6), v_shuffle32x4(v66, v119, 1, 3, 5, 7));
            v124 = v_fadd32x4(v_shuffle32x4(v121, v118, 0, 2, 4, 6), v_shuffle32x4(v121, v118, 1, 3, 5, 7));
            v125 = v_fadd32x4(v_shuffle32x4(v69, v118, 0, 2, 4, 6), v_shuffle32x4(v69, v118, 1, 3, 5, 7));
            v7 = v_fadd32x4(v_shuffle32x4(v123, v122, 0, 2, 4, 6), v_shuffle32x4(v123, v122, 1, 3, 5, 7));
            v8 = v_fadd32x4(v_shuffle32x4(v117, v116, 0, 2, 4, 6), v_shuffle32x4(v117, v116, 1, 3, 5, 7));
            v9 = v_fadd32x4(v_shuffle32x4(v125, v124, 0, 2, 4, 6), v_shuffle32x4(v125, v124, 1, 3, 5, 7));
        }
    }
    v126 = *(v256_u *)a3;
    v127 = ((char *)(a3)) + 32;
    *(v256_u *)&local_158[32] = *(v256_u *)v127;
    *(v256_u *)local_158 = v126;
    v128 = (struct s_144a29090_0 *)a1->f0x398_64;
    if (__builtin_expect(!!(v128 != NULL), 0)) {
        sub_144a29090(v128, local_158, a2);
    }
    v129 = *(uint128_t *)local_158;
    v130 = *(uint128_t *)&local_158[16];
    v131 = (uint32_t)v7;
    v132 = *(uint128_t *)&local_158[32];
    v133 = (struct s_14416ef40_32 *)a1->f0x2d0_64;
    v134 = (uint32_t)v8;
    v135 = (uint32_t)v9;
    v136 = v_fmuladd32x4(v132, v_shuffle32x4(v7, v7, 2, 2, 6, 6), v_fmuladd32x4(v130, v_shuffle32x4(v7, v7, 1, 1, 5, 5), v_fmul32x4(v129, v_shuffle32x4(v131, v131, 0, 0, 0, 0))));
    v137 = v_shuffle32x4(v8, v8, 2, 2, 6, 6);
    v138 = v_fmuladd32x4(v132, v137, v_fmuladd32x4(v130, v_shuffle32x4(v8, v8, 1, 1, 5, 5), v_fmul32x4(v129, v_shuffle32x4(v134, v134, 0, 0, 0, 0))));
    v139 = v_fmuladd32x4(v132, v_shuffle32x4(v9, v9, 2, 2, 6, 6), v_fmuladd32x4(v130, v_shuffle32x4(v9, v9, 1, 1, 5, 5), v_fmul32x4(v129, v_shuffle32x4(v135, v135, 0, 0, 0, 0))));
    v140 = v_shuffle64x2(v138, v138, 1, 2);
    if (__builtin_expect(!!(v133->f0x134_8 == 1), 1)) {
        v141 = v_shuffle32x4(v_fmul32x4(v139, *(uint128_u *)(((char *)(a3)) + 16)), 0, 0, 1, 2, 7);
        v142 = v_shuffle32x4(v_fmul32x4(v139, *(uint128_u *)a3), 0, 0, 1, 2, 7);
        v143 = v_fadd32x4(v_shuffle32x4(v141, v141, 0, 2, 4, 6), v_shuffle32x4(v141, v141, 1, 3, 5, 7));
        v144 = v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7));
        v145 = *(uint64_u *)atan2f;
        v146 = v_shuffle32x4(v_fmul32x4(v139, *(uint128_u *)v127), 0, 0, 1, 2, 7);
        v147 = v_fadd32x4(v_shuffle32x4(v146, v146, 0, 2, 4, 6), v_shuffle32x4(v146, v146, 1, 3, 5, 7));
        v148 = ((fn_t)v145)(v_fadd32x4(v_shuffle32x4(v144, v144, 0, 2, 4, 6), v_shuffle32x4(v144, v144, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000), v_fadd32x4(v_shuffle32x4(v147, v147, 0, 2, 4, 6), v_shuffle32x4(v147, v147, 1, 3, 5, 7)), v137, v129);
        v149 = ((fn_t)v145)(v138 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v138, v138, 1, 1, 3, 3));
        v150 = ((fn_t)v145)(v139, v136);
        v151 = v_shuffle32x4(v140, v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7)), 0, 4, -1, -1);
        v152 = v_fcmp_ole32x4(0, v_fadd32x4(v_fmax_x86_32x4(v151 ^ u128(0x8000000080000000, 0x8000000080000000), v151), u128(0xbf800000bf800000, 0xbf800000bf800000)));
        v153 = movemask64x2(v_shuffle32x4(v152, v152, 0, 0, 5, 5));
        if ((v153 & 2) != 0) {
            v148 = 0;
        }
        if ((v153 & 1) != 0) {
            v154 = as_f32((uint32_t)v150);
        } else {
            v154 = as_f32((uint32_t)v149);
        }
        *(uint128_t *)&local_158[64] = v148;
        if (!(as_f32((uint32_t)v140) > -1.0f)) {
            v155 = -1.5707964f;
        } else if (!(1.0f > as_f32((uint32_t)v140))) {
            v155 = 1.5707964f;
        } else {
            v155 = as_f32((uint32_t)as_u128(asinf(v140)));
        }
        v156 = (uint128_t)as_u32(v154 * 0.63661975f);
        v157 = v_shuffle32x4(v156, v156, 0, 0, 0, 0);
        v158 = v_ftosi_rtz32x4(v_fadd32x4(v157, (v157 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v159 = v_sitof32x4(v158);
        v160 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v159, v_fmuladd32x4(v159, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v154), (uint128_t)as_u32(v154), 0, 0, 0, 0)));
        v161 = v_fmul32x4(v160, v160);
        v162 = v_fmuladd32x4(v_fmul32x4(v161, v160), v_fmuladd32x4(v161, v_fmuladd32x4(v161, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v160);
        v163 = v_fmuladd32x4(v161, v_fmuladd32x4(v161, v_fmuladd32x4(v161, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v164 = v158 & u128(0x100000001, 0x100000001);
        v165 = v_select32x4(v_eq32x4(v164, 0), v162, v163);
        v166 = v_select32x4(v_sub32x4(0, v164), v162, v163);
        v167 = v_select32x4(v_eq32x4(v158 & u128(0x200000002, 0x200000002), 0), v165, v165 ^ u128(0x8000000080000000, 0x8000000080000000));
        v168 = v_select32x4(v_eq32x4(v_sub32x4(v158, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v166, v166 ^ u128(0x8000000080000000, 0x8000000080000000));
        v169 = v_fmuladd32x4(v167, 0x3f80000000000000, v_fmul32x4(0x3f800000, v168));
        v170 = v_fmuladd32x4(v_fneg32x4(v167), 0x3f800000, v_fmul32x4(0x3f80000000000000, v168));
        v171 = (uint128_t)as_u32(v155 * 0.63661975f);
        v172 = v_shuffle32x4(v171, v171, 0, 0, 0, 0);
        v173 = v_ftosi_rtz32x4(v_fadd32x4(v172, (v172 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v174 = v_sitof32x4(v173);
        v175 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v174, v_fmuladd32x4(v174, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v155), (uint128_t)as_u32(v155), 0, 0, 0, 0)));
        v176 = v_fmul32x4(v175, v175);
        v177 = v_fmuladd32x4(v_fmul32x4(v176, v175), v_fmuladd32x4(v176, v_fmuladd32x4(v176, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v175);
        v178 = v_fmuladd32x4(v176, v_fmuladd32x4(v176, v_fmuladd32x4(v176, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v179 = v173 & u128(0x100000001, 0x100000001);
        v180 = v_select32x4(v_eq32x4(v179, 0), v177, v178);
        v181 = v_select32x4(v_sub32x4(0, v179), v177, v178);
        v182 = v_select32x4(v_eq32x4(v173 & u128(0x200000002, 0x200000002), 0), v180, v180 ^ u128(0x8000000080000000, 0x8000000080000000));
        v183 = v_select32x4(v_eq32x4(v_sub32x4(v173, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v181, v181 ^ u128(0x8000000080000000, 0x8000000080000000));
        v138 = v_fmuladd32x4(v182, u128(0x3f800000, 0x0), v_fmul32x4(v170, v183));
        v184 = v_fmuladd32x4(v_fneg32x4(v182), v170, v_fmul32x4(u128(0x3f800000, 0x0), v183));
        v185 = as_f32((uint32_t)*(uint128_t *)&local_158[64]);
        v186 = (uint128_t)as_u32(v185 * 0.63661975f);
        v187 = v_shuffle32x4(v186, v186, 0, 0, 0, 0);
        v188 = v_ftosi_rtz32x4(v_fadd32x4(v187, (v187 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v189 = v_sitof32x4(v188);
        v190 = v_fmuladd32x4(v189, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v189, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v185), (uint128_t)as_u32(v185), 0, 0, 0, 0)));
        v191 = v_fmul32x4(v190, v190);
        v192 = v_fmuladd32x4(v191, v_fmuladd32x4(v191, v_fmuladd32x4(v191, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v193 = v_fmuladd32x4(v_fmul32x4(v191, v190), v_fmuladd32x4(v191, v_fmuladd32x4(v191, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v190);
        v194 = v188 & u128(0x100000001, 0x100000001);
        v195 = v_select32x4(v_eq32x4(v194, 0), v193, v192);
        v196 = v_select32x4(v_sub32x4(0, v194), v193, v192);
        v197 = v_select32x4(v_eq32x4(v188 & u128(0x200000002, 0x200000002), 0), v195, v195 ^ u128(0x8000000080000000, 0x8000000080000000));
        v198 = v_select32x4(v_eq32x4(v_sub32x4(v188, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v196, v196 ^ u128(0x8000000080000000, 0x8000000080000000));
        v140 = v_shuffle64x2(v138, v138, 1, 2);
        v139 = v_fmuladd32x4(v197, v169, v_fmul32x4(v184, v198));
        v136 = v_fmuladd32x4(v_fneg32x4(v184), v197, v_fmul32x4(v198, v169));
    }
    if (v133->f0x135_8 == 1) {
        if (!(as_f32((uint32_t)v140) > -1.0f)) {
            v199 = -90.0f;
        } else if (!(1.0f > as_f32((uint32_t)v140))) {
            v199 = 90.0f;
        } else {
            v199 = as_f32((uint32_t)as_u128(asinf(v140))) * 57.295776f;
        }
        v200 = a1->f0x1c_32;
        if (__builtin_expect(!!((uint8_t)sub_141cb4230(v200) == 0), 1)) {
            if ((uint8_t)sub_140005970(((uint64_t)v200 & 0xffffffffffffff00) | a1->f0x2c0_8) != 0) {
                if (v133->f0x140_f32 > v199) {
                    a1->f0x400_8 = a1->f0x400_8 & 0xfe;
                    goto L_b72;
                }
                if (v199 > v133->f0x144_f32) {
                    a1->f0x400_8 = a1->f0x400_8 & 0xfe;
                    goto L_b72;
                }
                goto L_b72;
            }
        }
        if (v133->f0x138_f32 > v199) {
            a1->f0x400_8 = a1->f0x400_8 & 0xfe;
        } else if (v199 > v133->f0x13c_f32) {
            a1->f0x400_8 = a1->f0x400_8 & 0xfe;
        }
    }
L_b72:
    v201 = v_shuffle32x4(v_fmul32x4(v139, v139), 0, 0, 1, 2, 7);
    v202 = v_shuffle32x4(v_fmul32x4(v138, v138), 0, 0, 1, 2, 7);
    v203 = v_fadd32x4(v_shuffle32x4(v202, v202, 0, 2, 4, 6), v_shuffle32x4(v202, v202, 1, 3, 5, 7));
    v204 = v_fadd32x4(v_shuffle32x4(v201, v201, 0, 2, 4, 6), v_shuffle32x4(v201, v201, 1, 3, 5, 7));
    v205 = v_fadd32x4(v_shuffle32x4(v204, v204, 0, 2, 4, 6), v_shuffle32x4(v204, v204, 1, 3, 5, 7));
    v206 = v_fadd32x4(v_shuffle32x4(v203, v203, 0, 2, 4, 6), v_shuffle32x4(v203, v203, 1, 3, 5, 7));
    v207 = v_shuffle32x4(v_fmul32x4(v136, v136), 0, 0, 1, 2, 7);
    v208 = v_fadd32x4(v_shuffle32x4(v207, v207, 0, 2, 4, 6), v_shuffle32x4(v207, v207, 1, 3, 5, 7));
    v209 = v_fadd32x4(v_shuffle32x4(v208, v208, 0, 2, 4, 6), v_shuffle32x4(v208, v208, 1, 3, 5, 7));
    v210 = rsqrtps(v209);
    v211 = rsqrtps(v206);
    v212 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v210, v210), v209), u128(0x3f0000003f000000, 0x3f0000003f000000)), v210, v210), v136);
    v213 = rsqrtps(v205);
    v214 = v_fmul32x4(v138, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v211, v211), v206), u128(0x3f0000003f000000, 0x3f0000003f000000)), v211, v211));
    v215 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v213, v213), v205), u128(0x3f0000003f000000, 0x3f0000003f000000)), v213, v213), v139);
    v216 = v_shuffle32x4(v_fmul32x4(v215, v214), 0, 0, 1, 2, 7);
    v217 = v_shuffle32x4(v_fmul32x4(v212, v215), 0, 0, 1, 2, 7);
    v218 = v_shuffle32x4(v_fmul32x4(v212, v214), 0, 0, 1, 2, 7);
    v219 = v_fadd32x4(v_shuffle32x4(v216, v216, 0, 2, 4, 6), v_shuffle32x4(v216, v216, 1, 3, 5, 7));
    v220 = v_fadd32x4(v_shuffle32x4(v217, v217, 0, 2, 4, 6), v_shuffle32x4(v217, v217, 1, 3, 5, 7));
    v221 = v_fadd32x4(v_shuffle32x4(v218, v218, 0, 2, 4, 6), v_shuffle32x4(v218, v218, 1, 3, 5, 7));
    if (~(v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v221, v221, 0, 2, 4, 6), v_shuffle32x4(v221, v221, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v220, v220, 0, 2, 4, 6), v_shuffle32x4(v220, v220, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_shuffle32x4(v219, v219, 0, 2, 4, 6), v_shuffle32x4(v219, v219, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)) & v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v209, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v206, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v205, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a))) != 0) {
        return;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v136 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v138 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v139 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                *(uint128_t *)(((char *)((void *)a1)) + 32) = v136;
                v222 = ((char *)((void *)a1)) + 48;
                *(uint128_t *)v222 = v_shuffle32x4(v138, *(uint128_u *)v222, 0, 1, 2, 7);
                v223 = ((char *)((void *)a1)) + 64;
                *(uint128_t *)v223 = v_shuffle32x4(v139, *(uint128_u *)v223, 0, 1, 2, 7);
            }
        }
    }
    return;
}

uint64_t sub_14416fe50(void *a1, void *a2)
{
    void *v1, *v2;
    uint128_t v3, v5, v7, v9, v10, v11, v12;
    struct s_14416fe50_33 *v4;
    float v6;
    uint64_t v8;
    uint32_t v13;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (void *)sub_144e76200();
    VCALL(v1, 24)(v1, &local_68);
    v2 = (void *)sub_144e76200();
    VCALL(v2, 25)(v2, &local_78);
    v3 = local_68;
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v3, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), u128(0x4880000046a8c000, 0x4880000048800000)) & v_fcmp_ole32x4(u128(0x4880000046a8c000, 0x4880000048800000), v_fadd32x4(v3, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) == 0) {
        sub_144f2b0e0(&local_58);
        local_68 = local_58;
        sub_1451fccf0(&local_58);
        local_78 = local_58;
    }
    v4 = ((struct s_142b8fab0_0 *)(*(ptr_u *)(((char *)(sub_144e74830())) + 16)));
    v5 = local_78;
    v6 = v4->f0x44_f32;
    local_48 = *(uint128_t *)a2;
    local_38 = v5;
    v7 = sub_144a228f0(&local_38, &local_48);
    if (f32_max_x86(as_f32((uint32_t)(v7 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v7)) >= v6 * 0.017453292f) {
        v8 = 0;
    } else {
        v9 = v4->f0x48_32;
        v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
        v12 = *(uint128_t *)a1;
        v11 = local_68;
        v13 = movemask32x4(v_fcmp_ole32x4(v_fsub32x4(v11, v10), v12) & v_fcmp_ole32x4(v12, v_fadd32x4(v11, v10)));
        v8 = ((uint64_t)v13 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v13 & 7) == 0);
    }
    return v8;
}

void sub_14416ffa0(struct class_1465ae7c0 *a1)
{
    struct s_14416ffa0_32 *v1, *v2, *v4;
    uint128_t v3, v6, v7;
    float v5;

    v1 = (struct s_14416ffa0_32 *)a1->f0x280_64;
    v2 = (struct s_14416ffa0_32 *)a1->f0x278_64;
    if (((uint64_t)v1 | (uint64_t)v2) == 0) {
        v3 = *(uint32_u *)(a1->f0x2d0_64 + 60);
    } else {
        v4 = v1 != NULL ? v1 : v2;
        if (v4->f0x64_8 != 1) {
            v3 = *(uint32_u *)(a1->f0x2d0_64 + 60);
        } else {
            v5 = v4->f0x60_f32;
            if (!(as_f32(as_u32(v5) & 0x7fffffff) > 1e-6f)) {
                v6 = 0x42340000;
            } else {
                v7 = atanf(12.0f / v5);
                v6 = insert128(v7, as_u32(as_f32((uint32_t)v7) * 114.59155f), 0, 32);
            }
            v3 = v_select32x4(insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) < 1.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x43020000, as_u32(f32_min_x86(130.0f, as_f32((uint32_t)v6))), 0, 32));
        }
    }
    a1->f0x3f4_32 = v3;
    if (__builtin_expect(!!(!(as_f32((uint32_t)v3) >= 1.0f) || !(130.0f >= as_f32((uint32_t)v3))), 0)) {
        v3 = v_select32x4(insert128(v3, (uint32_t)-(int32_t)(as_f32((uint32_t)v3) < 1.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x43020000, as_u32(f32_min_x86(130.0f, as_f32((uint32_t)v3))), 0, 32));
    }
    a1->f0x70_32 = v3;
    return;
}

int8_t sub_144170090(struct class_1465ae7c0 *a1, void *a2, void *a3)
{
    uint64_t v1, v2, v8;
    bool v3;
    float v4;
    struct s_144170090_32 *v5;
    uint8_t v6, v10;
    void *v7;
    int64_t v9;
    uint8_t local_39;
    uint128_t local_38;
    uint128_t local_28;

    local_39 = 0;
    local_28 = *(uint128_t *)a3;
    local_38 = *(uint128_t *)a2;
    v1 = sub_144170180(a1, &local_38, &local_28, &local_39);
    v2 = sub_141cb4230(a1->f0x1c_32);
    v3 = (uint8_t)v1 == 0;
    if (v3 || (uint8_t)v2 == 0) {
        if (!(v3)) {
            v4 = (float)(int64_t)(uint64_t)(*(uint32_u *)&g_14a958358 - *(uint32_u *)&g_14a958360) + a1->f0x3ec_f32;
            a1->f0x3ec_f32 = v4;
        } else {
            a1->f0x3ec_32 = 0;
            v4 = 0.0f;
        }
        v5 = (struct s_144170090_32 *)a1->f0x2d0_64;
        v6 = 1;
        if (v5->f0x154_8 == 1 && local_39 == 1 && v4 > (float)(int64_t)(uint64_t)v5->f0x158_32) {
            v6 = 0;
        }
        v7 = (void *)sub_144e76200();
        v8 = VCALL(v7, 5)(v7);
        v9 = *(uint32_u *)(a1->f0x2d0_64 + ((uint64_t)(uint8_t)v8 << 2) + 332);
        v10 = !(a1->f0x3ec_f32 > (float)v9) & v6;
    } else {
        v10 = 0;
    }
    return v10;
}

int32_t sub_144170180(struct class_1465ae7c0 *a1, void *a2, void *a3, void *a4)
{
    uint32_t v1;
    uint64_t v2, v10, v17, v18, v22, v23, v24;
    v256_t v3, v4, v5, v6, v7, v8;
    uint16_t v9;
    struct s_144170180_33 *v11, *v13;
    void *v12, *v21;
    struct s_144170180_35 *v14, *v15;
    bool v16;
    uint128_t v19, v20;
    uint128_t local_df8;
    uint128_t local_de8;
    uint8_t local_dd8[16];
    uint8_t local_dc8[40];
    uint8_t local_da0[1224];
    uint8_t local_8d8[40];
    uint8_t local_8b0[1133];
    uint8_t local_438[400];
    uint8_t local_2a8[572];

    *(uint32_u *)&local_438[368] = 0;
    *(uint128_u *)&local_438[376] = 0;
    *(ptr_u *)&local_438[392] = local_2a8;
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_2a8[568] = 0;
    sub_1451ae520(((struct s_14010a590_0 *)(local_dc8)));
    if (*(uint8_t *)(*(uint64_u *)local_dc8 + 30) != 3) {
        memcpy(local_8d8, local_dc8, 1264);
    } else {
        v1 = *(uint32_u *)&local_dc8[36];
        *(v256_u *)local_8d8 = *(v256_u *)local_dc8;
        *(uint64_u *)&local_8d8[32] = 256;
        if (v1 != 0) {
            v2 = (uint64_t)v1 << 2;
            if (v1 >= 257) {
                *(uint32_u *)&local_8d8[32] = v1;
            }
            memcpy(local_8b0, local_da0, v2);
            *(uint32_u *)&local_8d8[36] = v1;
        }
        v3 = *(v256_u *)&local_da0[1024];
        v4 = *(v256_u *)&local_da0[1101];
        v5 = *(v256_u *)&local_da0[1088];
        *(v256_u *)&local_8b0[1056] = *(v256_u *)&local_da0[1056];
        v6 = *(v256_u *)&local_da0[1144];
        *(v256_u *)&local_8b0[1101] = v4;
        *(v256_u *)&local_8b0[1088] = v5;
        *(v256_u *)&local_8b0[1024] = v3;
        v7 = *(v256_u *)&local_da0[1176];
        *(v256_u *)local_438 = v6;
        v8 = *(v256_u *)&local_da0[1192];
        *(v256_u *)&local_438[32] = v7;
        *(v256_u *)&local_438[48] = v8;
    }
    *(ptr_u *)local_8d8 = local_438;
    *(uint64_u *)&local_dc8[16] = 0;
    *(uint128_t *)local_dc8 = 0;
    *(uint64_u *)&local_dc8[24] = 0x20ffffffff;
    *(uint32_u *)&local_dc8[32] = 0;
    *(uint8_t *)&local_dc8[36] = 0;
    *(ptr_u *)&local_438[376] = local_dc8;
    sub_144ec6720();
    v9 = *(uint16_u *)&local_dc8[28];
    v10 = (uint32_t)v9 << 6;
    v11 = (struct s_144170180_33 *)sub_144f97130(v10);
    if (__builtin_expect(!!(v9 != 0 && v11 != NULL), 1)) {
        v12 = ((char *)((void *)v11)) + v10;
        v13 = v11;
        do {
            *(v256_u *)(((char *)((void *)v13)) + 16) = v256(0, 0, 0, 0);
            *(v256_u *)v13 = v256(0, 0, 0, 0);
            v13->f0x20_64 = 0xffffffff00000000;
            v13->f0x28_16 = 0xffff;
            v13 = ((struct s_1400dd220_37 *)(((char *)((void *)v13)) + 64));
        } while (v13 != v12);
    }
    *(ptr_u *)local_dc8 = v11;
    sub_144ec6670();
    *(uint8_t *)&local_dc8[36] = 1;
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8d8)), ((void *)(*(uint64_u *)local_dc8)), *(uint16_u *)&local_dc8[28], 0);
    *(ptr_u *)(*(uint64_u *)local_8d8 + 16) = local_dc8;
    *(uint64_u *)&local_8b0[1096] = 68;
    *(uint64_u *)&local_8b0[1104] = 0x400000;
    v14 = (struct s_144170180_35 *)sub_14520d610();
    v15 = (struct s_144170180_35 *)a1->f0x268_64;
    v16 = v15 == NULL;
    if (!v16) {
        v14 = v15->f0x30_8 == 3 ? v15 : v14;
    }
    v17 = (a1->f0x400_8 & 2) != 0 ? (uint64_t)a1 + 1020 : a1->f0x2d0_64 + 168;
    if (v14 != NULL && *(uint32_u *)v17 == 2) {
        if (v16) {
            sub_144f64030(((struct s_140095710_0 *)(local_8d8)), v14, 0);
        } else if (v15->f0x30_8 != 3) {
            sub_144f64030(((struct s_140095710_0 *)(local_8d8)), v14, 0);
        } else {
            v18 = ((uint64_t)(sub_14416b480(v15->f0x9c_32)));
            if (v18 == 0) {
                sub_144f64030(((struct s_140095710_0 *)(local_8d8)), v14, 0);
            } else {
                *(ptr_u *)local_dd8 = v14;
                *(uint64_u *)&local_dd8[8] = v18;
                sub_1451ae770(((struct s_140095710_0 *)(local_8d8)), local_dd8, 2, 0);
            }
        }
    }
    v20 = *(uint128_t *)a3;
    v19 = *(uint128_t *)a2;
    v21 = (void *)sub_144febb80(local_8d8);
    local_df8 = v20;
    local_de8 = v19;
    sub_1451ae4b0(v21, &local_de8, &local_df8);
    v22 = sub_1400d0610(((struct s_140095710_0 *)(local_8d8)), 0);
    if (*(uint16_u *)&local_dc8[30] != 0) {
        v23 = sub_14540d1f0(*(uint32_u *)(*(uint64_u *)local_dc8 + 32));
        if (v23 != 0 && v23 == a1->f0x258_64) {
            *(uint8_t *)a4 = 1;
        }
    }
    sub_144e510e0(((struct class_1463708a0 *)(local_dc8)));
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_438[388] = 0;
    v24 = *(uint64_u *)&local_438[392];
    if (__builtin_expect(!!((uint64_t)local_2a8 != v24 && v24 != 0), 0)) {
        sub_144d9c130(v24);
    }
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_438[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8d8)));
    return v22;
}

uint64_t sub_144170570(void)
{
    struct s_144170570_32 *v1;
    struct s_144170570_33 *v2;
    uint32_t v3, v5, v6;
    struct s_144170570_34 *v4;

    v1 = (struct s_144170570_32 *)sub_14520d610();
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = (struct s_144170570_33 *)sub_145876f60(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x70_32;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) == 0 && (v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
            return v5 * v4->f0x8_32 + v4->f0x0_64;
        }
    }
    return 0;
}

int32_t sub_1441705e0(struct class_1465ae7c0 *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint8_t a6)
{
    uint64_t v1, v2, v3, v5, v12, v14, v26, v27, v28, v33, v36, v45, v46, v47, v48, v50, v54, v55, v57,
        v58, v59, v64, v65, v66;
    uint32_t v4, v18, v20, v22, v23, v34, v35, v43;
    v256_t v6, v7, v8, v9, v10, v11, v37, v38, v39, v40, v41, v42;
    uint16_t v13, v49;
    struct s_1441705e0_34 *v15, *v17;
    void *v16, *v19, *v24, *v25, *v32, *v44, *v52, *v56;
    struct s_1441705e0_36 *v21;
    uint8_t v29;
    uint128_t v30, v31, v61, v62;
    struct s_1441705e0_39 *v51, *v53;
    struct s_1441705e0_32 *v60;
    struct s_140f0a560_0 *v63;
    uint8_t local_16f8[56];
    uint8_t local_16c0[24];
    uint128_t local_16a8;
    uint128_t local_1698;
    uint128_t local_1688;
    uint128_t local_1678;
    uint128_t local_1668;
    uint128_t local_1658;
    uint128_t local_1648;
    uint8_t local_1638[40];
    uint8_t local_1610[1133];
    uint8_t local_1198[400];
    uint8_t local_1008[572];
    uint8_t local_dc8[40];
    uint8_t local_da0[1224];
    uint8_t local_8d8[40];
    uint8_t local_8b0[1133];
    uint8_t local_438[400];
    uint8_t local_2a8[572];

    __chkstk();
    v1 = a5;
    v2 = sub_144d9c140(8, 40);
    *(uint64_u *)&local_16c0[8] = v2;
    *(uint32_u *)local_16c0 = 5;
    *(ptr_u *)&local_16f8[40] = a3;
    v3 = a1->f0x258_64;
    *(uint32_u *)&local_16c0[4] = 1;
    *(uint64_u *)v2 = v3;
    if (*(uint8_t *)(a1->f0x2d0_64 + 366) == 1) {
        local_1658 = *(uint128_t *)a3;
        local_1668 = *(uint128_t *)a2;
        sub_144170f40(a1, ((uint64_t)(&local_1668)), &local_1658, v1, ((uint64_t)(local_16c0)));
        a4 = a4 & 0xfffffffffffff5ff;
    }
    *(uint32_u *)&local_438[368] = 0;
    *(uint128_u *)&local_438[376] = 0;
    *(ptr_u *)&local_438[392] = local_2a8;
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_2a8[568] = 0;
    sub_140682e10(((struct s_14010a590_0 *)(local_1638)));
    if (!(*(uint8_t *)(*(uint64_u *)local_1638 + 30) != 3)) {
        v4 = *(uint32_u *)&local_1638[36];
        *(v256_u *)local_8d8 = *(v256_u *)local_1638;
        *(uint64_u *)&local_8d8[32] = 256;
        if (v4 != 0) {
            v5 = (uint64_t)v4 << 2;
            if (v4 >= 257) {
                *(uint32_u *)&local_8d8[32] = v4;
            }
            memcpy(local_8b0, local_1610, v5);
            *(uint32_u *)&local_8d8[36] = v4;
        }
        v6 = *(v256_u *)&local_1610[1024];
        v7 = *(v256_u *)&local_1610[1101];
        v8 = *(v256_u *)&local_1610[1088];
        *(v256_u *)&local_8b0[1056] = *(v256_u *)&local_1610[1056];
        v9 = *(v256_u *)local_1198;
        *(v256_u *)&local_8b0[1101] = v7;
        *(v256_u *)&local_8b0[1088] = v8;
        *(v256_u *)&local_8b0[1024] = v6;
        v10 = *(v256_u *)&local_1198[32];
        *(v256_u *)local_438 = v9;
        v11 = *(v256_u *)&local_1198[48];
        *(v256_u *)&local_438[32] = v10;
        *(v256_u *)&local_438[48] = v11;
    } else {
        memcpy(local_8d8, local_1638, 1264);
    }
    *(uint64_u *)&local_16c0[16] = a4;
    v12 = a4 & 0xfffffffff7ffffff;
    *(ptr_u *)local_8d8 = local_438;
    *(uint128_t *)local_16f8 = 0;
    *(uint64_u *)&local_16f8[16] = 0;
    *(uint64_u *)&local_16f8[24] = 0x20ffffffff;
    *(uint32_u *)&local_16f8[32] = 0;
    *(uint8_t *)&local_16f8[36] = 0;
    *(ptr_u *)&local_438[376] = local_16f8;
    sub_144ec6720();
    v13 = *(uint16_u *)&local_16f8[28];
    v14 = (uint32_t)v13 << 6;
    v15 = (struct s_1441705e0_34 *)sub_144f97130(v14);
    if (__builtin_expect(!!(v13 != 0 && v15 != NULL), 1)) {
        v16 = ((char *)((void *)v15)) + v14;
        v17 = v15;
        do {
            *(v256_u *)(((char *)((void *)v17)) + 16) = v256(0, 0, 0, 0);
            *(v256_u *)v17 = v256(0, 0, 0, 0);
            v17->f0x20_64 = 0xffffffff00000000;
            v17->f0x28_16 = 0xffff;
            v17 = ((struct s_1400dd220_37 *)(((char *)((void *)v17)) + 64));
        } while (v17 != v16);
    }
    *(ptr_u *)local_16f8 = v15;
    sub_144ec6670();
    *(uint8_t *)&local_16f8[36] = 1;
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8d8)), ((void *)(*(uint64_u *)local_16f8)), *(uint16_u *)&local_16f8[28], 0);
    *(ptr_u *)(*(uint64_u *)local_8d8 + 16) = local_16f8;
    *(uint64_u *)&local_8b0[1096] = v12;
    v18 = *(uint32_u *)&local_16c0[4];
    v19 = *(ptr_u *)&local_16c0[8];
    *(uint64_u *)&local_8b0[1112] = a5;
    *(uint64_u *)&local_8b0[1104] = 0x400000;
    sub_1451ae770(((struct s_140095710_0 *)(local_8d8)), v19, v18, 0);
    *(uint8_t *)&local_8b0[1129] = 1;
    v20 = a1->f0x370_32;
    if (v20 != 0x1ffff) {
        v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v22 = v20 & 0x1ffff;
        v23 = *(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2));
        if ((~v23 & v21->f0x30_32) == 0) {
            if ((v23 & 0x7fe0000) == (v20 & 0xfffe0000)) {
                v24 = (void *)v21->f0x0_64;
                if (v24 != NULL) {
                    sub_1400d0320(((struct s_140095710_0 *)(local_8d8)), ((struct s_1400016d0_33 *)(((char *)(v24)) + v22 * v21->f0x8_32)), 0);
                }
            }
        }
    }
    sub_144e71130(*(uint32_u *)&local_16f8[24]);
    *(uint16_u *)&local_16f8[30] = 0;
    *(uint32_u *)&local_16f8[32] = 0;
    v25 = *(ptr_u *)local_16f8;
    if (v25 != NULL) {
        memset(v25, 0, (uint32_t)*(uint16_u *)&local_16f8[28] << 6);
        if (*(uint16_u *)&local_16f8[28] != 0) {
            v26 = 0;
            v27 = 42;
            do {
                v26 = v26 + 1;
                v28 = *(uint64_u *)local_16f8 + v27;
                *(uint64_u *)(v28 - 10) = 0xffffffff00000000;
                *(uint8_t *)v28 = 0;
                *(uint16_u *)(v28 - 2) = 0xffff;
                v27 = v27 + 64;
            } while (v26 < *(uint16_u *)&local_16f8[28]);
        }
    }
    v29 = a6;
    if (*(uint8_t *)(a1->f0x2d0_64 + 396) != 1) {
        local_1678 = *(uint128_t *)(a1->f0x258_64 + 112);
        sub_144dc3790(&local_1678, &local_16a8);
    } else {
        local_16a8 = *(uint128_t *)*(uint64_u *)&local_16f8[40];
    }
    v30 = *(uint128_t *)a2;
    v31 = local_16a8;
    v32 = (void *)sub_14010a570(local_8d8);
    local_1698 = v30;
    local_1688 = v31;
    sub_140682df0(v32, &local_1688, &local_1698);
    v33 = sub_1400d0610(((struct s_140095710_0 *)(local_8d8)), 0);
    if (__builtin_expect(!!(((uint8_t)v33 & v29) == 1), 0)) {
        v33 = sub_1441714d0(((struct s_14003aff0_32 *)(*(uint64_u *)local_16f8)), *(uint16_u *)&local_16f8[30]);
    }
    if ((uint8_t)v33 != 0) {
        v34 = ((uint64_t)local_8d8 & 0xffffffffffffff00) | 1;
    } else {
        *(ptr_u *)&local_16f8[40] = a2;
        *(uint32_u *)&local_16f8[52] = v18;
        *(uint32_u *)&local_1198[368] = 0;
        *(uint128_u *)&local_1198[376] = 0;
        *(ptr_u *)&local_1198[392] = local_1008;
        *(uint32_u *)&local_1198[384] = 6;
        *(uint64_u *)&local_1008[48] = 128;
        *(uint32_u *)&local_1008[568] = 0;
        sub_140f0a580(((struct s_140f0a580_0 *)(local_dc8)));
        if (*(uint8_t *)(*(uint64_u *)local_dc8 + 30) != 3) {
            memcpy(local_1638, local_dc8, 1264);
        } else {
            v35 = *(uint32_u *)&local_dc8[36];
            *(v256_u *)local_1638 = *(v256_u *)local_dc8;
            *(uint64_u *)&local_1638[32] = 256;
            if (v35 != 0) {
                v36 = (uint64_t)v35 << 2;
                if (v35 >= 257) {
                    *(uint32_u *)&local_1638[32] = v35;
                }
                memcpy(local_1610, local_da0, v36);
                *(uint32_u *)&local_1638[36] = v35;
            }
            v37 = *(v256_u *)&local_da0[1024];
            v38 = *(v256_u *)&local_da0[1101];
            v39 = *(v256_u *)&local_da0[1088];
            *(v256_u *)&local_1610[1056] = *(v256_u *)&local_da0[1056];
            v40 = *(v256_u *)&local_da0[1144];
            *(v256_u *)&local_1610[1101] = v38;
            *(v256_u *)&local_1610[1088] = v39;
            *(v256_u *)&local_1610[1024] = v37;
            v41 = *(v256_u *)&local_da0[1176];
            *(v256_u *)local_1198 = v40;
            v42 = *(v256_u *)&local_da0[1192];
            *(v256_u *)&local_1198[32] = v41;
            *(v256_u *)&local_1198[48] = v42;
        }
        *(ptr_u *)local_1638 = local_1198;
        *(ptr_u *)&local_1198[376] = local_16f8;
        v43 = *(uint32_u *)&local_16f8[32];
        if (__builtin_expect(!!(v43 == 3), 0)) {
            sub_144e71130(*(uint32_u *)&local_16f8[24]);
            *(uint16_u *)&local_16f8[30] = 0;
            *(uint32_u *)&local_16f8[32] = 0;
            v44 = *(ptr_u *)local_16f8;
            if (v44 == NULL) goto L_b58;
            memset(v44, 0, (uint32_t)*(uint16_u *)&local_16f8[28] << 6);
            if (*(uint16_u *)&local_16f8[28] != 0) {
                v45 = 0;
                v46 = 42;
                do {
                    v45 = v45 + 1;
                    v47 = *(uint64_u *)local_16f8 + v46;
                    *(uint64_u *)(v47 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v47 = 0;
                    *(uint16_u *)(v47 - 2) = 0xffff;
                    v46 = v46 + 64;
                } while (v45 < *(uint16_u *)&local_16f8[28]);
            }
        }
        v48 = *(uint64_u *)local_16f8;
        if (__builtin_expect(!!(v48 == 0), 0)) {
        L_b58:
            sub_144ec6720();
            v49 = *(uint16_u *)&local_16f8[28];
            v50 = (uint32_t)v49 << 6;
            v51 = (struct s_1441705e0_39 *)sub_144f97130(v50);
            if (__builtin_expect(!!(v49 != 0 && v51 != NULL), 1)) {
                v52 = ((char *)((void *)v51)) + v50;
                v53 = v51;
                do {
                    *(v256_u *)(((char *)((void *)v53)) + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v53 = v256(0, 0, 0, 0);
                    v53->f0x20_64 = 0xffffffff00000000;
                    v53->f0x28_16 = 0xffff;
                    v53 = ((struct s_1400dd220_37 *)(((char *)((void *)v53)) + 64));
                } while (v53 != v52);
            }
            *(ptr_u *)local_16f8 = v51;
            sub_144ec6670();
            *(uint8_t *)&local_16f8[36] = 1;
            v48 = *(uint64_u *)local_16f8;
        }
        sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_1638)), ((void *)(v48)), *(uint16_u *)&local_16f8[28], 0);
        v54 = *(uint64_u *)&local_16c0[16];
        v55 = a5;
        *(ptr_u *)(*(uint64_u *)local_1638 + 16) = local_16f8;
        *(uint64_u *)&local_1610[1096] = v54;
        *(uint64_u *)&local_1610[1112] = v55;
        *(uint64_u *)&local_1610[1104] = 0x400000;
        sub_144e71130(*(uint32_u *)&local_16f8[24]);
        *(uint16_u *)&local_16f8[30] = 0;
        *(uint32_u *)&local_16f8[32] = 0;
        v56 = *(ptr_u *)local_16f8;
        if (v56 != NULL) {
            memset(v56, 0, (uint32_t)*(uint16_u *)&local_16f8[28] << 6);
            if (*(uint16_u *)&local_16f8[28] != 0) {
                v57 = 0;
                v58 = 42;
                do {
                    v57 = v57 + 1;
                    v59 = *(uint64_u *)local_16f8 + v58;
                    *(uint64_u *)(v59 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v59 = 0;
                    *(uint16_u *)(v59 - 2) = 0xffff;
                    v58 = v58 + 64;
                } while (v57 < *(uint16_u *)&local_16f8[28]);
            }
        }
        sub_1451ae770(((struct s_140095710_0 *)(local_1638)), v19, *(uint32_u *)&local_16f8[52], 0);
        v60 = (struct s_1441705e0_32 *)a1->f0x2d0_64;
        v61 = *(uint128_t *)*(uint64_u *)&local_16f8[40];
        v62 = (uint128_t)as_u32(v60->f0x174_f32 * v60->f0x15c_f32);
        v63 = (struct s_140f0a560_0 *)sub_144febb80(local_1638);
        *(uint128_t *)local_dc8 = v_shuffle32x4(v62, v62, 0, 0, 0, 0);
        local_1648 = v61;
        sub_140f0a560(v63, &local_1648, local_dc8);
        *(uint8_t *)&local_1610[1129] = 1;
        v64 = sub_1400d0610(((struct s_140095710_0 *)(local_1638)), 0);
        if ((v29 & (uint8_t)v64) != 1) {
            v34 = v64;
        } else {
            v34 = (uint32_t)sub_1441714d0(((struct s_14003aff0_32 *)(*(uint64_u *)local_16f8)), *(uint16_u *)&local_16f8[30]);
        }
        *(uint64_u *)&local_1008[48] = 128;
        *(uint32_u *)&local_1198[388] = 0;
        v65 = *(uint64_u *)&local_1198[392];
        if (__builtin_expect(!!((uint64_t)local_1008 != v65 && v65 != 0), 1)) {
            sub_144d9c130(v65);
        }
        *(uint32_u *)&local_1198[384] = 6;
        *(uint64_u *)&local_1198[392] = 0;
        sub_144f67c80(((struct s_140095710_0 *)(local_1638)));
    }
    sub_144e510e0(((struct class_1463708a0 *)(local_16f8)));
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_438[388] = 0;
    v66 = *(uint64_u *)&local_438[392];
    if (__builtin_expect(!!((uint64_t)local_2a8 != v66 && v66 != 0), 0)) {
        sub_144d9c130(v66);
    }
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_438[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8d8)));
    if (v19 != NULL) {
        sub_144d9c130(((uint64_t)(v19)));
    }
    return v34;
}

void sub_144170f40(struct class_1465ae7c0 *a1, uint64_t a2, void *a3, uint64_t a4, uint64_t a5)
{
    uint32_t v1, v14, v16, v17, v31, v34, v35;
    uint64_t v2, v10, v26, v27, v29, v32, v36, v37;
    v256_t v3, v4, v5, v6, v7, v8;
    uint16_t v9, v24;
    struct s_144170f40_33 *v11, *v13;
    void *v12, *v18, *v23, *v33;
    struct s_144170f40_35 *v15;
    struct s_144170f40_36 *v19;
    uint128_t v20, v21, v22, v30;
    struct s_144170f40_37 *v25;
    struct s_144170f40_38 *v28;
    uint64_t local_e50;
    uint128_t local_e48;
    uint128_t local_e38;
    uint8_t local_e28[32];
    uint128_t local_e08;
    uint128_t local_df8;
    uint8_t local_de8[40];
    uint8_t local_dc0[1240];
    uint8_t local_8e8[40];
    uint8_t local_8c0[1133];
    uint8_t local_448[400];
    uint8_t local_2b8[572];

    local_e50 = a2;
    *(uint32_u *)&local_448[368] = 0;
    *(uint128_u *)&local_448[376] = 0;
    *(ptr_u *)&local_448[392] = local_2b8;
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_2b8[568] = 0;
    sub_1405ca410(((struct s_14010a590_0 *)(local_de8)));
    if (*(uint8_t *)(*(uint64_u *)local_de8 + 30) != 3) {
        memcpy(local_8e8, local_de8, 1280);
    } else {
        v1 = *(uint32_u *)&local_de8[36];
        *(v256_u *)local_8e8 = *(v256_u *)local_de8;
        *(uint64_u *)&local_8e8[32] = 256;
        if (v1 != 0) {
            v2 = (uint64_t)v1 << 2;
            if (v1 >= 257) {
                *(uint32_u *)&local_8e8[32] = v1;
            }
            memcpy(local_8c0, local_dc0, v2);
            *(uint32_u *)&local_8e8[36] = v1;
        }
        v3 = *(v256_u *)&local_dc0[1024];
        v4 = *(v256_u *)&local_dc0[1101];
        v5 = *(v256_u *)&local_dc0[1088];
        *(v256_u *)&local_8c0[1056] = *(v256_u *)&local_dc0[1056];
        v6 = *(v256_u *)&local_dc0[1144];
        *(v256_u *)&local_8c0[1101] = v4;
        *(v256_u *)&local_8c0[1088] = v5;
        *(v256_u *)&local_8c0[1024] = v3;
        v7 = *(v256_u *)&local_dc0[1176];
        *(v256_u *)local_448 = v6;
        v8 = *(v256_u *)&local_dc0[1208];
        *(v256_u *)&local_448[32] = v7;
        *(v256_u *)&local_448[64] = v8;
    }
    *(ptr_u *)local_8e8 = local_448;
    *(uint64_u *)&local_de8[16] = 0;
    *(uint128_t *)local_de8 = 0;
    *(uint64_u *)&local_de8[24] = 0x20ffffffff;
    *(uint32_u *)&local_de8[32] = 0;
    *(uint8_t *)&local_de8[36] = 0;
    *(ptr_u *)&local_448[376] = local_de8;
    sub_144ec6720();
    v9 = *(uint16_u *)&local_de8[28];
    v10 = (uint32_t)v9 << 6;
    v11 = (struct s_144170f40_33 *)sub_144f97130(v10);
    if (__builtin_expect(!!(v9 != 0 && v11 != NULL), 1)) {
        v12 = ((char *)((void *)v11)) + v10;
        v13 = v11;
        do {
            *(v256_u *)(((char *)((void *)v13)) + 16) = v256(0, 0, 0, 0);
            *(v256_u *)v13 = v256(0, 0, 0, 0);
            v13->f0x20_64 = 0xffffffff00000000;
            v13->f0x28_16 = 0xffff;
            v13 = ((struct s_1400dd220_37 *)(((char *)((void *)v13)) + 64));
        } while (v13 != v12);
    }
    *(ptr_u *)local_de8 = v11;
    sub_144ec6670();
    *(uint8_t *)&local_de8[36] = 1;
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8e8)), ((void *)(*(uint64_u *)local_de8)), *(uint16_u *)&local_de8[28], 0);
    *(ptr_u *)(*(uint64_u *)local_8e8 + 16) = local_de8;
    *(uint64_u *)&local_8c0[1096] = 2560;
    *(uint64_u *)&local_8c0[1112] = a4;
    *(uint64_u *)&local_8c0[1104] = 0x400000;
    ((void (*)(FD_ANYARGS))sub_144f64030)(local_8e8, a1->f0x258_64, 0, 0);
    v14 = a1->f0x370_32;
    if (v14 != 0x1ffff) {
        v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v16 = v14 & 0x1ffff;
        v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
        if ((~v17 & v15->f0x30_32) == 0) {
            if ((v17 & 0x7fe0000) == (v14 & 0xfffe0000)) {
                v18 = (void *)v15->f0x0_64;
                if (v18 != NULL) {
                    sub_1400d0320(((struct s_140095710_0 *)(local_8e8)), ((struct s_1400016d0_33 *)(((char *)(v18)) + v16 * v15->f0x8_32)), 0);
                }
            }
        }
    }
    v19 = (struct s_144170f40_36 *)a1->f0x2d0_64;
    if (v19->f0x18c_8 != 1) {
        local_e08 = *(uint128_t *)(a1->f0x258_64 + 112);
        sub_144dc3790(&local_e08, &local_e48);
    } else {
        local_e48 = *(uint128_t *)a3;
    }
    v20 = local_e48;
    v21 = (uint128_t)as_u32(v19->f0x174_f32 * v19->f0x15c_f32);
    v22 = *(uint128_t *)local_e50;
    v23 = (void *)sub_144febb80(local_8e8);
    *(uint128_t *)local_e28 = v20;
    local_df8 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    *(uint128_t *)&local_e28[16] = v22;
    sub_1453159b0(v23, local_e28, &local_df8);
    *(uint8_t *)&local_8c0[1129] = 1;
    if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_8e8)), 0) != 0) {
        sub_140a815e0(local_e28);
        v24 = *(uint16_u *)&local_de8[30];
        *(uint8_t *)&local_e28[2] = 1;
        *(uint16_u *)local_e28 = 257;
        if (v24 != 0) {
            v25 = (struct s_144170f40_37 *)a5;
            v26 = 32;
            v27 = 0;
            do {
                v28 = (struct s_144170f40_38 *)sub_14540d1f0(*(uint32_u *)(*(uint64_u *)local_de8 + v26));
                if (v28 == NULL || v28->f0x30_8 != 3) goto continue_b34;
                if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x2c0_8) != 0) {
                    v29 = *(uint64_u *)(*(uint64_u *)local_de8 + v26);
                    v30 = insert128(0x3f000000, as_u32(0.5f * *(float_u *)(a1->f0x2d0_64 + 348)), 0, 32);
                    local_e38 = *(uint128_t *)local_e50;
                    *(uint8_t *)&local_e28[3] = (uint8_t)sub_144b90460(&local_e38, v30, v29);
                    sub_143238810(v28, local_e28);
                }
                v31 = v25->f0x4_32;
                if (v31 != v25->f0x0_32) {
                    v32 = v31;
                    v33 = (void *)v25->f0x8_64;
                } else {
                    v34 = (v31 < 2 ? 1 : v31 >> 1) + v31;
                    v33 = (void *)sub_144d9c140(8, (uint64_t)v34 << 3);
                    v35 = v25->f0x4_32;
                    if (v35 != 0) {
                        memcpy(v33, ((void *)(v25->f0x8_64)), (uint64_t)v35 << 3);
                    }
                    v36 = v25->f0x8_64;
                    if (v36 != 0) {
                        sub_144d9c130(v36);
                    }
                    v25->f0x8_64 = (uint64_t)v33;
                    v25->f0x0_32 = v34;
                    v32 = v25->f0x4_32;
                }
                v25->f0x4_32 = v32 + 1;
                *(ptr_u *)(((char *)(v33)) + ((uint64_t)(uint32_t)v32 << 3)) = v28;
            continue_b34:
                v27 = v27 + 1;
                v26 = v26 + 64;
            } while (v27 < *(uint16_u *)&local_de8[30]);
        }
    }
    sub_144e510e0(((struct class_1463708a0 *)(local_de8)));
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_448[388] = 0;
    v37 = *(uint64_u *)&local_448[392];
    if (__builtin_expect(!!((uint64_t)local_2b8 != v37 && v37 != 0), 0)) {
        sub_144d9c130(v37);
    }
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_448[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8e8)));
    return;
}

int8_t sub_1441714d0(struct s_1441714d0_0 *a1, uint16_t a2)
{
    uint8_t v1, v10;
    void *v2, *v4, *v7, *v9;
    uint32_t v3, v11;
    uint64_t v5, v6;
    struct s_1441714d0_33 *v8;

    if (a2 == 0) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
        v3 = a1->f0x20_32;
        v1 = 1;
        v4 = ((char *)(v2)) + ((uint32_t)(uint16_t)v3 << 4);
        if (*(uint16_u *)(((char *)(v4)) + 8) != (uint16_t)(v3 >> 16)) {
            return v1 & 1;
        }
        v5 = a2;
        v6 = 1;
        v7 = ((char *)((void *)a1)) + 96;
        do {
            v8 = ((struct s_14044d9e0_33 *)(*(ptr_u *)v4));
            if (v8 == NULL || (v8->f0x154_8 & 1) == 0) {
                return v1 & 1;
            }
            v9 = (void *)v8->f0x48_64;
            if (v9 == NULL || *(uint8_t *)(((char *)(v9)) + 48) != 2) {
                return v1 & 1;
            }
            v10 = *(uint8_t *)(((char *)(v9)) + 250);
            if (v10 > 8 || !(((uint32_t)388 >> ((uint32_t)v10 & 0x1f)) & 1)) {
                return v1 & 1;
            }
            v1 = v6 < v5;
            if (v6 == v5) {
                return v1 & 1;
            }
            v11 = *(uint32_u *)v7;
            v4 = ((char *)(v2)) + ((uint32_t)(uint16_t)v11 << 4);
            v6 = v6 + 1;
            v7 = ((char *)(v7)) + 64;
        } while (*(uint16_u *)(((char *)(v4)) + 8) == (uint16_t)(v11 >> 16));
    }
    return v1 & 1;
}

void sub_144171590(void *a1, struct s_1441716e0_1 *a2, void *a3, uint8_t a4)
{
    uint64_t v1, v3, v4;
    uint128_t v2, v5, v6, v7, v8, v9;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];
    uint128_t local_58;
    uint8_t local_48[16];
    uint128_t local_38;

    *(uint128_t *)a1 = 0;
    if (a2 == NULL) {
        return;
    }
    v1 = ((uint64_t)(sub_14520d610()));
    if (((a2 == a3) | (a3 == NULL) | a4) == 0) {
        local_38 = *(uint128_t *)(((char *)(a3)) + 112);
        sub_144dc3790(&local_38, &local_88);
        v2 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        v3 = (uint64_t)local_48;
        v4 = (uint64_t)&local_88;
    } else {
        if (((v1 == (uint64_t)a2) | (v1 == 0) | a4) != 0) {
            sub_1441716e0(&local_88, a2);
            *(uint128_t *)a1 = local_88 ^ u128(0x8000000080000000, 0x8000000080000000);
            return;
        }
        local_58 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_58, &local_88);
        v2 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        v3 = (uint64_t)local_68;
        v4 = (uint64_t)&local_88;
    }
    *(uint128_t *)v3 = v2;
    sub_144dc3790(((void *)(v3)), &local_78);
    v5 = v_fsub32x4(local_78, *(uint128_u *)v4);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    *(uint128_t *)a1 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v8), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v5), 0x3f80000000000000);
    return;
}

void sub_1441716e0(void *a1, struct s_1441716e0_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22;
    uint32_t v6;
    struct s_1441716e0_32 *v7;
    struct s_140070620_0 *v8;
    uint64_t v9;
    void *v10;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    *(uint128_t *)a1 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1);
    if (a2->f0x30_8 != 3) {
        return;
    }
    v6 = a2->f0x9c_32;
    v7 = (struct s_1441716e0_32 *)sub_1450f21c0(v6);
    if (v7 == NULL) {
        v8 = (struct s_140070620_0 *)sub_144d9f7c0(v6);
    } else {
        v9 = sub_144ead4e0(v7->f0x8_64, ((void *)(v7->f0x28_64)));
        v8 = (struct s_140070620_0 *)sub_144d9f7c0(v6);
        if ((uint8_t)v9 != 0) {
            v10 = (void *)sub_144fa1020(v6);
            sub_145225c60(v10, &local_68, 26);
            sub_145225c60(v10, &local_78, 29);
            sub_145225c60(v10, &local_88, 14);
            sub_145225c60(v10, &local_98, 17);
            v11 = v_fsub32x4(local_68, local_78);
            v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))), v11);
            v15 = v_fsub32x4(local_98, local_88);
            v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))), v15);
            *(uint128_t *)a1 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v14, v14, 2, 0, 5, 7)), v_shuffle32x4(v18, v18, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 0, 5, 7), v_shuffle32x4(v14, v14, 1, 2, 4, 7)));
            return;
        }
    }
    if (v8 != NULL) {
        ((uint128_t (*)(FD_ANYARGS))sub_140070620)(v8,   &v19);
        v20 = sinf(v19);
        v21 = cosf(v19);
        v22 = v20 ^ u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v22, v21, 0, 4, -1, -1), v22, 0, 1, -1, 4);
    }
    return;
}

int8_t sub_1441718c0(struct s_1441718c0_0 *a1, struct s_1441718c0_1 *a2)
{
    struct s_1441718c0_32 *v1;
    void *v2, *v6;
    struct s_1441718c0_33 *v3;
    int16_t v4;
    uint32_t v5;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_1441718c0_32 *)sub_144eb3780(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)sub_144db62a0(v1->f0x8_64);
    }
    v3 = (struct s_1441718c0_33 *)sub_144dd7540(a2->f0x9c_32);
    if (__builtin_expect(!!(((v3 == NULL) | (v2 == NULL)) == 0 && v3->f0x898_64 == (uint64_t)a1), 0)) {
        v4 = v3->f0xab0_16;
        if (v4 >= 0) {
            v5 = (uint32_t)sub_140970550(v2, (uint32_t)v4);
            if (v5 >= 0) {
                v6 = *(ptr_u *)(VCALL(a1, 22)(a1, (uint32_t)v4)   + 40);
                return 0.0f > *(float_u *)(((char *)(v6)) + (uint64_t)(uint32_t)v5 * 80 + 16);
            }
        }
    }
    return 0;
}

void class_1465ae7c0::dtor(uint64_t a2)
{
    void *v1, *v2, *v3, *v4, *v5;
    struct s_1450cb0e0_0 *v6;

    this->vt = ((struct class_1465ae7c0_vtbl *)((void *)&g_1465ae7c0));
    v1 = (void *)this->f0x378_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        a2 = __clobbered_rdx;
    }
    v2 = (void *)this->f0x398_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
        a2 = __clobbered_rdx;
    }
    v3 = (void *)this->f0x380_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
        a2 = __clobbered_rdx;
    }
    v4 = (void *)this->f0x388_64;
    if (v4 != NULL) {
        VCALL(v4, 0)(v4, 1);
        a2 = __clobbered_rdx;
    }
    v5 = (void *)this->f0x390_64;
    if (v5 != NULL) {
        VCALL(v5, 0)(v5, 1);
        a2 = __clobbered_rdx;
    }
    v6 = (struct s_1450cb0e0_0 *)this->f0x368_64;
    if (v6 != NULL) {
        sub_1450cb0e0(v6, ((char *)((void *)this)) + 872);
        a2 = __clobbered_rdx;
    }
    this->f0x368_64 = 0;
    ((struct class_1465addd0 *)((struct class_1465addd0 *)this))->dtor(a2); return;
}
