#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1453226a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/scene/scene_140038650.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/network/network_1401184e0.h"
#include "americas/src/sub_story/game/task/ai_140133910.h"
#include "americas/src/sub_story/game/physics/physics_1401edba0.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/peds/peds_1402e0b20.h"
#include "americas/src/sub_story/game/frontend/frontend_140472b90.h"
#include "americas/src/sub_story/game/task/ai_1405e1200.h"
#include "americas/src/sub_story/game/physics/physics_1405e1700.h"
#include "americas/src/sub_story/game/task/ai_1405e1a60.h"
#include "americas/src/sub_story/game/task/ai_1405e1ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_14072cfb0.h"
#include "americas/src/sub_story/game/physics/physics_14185f3c0.h"
#include "americas/src/sub_story/game/scene/scene_143bec550.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/system/system_144ecd210.h"
#include "americas/src/sub_story/game/peds/peds_145033d30.h"
#include "americas/src/sub_story/game/audio/audio_1450f2b70.h"
#include "americas/src/sub_story/game/physics/physics_14517eba0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/scene/scene_1451efc20.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t class_146622660::vf4(void *a2, void *a3)
{
    void *v1;
    uint64_t v2, v3;
    uint128_t local_48;
    uint128_t local_38;

    if (sub_144ece020(((struct class_14667ad00 *)(this))) != 0) {
        sub_1405e1ae0(((struct class_14667ad00 *)(this)), 0);
    }
    v1 = (void *)this->f0x8_64;
    if ((*(uint8_t *)(((char *)(v1)) + 24) & 0x40) == 0) {
        if ((uint8_t)sub_1450f6af0(this->f0x2f0_32) == 0 || (*(uint8_t *)(((char *)(v1)) + 28) & 2) != 0) {
            local_38 = *(uint128_t *)&g_146dd5290;
            v2 = (uint64_t)this->vt->vf11;
            if (__builtin_expect(!!(v2 != (uint64_t)class_146622660__vf11), 0)) {
                ((fn_t)v2)(this, &local_38);
            } else {
                class_146622660__vf11(this, &local_38);
            }
        }
    }
    local_48 = *(uint128_t *)a2;
    v3 = (uint64_t)this->vt->vf12;
    if (__builtin_expect(!!(v3 != (uint64_t)class_146622660__vf12), 0)) {
        ((fn_t)v3)(this, &local_48, a3, 0);
    } else {
        class_146622660__vf12(this, &local_48, a3, 0);
    }
    return this->sub_145323240();
}

uint64_t class_146622660__vf11(struct class_146622660 *self, void *a2)
{
    struct s_145322780_32 *v1;
    uint128_t v2, v4;
    float v3;
    void *v5;

    v1 = (struct s_145322780_32 *)self->f0x8_64;
    if ((int8_t)v1->f0x18_8 < 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_145322780_32 *)v1->f0x8_64;
    v2 = *(uint128_t *)a2;
    if (__builtin_expect(!!(*(uint32_u *)(((char *)((void *)v1)) + 16) - 1 > 2), 0)) {
        v3 = 1.0f;
    } else {
        v3 = *(float_u *)(((char *)((void *)v1)) + 96);
    }
    v4 = (uint128_t)as_u32(v3 * self->f0x28_f32);
    v5 = ((char *)((void *)self)) + 624;
    *(uint128_t *)v5 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v2, *(uint128_u *)v5);
    return (uint64_t)v1;
}

uint64_t class_14667ad00::vf11(void *a2)
{
    struct s_1453227d0_32 *v1;
    struct s_1453227d0_33 *v2;
    uint32_t v3;
    uint8_t v4;
    uint64_t v5;
    uint128_t v6, v7, v9, v10, v11, v13;
    struct s_1453227d0_34 *v8;
    void *v12, *v14;

    v1 = (struct s_1453227d0_32 *)this->f0x8_64;
    v2 = (struct s_1453227d0_33 *)v1->f0x8_64;
    if (v2->f0x10_32 - 1 > 2) {
        v3 = 0x3f800000;
    } else {
        v3 = v2->f0x60_32;
    }
    v4 = (this->f0x518_8 != 0) | ((int8_t)v1->f0x18_8 < 0);
    if (v4 >= this->f0x30c_8) {
        v5 = ((uint64_t)v1 & 0xffffffffffffff00) | v4;
    } else {
        v6 = v3;
        v7 = v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)a2);
        v5 = v4;
        do {
            v8 = ((struct s_1402c6290_65 *)(*(ptr_u *)(((char *)((void *)this)) + (v5 << 3) + 784)));
            v5 = v5 + 1;
            v9 = v8->f0x11c_32;
            v10 = *(uint128_t *)(((char *)((void *)v8)) + 48);
            v11 = v_fmul32x4(v7, v_shuffle32x4(v9, v9, 0, 0, 0, 0));
            v12 = ((char *)((void *)v8)) + 416;
            v13 = v_fsub32x4(v10, v10);
            *(uint128_t *)v12 = v_fadd32x4(v11, *(uint128_u *)v12);
            v14 = ((char *)((void *)v8)) + 432;
            *(uint128_t *)v14 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v13, v13, 2, 0, 5, 7)), v_shuffle32x4(v11, v11, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_shuffle32x4(v11, v11, 2, 0, 5, 7))), *(uint128_u *)v14);
        } while (v5 < this->f0x30c_8);
    }
    return v5;
}

