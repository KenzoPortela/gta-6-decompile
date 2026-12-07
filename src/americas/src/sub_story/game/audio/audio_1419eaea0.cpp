#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1419eaea0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/frontend/frontend_141209310.h"
#include "americas/src/sub_story/game/control/control_14139c410.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/animation/animation_14521d3d0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void class_14669f950::vf1(struct s_14001de10_33 *a2)
{
    struct s_1419eaea0_32 *v1;
    uint8_t local_3bb8[64];
    uint64_t local_3b78;
    uint8_t local_3b68[15176];

    __chkstk();
    v1 = (struct s_1419eaea0_32 *)a2->f0x8_64;
    sub_1419eafc0(this, ((struct s_14019c3e0_33 *)(v1->f0x0_64)), 0, 0);
    sub_1419eafc0(this, ((struct s_14019c3e0_33 *)(v1->f0x0_64)), 1, 1);
    sub_1419eafc0(this, ((struct s_14019c3e0_33 *)(v1->f0x0_64)), 2, 2);
    sub_1419eafc0(this, ((struct s_14019c3e0_33 *)(v1->f0x0_64)), 3, 3);
    sub_1419eafc0(this, ((struct s_14019c3e0_33 *)(v1->f0x0_64)), 4, 4);
    sub_1419eafc0(this, ((struct s_14019c3e0_33 *)(v1->f0x0_64)), 5, 5);
    sub_14521d3d0(((struct s_140034e90_1 *)(local_3bb8)), ((struct s_140075a70_38 *)(*(uint64_u *)(v1->f0x10_64 + 136))), 0, 0, 1);
    ((struct class_146699020 *)((struct class_146699020 *)&local_3b78))->ctor(v1, ((struct s_140034e90_1 *)(local_3bb8)));
    sub_1419eb0b0(this, ((struct class_146699020 *)(&local_3b78)));
    sub_1419eaff0(this, ((struct class_146699020 *)(&local_3b78)));
    sub_1419eb1e0(this, ((struct class_146699020 *)(&local_3b78)));
    local_3b78 = (uint64_t)&g_146696f80;
    sub_144e2aa90(local_3b68);
    sub_144e3f350(((struct s_140034e90_1 *)(local_3bb8)));
    return;
}

int32_t sub_1419eafc0(struct class_14669f950 *a1, struct s_1450128a0_0 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1;

    v1 = sub_1450128a0(a2, a4);
    *(uint8_t *)(((char *)((void *)a1)) + a3 + 72) = v1;
    return v1;
}

void sub_1419eaff0(struct class_14669f950 *a1, struct class_146699020 *a2)
{
    uint32_t v1, v2, v3, v4;

    a1->f0x30_32 = 0;
    if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))a2->vt->vf4)(a2, 0x52ca6204)   == -1), 0)) {
        if (((uint32_t (*)(FD_ANYARGS))a2->vt->vf4)(a2, 0x9386b154)   != -1) {
            v1 = 0x9386b154;
            a1->f0x30_32 = v1;
        } else if (((uint32_t (*)(FD_ANYARGS))a2->vt->vf4)(a2, 0xf1caee9f)   != -1) {
            v2 = 0xf1caee9f;
            a1->f0x30_32 = v2;
        }
    } else {
        v3 = 0x52ca6204;
        a1->f0x30_32 = v3;
    }
    a1->f0x34_32 = 0;
    if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))a2->vt->vf4)(a2, 0x340061a6)   == -1), 0)) {
        if (((uint32_t (*)(FD_ANYARGS))a2->vt->vf4)(a2, 0xca135a19)   != -1) {
            v4 = 0xca135a19;
        } else {
            if (((uint32_t (*)(FD_ANYARGS))a2->vt->vf4)(a2, 0x582470de)   == -1) {
                return;
            }
            v4 = 0x582470de;
        }
    } else {
        v4 = 0x340061a6;
    }
    a1->f0x34_32 = v4;
    return;
}