void sub_145322890(struct s_145322890_0 *a1, void *a2)
{
    uint64_t v1, v6;
    v256_t v2;
    void *v3, *v7;
    uint128_t v4, v5, v8;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[64];

    v1 = *(uint64_u *)(a1->f0x0_64 + 8);
    if (__builtin_expect(!!(v1 != (uint64_t)class_14667ae50__vf1), 0)) {
        if (v1 != (uint64_t)class_14667cf40__vf1) {
            ((fn_t)v1)(a1, a2, local_58, &local_68, &local_78);
        } else {
            class_14667cf40__vf1((struct class_14667cf40 *)a1, a2, local_58, &local_68, ((uint64_t)(&local_78)));
        }
    } else {
        class_14667ae50__vf1((struct class_14667ae50 *)a1, a2, local_58, &local_68, ((uint64_t)(&local_78)));
    }
    v2 = *(v256_u *)local_58;
    v3 = *(ptr_u *)(((char *)(a2)) + ((uint64_t)a1->f0x38d_8 << 3) + 16);
    *(v256_u *)(((char *)(v3)) + 32) = *(v256_u *)&local_58[32];
    v4 = local_78;
    *(v256_u *)v3 = v2;
    v5 = local_68;
    v6 = (uint64_t)a2 + ((uint64_t)a1->f0x38d_8 << 3) + 16;
    v7 = *(ptr_u *)v6;
    *(uint128_t *)(((char *)(v7)) + 224) = v4;
    v8 = *(uint128_t *)(*(uint64_u *)v6 + 48);
    *(uint128_t *)(((char *)(v7)) + 208) = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7)), v_shuffle32x4(v4, v4, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v8, v8, 1, 2, 4, 7), v_shuffle32x4(v4, v4, 2, 0, 5, 7), v5));
    return;
}

void *class_14667ae50__vf1(struct class_14667ae50 *self, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v6, *v7, *v8;
    uint128_t v2, v3, v4, v5, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22;

    v1 = (void *)a5;
    v2 = self->f0x330_32;
    v3 = self->f0x334_32;
    v4 = self->f0x338_32;
    v5 = self->f0x378_32;
    v6 = *(ptr_u *)(((char *)(a2)) + ((uint64_t)self->f0x38c_8 << 3) + 16);
    v7 = *(ptr_u *)(((char *)(a2)) + ((uint64_t)self->f0x38d_8 << 3) + 16);
    v8 = ((char *)(v6)) + 48;
    v9 = *(uint128_t *)v8;
    v10 = *(uint128_t *)v7;
    v11 = *(uint128_t *)(((char *)(v7)) + 16);
    v12 = *(uint128_t *)(((char *)(v7)) + 32);
    v13 = self->f0x370_32;
    v14 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(((char *)(v6)) + 32), v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)(((char *)(v6)) + 16), v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)v6, v9)));
    *(uint128_t *)a3 = v10;
    v15 = self->f0x374_32;
    *(uint128_t *)(((char *)(a3)) + 16) = v11;
    *(uint128_t *)(((char *)(a3)) + 32) = v12;
    v16 = v_fsub32x4(v14, v9);
    v17 = v_fmuladd32x4(v12, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fmuladd32x4(v11, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v10)));
    *(uint128_t *)(((char *)(a3)) + 48) = v_fsub32x4(v14, v17);
    v18 = *(uint128_t *)v8;
    v19 = *(uint128_t *)(((char *)(v6)) + 224);
    v20 = *(uint128_t *)(((char *)(v7)) + 224);
    v21 = v_shuffle32x4(v19, v19, 1, 2, 4, 7);
    v22 = v_shuffle32x4(v19, v19, 2, 0, 5, 7);
    *(uint128_t *)a4 = v_fadd32x4(v_fmuladd32x4(v_shuffle32x4(v20, v20, 2, 0, 5, 7), v_shuffle32x4(v17, v17, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v20, v20, 1, 2, 4, 7), v_shuffle32x4(v17, v17, 2, 0, 5, 7)))), v_fmuladd32x4(v_fneg32x4(v22), v_shuffle32x4(v16, v16, 1, 2, 4, 7), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v21), v_shuffle32x4(v16, v16, 2, 0, 5, 7), v_fmuladd32x4(v22, v_shuffle32x4(v18, v18, 1, 2, 4, 7), v_fneg32x4(v_fmuladd32x4(v21, v_shuffle32x4(v18, v18, 2, 0, 5, 7), *(uint128_u *)(((char *)(v6)) + 208))))))));
    *(uint128_t *)v1 = v20;
    return v1;
}