void sub_1419eb0b0(struct class_14669f950 *a1, struct class_146699020 *a2)
{
    if (((uint32_t (*)(FD_ANYARGS))a2->vt->vf4)(a2, 0x405767fb)   == -1) {
        return;
    }
    a1->f0x50_32 = 0;
    if (((uint32_t (*)(FD_ANYARGS))a2->vt->vf4)(a2, 0x113109af)   == -1) {
        return;
    }
    a1->f0x50_32 = 1;
    if (((uint32_t (*)(FD_ANYARGS))a2->vt->vf4)(a2, 0x22cbace4)   == -1) {
        return;
    }
    a1->f0x50_32 = 2;
    if (((uint32_t (*)(FD_ANYARGS))a2->vt->vf4)(a2, 0xbddee334)   == -1) {
        return;
    }
    a1->f0x50_32 = 3;
    if (((uint32_t (*)(FD_ANYARGS))a2->vt->vf4)(a2, 0x501587a3)   == -1) {
        return;
    }
    a1->f0x50_32 = 4;
    if (((uint32_t (*)(FD_ANYARGS))a2->vt->vf4)(a2, 0xa17c2a6f)   == -1) {
        return;
    }
    a1->f0x50_32 = 5;
    if (((uint32_t (*)(FD_ANYARGS))a2->vt->vf4)(a2, 0xb3eecf54)   == -1) {
        return;
    }
    a1->f0x50_32 = 6;
    if (((uint32_t (*)(FD_ANYARGS))a2->vt->vf4)(a2, 0xf66c544e)   != -1) {
        a1->f0x50_32 = 7;
        if (((uint32_t (*)(FD_ANYARGS))a2->vt->vf4)(a2, 0x922b8bce)   != -1) {
            a1->f0x50_32 = 8;
            if (((uint32_t (*)(FD_ANYARGS))a2->vt->vf4)(a2, 0xdaef9d55)   != -1) {
                a1->f0x50_32 = 9;
            }
        }
    }
    return;
}