void sub_145322af0(struct s_145322af0_0 *a1)
{
    uint64_t v1, v3;
    struct s_145322af0_32 *v2;

    if (a1->f0x114_8 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = ((struct class_14667ae50 *)(*(ptr_u *)(((char *)((void *)a1)) + (v1 << 3) + 280)));
        v3 = *(uint64_u *)(v2->f0x0_64 + 32);
        if (__builtin_expect(!!(v3 != (uint64_t)class_14667cf40__vf4), 0)) {
            if (v3 != (uint64_t)class_14667ae50__vf4) {
                ((fn_t)v3)(v2, a1);
            } else {
                class_14667ae50__vf4((struct class_14667ae50 *)v2, a1);
            }
        } else {
            class_14667cf40__vf4((struct class_14667cf40 *)v2, a1);
        }
        v1 = v1 + 1;
    } while (v1 < a1->f0x114_8);
    return;
}

void *class_14667ae50__vf4(struct class_14667ae50 *self, void *a2)
{
    uint128_t v1, v2, v3;
    void *v4;

    v1 = self->f0x370_32;
    v2 = self->f0x374_32;
    v3 = self->f0x378_32;
    v4 = *(ptr_u *)(((char *)(a2)) + ((uint64_t)self->f0x38d_8 << 3) + 16);
    *(uint128_t *)(((char *)((void *)self)) + 1392) = v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)(((char *)(v4)) + 32), v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)(((char *)(v4)) + 16), v_fmuladd32x4(*(uint128_t *)v4, v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)(((char *)(v4)) + 48))));
    return v4;
}

void *class_14667cf40__vf4(struct class_14667cf40 *self, void *a2)
{
    uint128_t v1, v2, v3, v4, v6, v7, v8, v9, v10, v11, v12, v13;
    void *v5;

    v1 = self->f0x360_32;
    v2 = self->f0x364_32;
    v3 = self->f0x368_32;
    v4 = self->f0x378_32;
    v5 = *(ptr_u *)(((char *)(a2)) + ((uint64_t)self->f0x38d_8 << 3) + 16);
    v6 = *(uint128_t *)v5;
    v7 = *(uint128_t *)(((char *)(v5)) + 16);
    v8 = *(uint128_t *)(((char *)(v5)) + 32);
    v9 = self->f0x370_32;
    v10 = v_fmuladd32x4(v6, v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)(((char *)(v5)) + 48));
    v11 = v_fmuladd32x4(v8, v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v2, v2, 0, 0, 0, 0), v_fmul32x4(v6, v_shuffle32x4(v1, v1, 0, 0, 0, 0))));
    v12 = self->f0x374_32;
    *(uint128_t *)(((char *)((void *)self)) + 928) = v11;
    v13 = v_fmuladd32x4(v8, v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v10));
    *(uint128_t *)(((char *)((void *)self)) + 912) = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v13, v13, 2, 0, 5, 7)), v_shuffle32x4(v11, v11, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_shuffle32x4(v11, v11, 2, 0, 5, 7)));
    return v5;
}

uint64_t class_146622660__vf12(struct class_146622660 *self, void *a2, void *a3, void *a4)
{
    struct s_145322c60_32 *v1;
    struct s_145322c60_33 *v2;
    bool v3, v38, v81;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v13, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v39, v41, v43, v44, v45, v46, v48,
        v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67,
        v68, v69, v70, v71, v72, v73, v74, v75, v76, v77;
    void *v12, *v14, *v16, *v42, *v79;
    uint64_t v40, v78;
    uint32_t v47;
    float v80;
    uint128_t local_138;
    uint64_t local_128;
    uint64_t local_120;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = (struct s_145322c60_32 *)self->f0x8_64;
    v2 = (struct s_145322c60_33 *)v1->f0x8_64;
    if (__builtin_expect(!!((int32_t)v2->f0x10_32 >= 2 && (int8_t)v1->f0x19_8 >= 0), 0)) {
        v3 = a3 != NULL;
        if (v3) {
            v4 = *(uint128_t *)(((char *)((void *)self)) + 192);
            v5 = *(uint128_t *)(((char *)(a3)) + 48);
            v6 = *(uint128_t *)(((char *)((void *)self)) + 208);
            local_138 = v_sub16x8(v4, v5);
            v7 = v_shuffle32x4(v_fsub32x4(v4, v5), local_138, 0, 1, 2, 7);
            v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v9 = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v7);
            v10 = *(uint128_t *)(((char *)(a3)) + 80);
            v11 = v_fadd32x4(v6, v_fmuladd32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 7), v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v10, v10, 1, 2, 4, 7), v_shuffle32x4(v9, v9, 2, 0, 5, 7), *(uint128_u *)(((char *)(a3)) + 64)))));
        } else {
            v11 = *(uint128_t *)(((char *)((void *)self)) + 208);
        }
        v12 = ((char *)((void *)self)) + 144;
        v13 = *(uint128_t *)v12;
        v14 = ((char *)((void *)self)) + 176;
        v15 = *(uint128_t *)v14;
        v16 = ((char *)((void *)self)) + 160;
        v17 = *(uint128_t *)v16;
        v18 = v_shuffle32x4(v13, v15, 0, 4, 1, 5);
        v19 = v_shuffle32x4(v17, 0, 0, 4, 1, 5);
        v20 = (uint32_t)v11;
        v21 = *(uint128_t *)a2;
        v22 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v13, v15, 2, 6, 3, 7), v_shuffle32x4(v17, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v11, v11, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v18, v19, 2, 6, 3, 7), v_shuffle32x4(v11, v11, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v18, v19, 0, 4, 1, 5), v_shuffle32x4(v20, v20, 0, 0, 0, 0))));
        v23 = rcpps(v21);
        v24 = v_select32x4(v_fcmp_oeq32x4(v21, v21 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v21, v23, u128(0xbf800000bf800000, 0xbf800000bf800000))), v23, v23));
        v25 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = rsqrtps(v27);
        v29 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v22) & v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v27);
        v30 = v_shuffle32x4(v_fmul32x4(v29, v22), 0, 0, 1, 2, 7);
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = v_fmul32x4(v22, v24);
        v33 = v_fmuladd32x4(v29, *(uint128_u *)(((char *)((void *)v2)) + 112), v_fmuladd32x4(v22, *(uint128_u *)(((char *)((void *)v2)) + 128), v_fmul32x4(v_fmul32x4(v22, *(uint128_u *)(((char *)((void *)v2)) + 144)), v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)))));
        v34 = v_select32x4(v_fcmp_olt32x4(v33 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), v33, v32);
        v35 = (uint32_t)v34;
        v36 = self->f0x28_32;
        v37 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v15), v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v17, v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v13)))), v_shuffle32x4(v36, v36, 0, 0, 0, 0));
        v38 = a4 != NULL;
        if (v38) {
            local_e8 = 0;
            sub_144e43930(v1, ((struct s_14016a100_0 *)(&local_120)));
            v39 = *(uint128_t *)(((char *)((void *)self)) + 192);
            v40 = local_120;
            v41 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v39, v39, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            local_f8 = v_fmuladd32x4(v_shuffle64x2(v41, v41, 1, 3), 0x4200000042000000, v39);
            local_108 = v_fmul32x4(v37, *(uint128_u *)a2);
            sub_1451987f0(((struct class_146622660 *)(*(uint64_u *)a4)), &local_108, &local_f8, v40, ((uint64_t)(&local_e8)));
        } else {
            v42 = ((char *)((void *)self)) + 624;
            *(uint128_t *)v42 = v_fadd32x4(v37, *(uint128_u *)v42);
        }
        v43 = *(uint128_t *)(((char *)((void *)self)) + 224);
        if (v3) {
            v43 = v_fsub32x4(v43, *(uint128_u *)(((char *)(a3)) + 80));
        }
        v44 = *(uint128_t *)v12;
        v45 = *(uint128_t *)v14;
        v46 = *(uint128_t *)v16;
        v47 = self->f0x2f8_32;
        v48 = v_shuffle32x4(v44, v45, 0, 4, 1, 5);
        v49 = v_shuffle32x4(v46, 0, 0, 4, 1, 5);
        v50 = (uint32_t)v43;
        v51 = *(uint128_t *)(((char *)((void *)v2)) + 160);
        v52 = *(uint128_t *)(((char *)((void *)v2)) + 176);
        v53 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v44, v45, 2, 6, 3, 7), v_shuffle32x4(v46, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v43, v43, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v48, v49, 2, 6, 3, 7), v_shuffle32x4(v43, v43, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v48, v49, 0, 4, 1, 5), v_shuffle32x4(v50, v50, 0, 0, 0, 0))));
        v54 = *(uint128_t *)(((char *)((void *)v2)) + 192);
        if (v47 != 0) {
            if (v47 == 1) {
                v55 = self->f0x2f4_32;
                v56 = v_fmul32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v53 ^ u128(0x8000000080000000, 0x8000000080000000));
            } else {
                v57 = *(uint128_t *)(((char *)((void *)self)) + 400);
                v58 = v_shuffle32x4(v_fmul32x4(v57, v53), 0, 0, 1, 2, 7);
                v59 = self->f0x2f4_32;
                v60 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
                v62 = v_fmul32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v61);
                v63 = v_fmul32x4(v61, v24);
                v56 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(v62 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v63 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), v62, v63), v57 ^ u128(0x8000000080000000, 0x8000000080000000));
            }
        } else {
            v56 = 0;
        }
        v64 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
        v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
        v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
        v67 = rsqrtps(v66);
        v68 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v66) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v67, v67), v66), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v67, v67), v53);
        v69 = v_shuffle32x4(v_fmul32x4(v68, v53), 0, 0, 1, 2, 7);
        v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
        v71 = v_fmul32x4(v53, v24);
        v72 = v_fmuladd32x4(v68, v51, v_fmuladd32x4(v53, v52, v_fmul32x4(v_fmul32x4(v54, v53), v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7)))));
        v73 = v_fmuladd32x4(v56, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), v_fneg32x4(v_select32x4(v_fcmp_olt32x4(v72 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v71 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), v72, v71)));
        v74 = (uint32_t)v73;
        v75 = v_fmuladd32x4(v_shuffle32x4(v73, v73, 2, 2, 6, 6), *(uint128_u *)(((char *)((void *)self)) + 464), v_fmuladd32x4(v_shuffle32x4(v73, v73, 1, 1, 5, 5), *(uint128_u *)(((char *)((void *)self)) + 448), v_fmul32x4(v_shuffle32x4(v74, v74, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)self)) + 432))));
        v76 = (uint32_t)v75;
        v77 = v_fmuladd32x4(v_shuffle32x4(v75, v75, 2, 2, 6, 6), v45, v_fmuladd32x4(v_shuffle32x4(v75, v75, 1, 1, 5, 5), v46, v_fmul32x4(v_shuffle32x4(v76, v76, 0, 0, 0, 0), v44)));
        if (v38) {
            sub_144e43930(((struct s_14002cd70_0 *)(self->f0x8_64)), ((struct s_14016a100_0 *)(&local_128)));
            v78 = local_128;
            local_118 = v_fmul32x4(v77, *(uint128_u *)a2);
            v1 = (struct s_145322c60_32 *)sub_145198710(((struct class_146622660 *)(*(uint64_u *)a4)), &local_118, v78);
        } else {
            v79 = ((char *)((void *)self)) + 640;
            *(uint128_t *)v79 = v_fadd32x4(v77, *(uint128_u *)v79);
            v1 = (struct s_145322c60_32 *)(uint64_t)v47;
        }
    }
    v80 = self->f0x2f4_f32;
    v81 = f32_unordered(v80, 0.0f);
    if (!f32_lessgreater(v80, 0.0f) && !v81) {
        *(uint128_t *)(((char *)((void *)self)) + 416) = 0;
    }
    self->f0x2f4_32 = 0;
    return (uint64_t)v1;
}