void sub_1419eb1e0(struct class_14669f950 *a1, struct class_146699020 *a2)
{
    uint8_t v1, v15, v29, v42;
    uint32_t v2, v5, v16, v19, v30, v32, v43, v45;
    struct s_1419eb1e0_34 *v3, *v17;
    struct s_1419eb1e0_36 *v4;
    uint128_t v6, v8, v10, v11, v12, v13, v20, v22, v24, v25, v26, v27, v33, v35, v37, v38, v39, v40,
        v46, v48, v50, v51, v52;
    uint64_t v7, v9, v21, v23, v34, v36, v47, v49;
    float v14, v28, v41, v53, v54;
    struct s_1419eb1e0_39 *v18;
    struct s_1419eb1e0_41 *v31;
    struct s_1419eb1e0_43 *v44;
    uint8_t local_c8[32];
    uint8_t local_a8[12];
    uint8_t local_98[26];

    v1 = *(uint8_t *)(sub_14139c410(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 74);
    *(ptr_u *)&local_98[8] = a2;
    *(uint8_t *)&local_98[16] = v1;
    *(ptr_u *)local_98 = (void *)&g_14669edf0;
    *(uint16_u *)&local_98[24] = 0;
    sub_14505efe0(((struct class_14669edf0 *)(local_98)), ((struct s_144dfbe50_1 *)(local_c8)), 0);
    v2 = *(uint32_u *)&local_c8[8];
    v3 = ((struct s_14019c3e0_33 *)(*(ptr_u *)a2->f0x3b30_64));
    sub_14505efe0(((struct class_14669edf0 *)(local_98)), ((struct s_144dfbe50_1 *)(local_a8)), (uint32_t)*(uint8_t *)(((char *)(sub_141209310(((void *)(v3->f0x68_64)), v3->f0x7c_8))) + 12) | 2);
    v4 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_a8));
    v5 = *(uint32_u *)&local_a8[8];
    if (v5 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v4->f0x8_64)))) {
        v6 = 0;
    } else {
        v7 = VCALL(v4, 30)(v4, v5);
        VCALL(v4, 33)(v4, (uint32_t)v7, local_c8);
        v6 = *(uint128_t *)&local_c8[16];
    }
    if (v2 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a2->f0x8_64)))) {
        v8 = 0;
    } else {
        v9 = a2->vt->vf30(a2, v2);
        a2->vt->vf33(a2, (uint32_t)v9, local_c8);
        v8 = *(uint128_t *)&local_c8[16];
    }
    v10 = v_fsub32x4(v6, v8);
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = as_f32(rsqrtss((uint32_t)v13));
    a1->f0x38_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v13)), 0, 32) & insert128(v13, as_u32(f32_fma(f32_fma(-0.5f, v14 * v14 * as_f32((uint32_t)v13), 0.5f), v14, v14) * as_f32((uint32_t)v13)), 0, 32);
    v15 = *(uint8_t *)(sub_14139c410(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 75);
    *(ptr_u *)&local_98[8] = a2;
    *(uint8_t *)&local_98[16] = v15;
    *(ptr_u *)local_98 = (void *)&g_14669edf0;
    *(uint16_u *)&local_98[24] = 1;
    sub_14505efe0(((struct class_14669edf0 *)(local_98)), ((struct s_144dfbe50_1 *)(local_c8)), 0);
    v16 = *(uint32_u *)&local_c8[8];
    v17 = ((struct s_14019c3e0_33 *)(*(ptr_u *)a2->f0x3b30_64));
    sub_14505efe0(((struct class_14669edf0 *)(local_98)), ((struct s_144dfbe50_1 *)(local_a8)), (uint32_t)*(uint8_t *)(((char *)(sub_141209310(((void *)(v17->f0x68_64)), v17->f0x7c_8))) + 12) | 2);
    v18 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_a8));
    v19 = *(uint32_u *)&local_a8[8];
    if (v19 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v18->f0x8_64)))) {
        v20 = 0;
    } else {
        v21 = VCALL(v18, 30)(v18, v19);
        VCALL(v18, 33)(v18, (uint32_t)v21, local_c8);
        v20 = *(uint128_t *)&local_c8[16];
    }
    if (v16 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a2->f0x8_64)))) {
        v22 = 0;
    } else {
        v23 = a2->vt->vf30(a2, v16);
        a2->vt->vf33(a2, (uint32_t)v23, local_c8);
        v22 = *(uint128_t *)&local_c8[16];
    }
    v24 = v_fsub32x4(v20, v22);
    v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = as_f32(rsqrtss((uint32_t)v27));
    a1->f0x3c_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v27)), 0, 32) & insert128(v27, as_u32(f32_fma(f32_fma(-0.5f, v28 * v28 * as_f32((uint32_t)v27), 0.5f), v28, v28) * as_f32((uint32_t)v27)), 0, 32);
    v29 = *(uint8_t *)(sub_14139c410(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 76);
    *(ptr_u *)&local_98[8] = a2;
    *(uint8_t *)&local_98[16] = v29;
    *(ptr_u *)local_98 = (void *)&g_14669edf0;
    *(uint16_u *)&local_98[24] = 2;
    sub_14505efe0(((struct class_14669edf0 *)(local_98)), ((struct s_144dfbe50_1 *)(local_c8)), 0);
    v30 = *(uint32_u *)&local_c8[8];
    sub_14505efe0(((struct class_14669edf0 *)(local_98)), ((struct s_144dfbe50_1 *)(local_a8)), 2);
    v31 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_a8));
    v32 = *(uint32_u *)&local_a8[8];
    if (v32 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v31->f0x8_64)))) {
        v33 = 0;
    } else {
        v34 = VCALL(v31, 30)(v31, v32);
        VCALL(v31, 33)(v31, (uint32_t)v34, local_c8);
        v33 = *(uint128_t *)&local_c8[16];
    }
    if (v30 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a2->f0x8_64)))) {
        v35 = 0;
    } else {
        v36 = a2->vt->vf30(a2, v30);
        a2->vt->vf33(a2, (uint32_t)v36, local_c8);
        v35 = *(uint128_t *)&local_c8[16];
    }
    v37 = v_fsub32x4(v33, v35);
    v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    v41 = as_f32(rsqrtss((uint32_t)v40));
    a1->f0x40_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v40)), 0, 32) & insert128(v40, as_u32(f32_fma(f32_fma(-0.5f, v41 * v41 * as_f32((uint32_t)v40), 0.5f), v41, v41) * as_f32((uint32_t)v40)), 0, 32);
    v42 = *(uint8_t *)(sub_14139c410(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 77);
    *(ptr_u *)&local_98[8] = a2;
    *(uint8_t *)&local_98[16] = v42;
    *(ptr_u *)local_98 = (void *)&g_14669edf0;
    *(uint16_u *)&local_98[24] = 3;
    sub_14505efe0(((struct class_14669edf0 *)(local_98)), ((struct s_144dfbe50_1 *)(local_c8)), 0);
    v43 = *(uint32_u *)&local_c8[8];
    sub_14505efe0(((struct class_14669edf0 *)(local_98)), ((struct s_144dfbe50_1 *)(local_a8)), 2);
    v44 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_a8));
    v45 = *(uint32_u *)&local_a8[8];
    if (v45 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v44->f0x8_64)))) {
        v46 = 0;
    } else {
        v47 = VCALL(v44, 30)(v44, v45);
        VCALL(v44, 33)(v44, (uint32_t)v47, local_c8);
        v46 = *(uint128_t *)&local_c8[16];
    }
    if (v43 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a2->f0x8_64)))) {
        v48 = 0;
    } else {
        v49 = a2->vt->vf30(a2, v43);
        a2->vt->vf33(a2, (uint32_t)v49, local_c8);
        v48 = *(uint128_t *)&local_c8[16];
    }
    v50 = v_fsub32x4(v46, v48);
    v51 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
    v53 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7)));
    v54 = as_f32(rsqrtss(as_u32(v53)));
    a1->f0x44_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v53), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v54 * v54 * v53, -0.5f, 0.5f), v54, v54) * v53), 0, 32);
    return;
}