int8_t class_146622660::sub_145323240()
{
    uint64_t v1, v3, v7, v20, v21, v26, v28, v31, v32, v36, v40, v43, v46, v48, v52, v54, v55, v56, v58,
        v60, v61, v63, v72, v75, v78, v85, v86, v87, v88, v90, v91;
    struct s_145323240_33 *v2, *v53, *v59, *v62;
    uint32_t v4, v5, v8, v11, v12, v23, v64, v65, v66, v67, v69, v70, v76;
    bool v6, v9, v14, v18, v68, v74, v77, v79, v82;
    int64_t v10, v13, v15, v16, v17, v71, v73, v80, v81;
    struct s_145323240_34 *v19;
    int16_t v22, v44, v50, v57;
    struct s_145323240_35 *v24, *v25;
    void *v27, *v35, *v49;
    struct s_145323240_41 *v29;
    uint8_t v30, v84, v94;
    struct s_145323240_42 *v33;
    struct s_145323240_43 *v34;
    struct s_145323240_36 *v37;
    uint16_t v38, v41;
    struct class_14668abd0 *v39;
    struct class_14668abd0 *v42;
    struct s_145323240_39 *v45;
    struct s_145323240_40 *v47;
    struct s_145323240_38 *v51;
    int32_t v83;
    uint128_t v89, v92, v93;
    uint64_t local_4060;
    uint8_t local_4058[8];
    uint8_t local_4048[16];
    uint8_t local_4038[16376];

    __chkstk();
    *(uint64_u *)local_4058 = 1024;
    v1 = *(uint64_u *)&g_149fe5f28;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
        v2 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v2->f0x1440_8 = 1;
        v3 = sub_1400063f0();
        v2->f0x1438_64 = v3;
    } else {
        v3 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v3 != v1) {
        v4 = *(uint32_u *)&g_149fe5f10;
        for (;;) {
        continue_b6:
            if ((v4 & 0x1ff0000) == 0) {
                v5 = atomic_cas32((uint64_t)&g_149fe5f10, v4, v4 + 1);
                v6 = v4 == v5;
                if (v6) break;
                v4 = v6 ? (uint64_t)v4 : (uint64_t)v5;
            } else {
                v7 = v4;
                v8 = atomic_cas32((uint64_t)&g_149fe5f10, v4, v4 + 256);
                v9 = v4 == v8;
                if (v4 != v8) {
                    v4 = v9 ? v7 : (uint64_t)v8;
                    continue;
                }
                v10 = *(uint64_u *)&g_149fe5f18;
                v11 = ((uint32_t)*(uint64_u *)&g_149fe5f18 >> 7) & 0xffffff;
                v12 = v11;
                while (v12 != 0) {
                    if (__builtin_expect(!!(v10 < 4294967296), 0)) {
                        pause();
                        v10 = *(uint64_u *)&g_149fe5f18;
                    } else {
                        v13 = atomic_cas64((uint64_t)&g_149fe5f18, (uint64_t)v10, (uint64_t)(v10 + -4294967296));
                        v14 = v10 == v13;
                        v15 = v14 ? v10 : v13;
                        if (v10 == v15) {
                            v4 = v7;
                            goto continue_b6;
                        }
                        v10 = v15;
                    }
                    v12 = v12 - 1;
                }
                v16 = *(uint64_u *)&g_149fe5f18;
                do {
                    local_4060 = v16;
                    for (; v16 <= 4294967295; v16 = local_4060) {
                        if ((uint8_t)sub_140006180(&g_149fe5f18, 1, &local_4060) != 0) {
                            v4 = v7;
                            goto continue_b6;
                        }
                    }
                    v17 = atomic_cas64((uint64_t)&g_149fe5f18, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
                    v18 = v16 == v17;
                    v16 = v18 ? v16 : v17;
                } while (local_4060 != (uint64_t)v16);
                v4 = v7;
            }
        }
    }
    v19 = (struct s_145323240_34 *)this->f0x8_64;
    v20 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
    if (__builtin_expect(!!(*(uint16_u *)v20 == 0), 0)) {
        v21 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v22 = *(uint16_u *)v21;
        if (v22 != 0) {
            v23 = v22;
        } else {
            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
            v23 = *(uint16_u *)v21;
        }
        *(uint16_u *)v21 = v23 + 1;
        v24 = (struct s_145323240_35 *)v19->f0x38_64;
        if (v24 == NULL) {
            v25 = NULL;
            v26 = 0xffffffff;
            goto L_b24;
        }
        v27 = (void *)*(uint64_t __seg_gs *)0x58;
        v28 = *(uint64_u *)v27 + 4842;
        v29 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v27)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v30 = v29->f0x8_8;
        if (*(uint16_u *)v28 == 0) {
            v31 = 0;
        } else {
            v32 = v24->f0xa8_64;
            v33 = (struct s_145323240_42 *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
            v26 = 0;
            do {
                if (__builtin_expect(!!(v30 == 0), 1)) {
                    sub_1455db994();
                    v34 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v30 = v34->f0x8_8;
                }
                if (v33->f0x0_64 == v32) {
                    v33->f0x8_16 = v33->f0x8_16 + 1;
                    goto L_b22;
                }
                v31 = *(uint16_u *)v28;
                v26 = v26 + 1;
                v33 = ((struct s_140038110_0 *)(((char *)((void *)v33)) + 16));
            } while (v26 < v31);
        }
        *(uint16_u *)v28 = v31 + 1;
        if (v30 == 0) {
            sub_1455db994();
        }
        v35 = (void *)v24->f0xa8_64;
        v36 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v31 << 4);
        *(ptr_u *)(v36 + 4848) = v35;
        *(uint16_u *)(v36 + 4856) = 1;
        sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v35)) + 8)));
        v26 = (uint16_t)v31;
    } else {
        v26 = 0xffffffff;
    }
L_b22:
    if (v19 != NULL) {
        v25 = (struct s_145323240_35 *)v19->f0x38_64;
    L_b24:
        do {
            this->sub_1405e1200(v19, ((uint64_t)(local_4058)));
            v37 = ((struct s_1401184e0_32 *)(*(ptr_u *)&g_14a95dee0));
            v38 = v19->f0x132_16;
            for (;;) {
                if (v38 == -1) break;
                v39 = ((struct class_14668abd0 *)(*(ptr_u *)(v37->f0x20bb0_64 + ((uint64_t)(uint32_t)v38 << 4))));
                v38 = v39->f0x28_16;
                if (v39->f0x16_8 != 0) continue;
                v40 = (uint64_t)v39->vt->vf12;
                if (v40 == (uint64_t)sub_140004380) continue;
                if (__builtin_expect(!!(v40 != (uint64_t)class_14668a800__vf12), 1)) {
                    if (v40 != (uint64_t)class_14668abd0__vf12) {
                        ((fn_t)v40)(v39, v19, local_4058);
                    } else {
                        class_14668abd0__vf12(v39, ((struct s_140003340_34 *)(v19)), ((struct s_140005030_32 *)(local_4058)));
                    }
                } else {
                    class_14668a800__vf12((struct class_14668a800 *)v39, ((struct s_140003340_34 *)(v19)), ((struct s_140005030_32 *)(local_4058)));
                }
            }
            v41 = v19->f0x134_16;
            for (;;) {
                if (v41 == -1) break;
                v42 = ((struct class_14668abd0 *)(*(ptr_u *)(v37->f0x20bb0_64 + ((uint64_t)(uint32_t)v41 << 4))));
                v41 = v42->f0x2a_16;
                if (v42->f0x16_8 != 0 || v42->f0x18_32 == v42->f0x20_32) continue;
                v43 = (uint64_t)v42->vt->vf12;
                if (v43 == (uint64_t)sub_140004380) continue;
                if (v43 != (uint64_t)class_14668a800__vf12) {
                    if (v43 != (uint64_t)class_14668abd0__vf12) {
                        ((fn_t)v43)(v42, v19, local_4058);
                    } else {
                        class_14668abd0__vf12(v42, ((struct s_140003340_34 *)(v19)), ((struct s_140005030_32 *)(local_4058)));
                    }
                } else {
                    class_14668a800__vf12((struct class_14668a800 *)v42, ((struct s_140003340_34 *)(v19)), ((struct s_140005030_32 *)(local_4058)));
                }
            }
            v44 = v19->f0x136_16;
            for (;;) {
                if (v44 == 0xffff) break;
                v45 = (struct s_145323240_39 *)sub_145033d30();
                v46 = v45->f0x8_64 + v44 * v45->f0x14_32;
                v44 = *(uint16_u *)(v46 + 72);
                v47 = ((struct s_14185f3c0_33 *)(*(ptr_u *)(v46 + 48)));
                if (v47->f0x16_8 == 0) {
                    VCALL(v47, 12)(v47, v19, local_4058);
                }
            }
            if (v25 == NULL) break;
            v25 = (struct s_145323240_35 *)v25->f0xa0_64;
            if (v25 == NULL) break;
            v19 = (struct s_145323240_34 *)v25->f0x80_64;
        } while (v19 != NULL);
    }
    if (*(uint16_u *)v20 == 0) {
        if ((int32_t)v26 >= 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v48 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v26 << 4);
            v49 = (void *)(v48 + 4856);
            v50 = *(uint16_u *)v49;
            *(uint16_u *)v49 = v50 - 1;
            if (v50 == 1) {
                v51 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v48 + 4848)));
                v52 = v51->f0x20_64;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v53 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v53->f0x1440_8 = 1;
                    v54 = sub_1400063f0();
                    v53->f0x1438_64 = v54;
                } else {
                    v54 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v54 != v52) {
                    sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v51)) + 8)));
                }
                v55 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                *(uint16_u *)v55 = *(uint16_u *)v55 - 1;
            }
        }
        v56 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v57 = *(uint16_u *)v56;
        *(uint16_u *)v56 = v57 - 1;
        if (v57 == 1) {
            v58 = *(uint64_u *)&g_14a95ded0;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v59 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v59->f0x1440_8 = 1;
                v60 = sub_1400063f0();
                v59->f0x1438_64 = v60;
            } else {
                v60 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v60 != v58) {
                sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
            }
        }
    }
    v61 = *(uint64_u *)&g_149fe5f28;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v62 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v62->f0x1440_8 = 1;
        v63 = sub_1400063f0();
        v62->f0x1438_64 = v63;
    } else {
        v63 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v63 != v61) {
        v64 = atomic_add32((uint64_t)&g_149fe5f10, 0xffffffff);
        v65 = v64 - 1;
        if ((uint8_t)v65 == 0) {
            if ((v65 & 0xff0000) == 0) {
                if ((v65 & 0xff00) != 0) {
                    v66 = *(uint32_u *)&g_149fe5f10;
                    for (;;) {
                        v67 = atomic_cas32((uint64_t)&g_149fe5f10, v66, v66 & 0xffff00ff);
                        v68 = v66 == v67;
                        v69 = v68 ? (uint64_t)v66 : (uint64_t)v67;
                        if (v66 != v67) {
                            v66 = v69;
                        } else {
                            break;
                        }
                    }
                    v70 = (v69 >> 8) & 0xff;
                    if (v70 != 0) {
                        v71 = *(uint64_u *)&g_149fe5f18;
                        v72 = (uint64_t)v70 << 32;
                        local_4060 = v71;
                        for (;;) {
                            if (v71 < 0) {
                                if ((uint8_t)sub_1400062d0(&g_149fe5f18, v70, &local_4060) != 0) break;
                                v71 = local_4060;
                            } else {
                                v73 = atomic_cas64((uint64_t)&g_149fe5f18, (uint64_t)v71, v71 + v72);
                                v74 = v71 == v73;
                                v71 = v74 ? v71 : v73;
                                if (local_4060 == (uint64_t)v71) break;
                                local_4060 = v71;
                            }
                        }
                    }
                }
            } else {
                v75 = v65;
                for (;;) {
                    if (((uint32_t)v75 & 0xff0000) == 0) break;
                    v76 = atomic_cas32((uint64_t)&g_149fe5f10, (uint32_t)v75, (uint32_t)(v75 - 0x10000));
                    v77 = (uint32_t)v75 == v76;
                    v78 = v77 ? (uint64_t)(uint32_t)v75 : (uint64_t)v76;
                    v79 = (uint32_t)v75 != v76;
                    if (v79) {
                        v75 = v78;
                    } else {
                        v80 = *(uint64_u *)&g_149fe5f20;
                        for (;;) {
                            local_4060 = v80;
                            for (;;) {
                                if (v80 > -1) {
                                    v81 = atomic_cas64((uint64_t)&g_149fe5f20, (uint64_t)v80, (uint64_t)(v80 + 4294967296));
                                    v82 = v80 == v81;
                                    v80 = v82 ? v80 : v81;
                                    if (local_4060 == (uint64_t)v80) goto break_b76;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(&g_149fe5f20, 1, &local_4060) != 0) goto break_b76;
                                v80 = local_4060;
                            }
                        }
                    }
                break_b76:
                    if (!v79) break;
                }
            }
        }
    }
    v83 = *(uint32_u *)&local_4058[4];
    if (v83 < 1) {
        v84 = 0;
    } else {
        v85 = 0;
        v86 = (uint64_t)local_4038;
        v87 = 1;
        do {
            v88 = v85 + 1;
            if (v88 >= (uint64_t)v83) goto continue_14532359f;
            v89 = *(uint128_t *)(local_4048 + (v85 << 4));
            v90 = v86;
            v91 = v83;
            do {
                v92 = v_shuffle32x4(v_fmul32x4(v89, *(uint128_u *)v90), 0, 0, 1, 2, 7);
                v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
                if (v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7)), u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd)) != 0) {
                    v84 = 4;
                    v94 = (this->f0x26e_8 & 0xfb) | v84;
                    this->f0x26e_8 = v94;
                    return v94;
                }
                v91 = v91 - 1;
                v90 = v90 + 16;
            } while (v87 != v91);
        continue_14532359f:
            v85 = v88;
            v86 = v86 + 16;
            v87 = v87 + 1;
        } while (v85 != (uint64_t)v83);
        v84 = 0;
    }
    v94 = (this->f0x26e_8 & 0xfb) | v84;
    this->f0x26e_8 = v94;
    return v94;
}
