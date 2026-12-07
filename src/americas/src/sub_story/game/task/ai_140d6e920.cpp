#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140d6e920.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_14006a8a0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14011ca30.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a3650.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140461c60.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/renderer/renderer_140610410.h"
#include "americas/src/sub_story/game/peds/peds_1406e3d60.h"
#include "americas/src/sub_story/game/scene/scene_142139790.h"
#include "americas/src/sub_story/game/camera/camera_144a61910.h"
#include "americas/src/sub_story/game/camera/camera_144a61ae0.h"
#include "americas/src/sub_story/game/camera/camera_144a61b20.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24640.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a090.h"
#include "americas/src/sub_story/game/physics/physics_144f579b0.h"
#include "americas/src/sub_story/game/audio/audio_144f85630.h"
#include "americas/src/sub_story/game/task/ai_144fe15b0.h"
#include "americas/src/sub_story/game/task/ai_144fe3370.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/audio/audio_1451a56b0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/network/network_145229b60.h"
#include "americas/src/sub_story/game/network/network_14522be80.h"
#include "americas/src/sub_story/game/audio/audio_145712ed0.h"
#include "americas/src/sub_story/game/audio/audio_145744e50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145f33ba0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145f33bb0.h"

void class_1466cd140::vf5(struct s_1402713e0_1 *a2)
{
    uint64_t v1;

    if (__builtin_expect(!!((int32_t)a2->f0x15f0_32 < 1), 1)) {
        return;
    }
    v1 = sub_140d6ea40(this->f0x88_8, *(uint32_u *)(this->f0x8_64 + 156));
    this->f0x89_8 = (this->f0x89_8 & 0xfe) | (uint8_t)v1;
    sub_140d6f110(this);
    if (__builtin_expect(!!((this->f0x89_8 & 1) != 0), 0)) {
        sub_140d6f550(this, *(uint32_u *)(this->f0x8_64 + 156), 0);
        this->f0x90_32 = 0;
    }
    sub_140d6e9b0(this);
    sub_140d6eb30(this);
    sub_140d6edd0(this); return;
}

void sub_140d6e9b0(struct class_1466cd140 *a1)
{
    uint32_t v1, v2;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    local_18 = *(uint128_t *)(a1->f0x8_64 + 112);
    sub_144dc3790(&local_18, &local_38);
    v1 = a1->f0x5c_32;
    if (v1 > 1) {
        local_28 = local_38;
        sub_145712ed0(((char *)((void *)a1)) + 96, ((char *)((void *)a1)) + ((uint64_t)v1 << 2) + 96, v1, &local_28);
    }
    v2 = a1->f0x34_32;
    if (v2 > 1) {
        local_28 = local_38;
        sub_140d6fd30(((char *)((void *)a1)) + 56, ((char *)((void *)a1)) + ((uint64_t)v2 << 2) + 56, v2, ((uint64_t)(&local_28)));
    }
    return;
}

int8_t sub_140d6ea40(uint8_t a1, uint32_t a2)
{
    struct s_140d6ea40_32 *v1;
    struct s_140d6ea40_33 *v2;
    int32_t v3;
    uint32_t v4;
    struct s_140d6ea40_36 *v5;
    struct s_140d6ea40_34 *v6;
    struct s_140d6ea40_35 *v7;

    v1 = (struct s_140d6ea40_32 *)sub_144e24670(a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140d6ea40_33 *)v1->f0x700_64;
    v3 = v2->f0x15f0_32;
    if (v3 < 1 || (int32_t)v2->f0x15f4_32 > v3 - 4) {
        return 0;
    }
    v4 = v1->f0x130_32;
    if (__builtin_expect(!!(((uint8_t)v4 & 1) != 0), 0)) {
        v5 = (struct s_140d6ea40_36 *)sub_144f58260((uint8_t)v4, v1->f0x140_64);
        if (v5 != NULL) {
            if (10.0f >= v5->f0x58_f32) {
                return 0;
            }
        }
    }
    v6 = (struct s_140d6ea40_34 *)sub_144f589a0(v4, v1->f0x180_64);
    if (v6 == NULL || a1 != 255) {
        if (__builtin_expect(!!((v4 & 0x1000080) != 0), 1)) {
            return 0;
        }
    } else if (((v6->f0x30_32 != 4) & ((v4 & 0x1000080) == 0)) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144eb5740(v1->f0x5d0_16, v1->f0x5d8_16) != 0) {
        v7 = (struct s_140d6ea40_35 *)sub_145229d80(((struct s_14000e2a0_36 *)(((char *)((void *)v1)) + 1488)));
        if (v7 != NULL) {
            return v7->f0xe_8 >> 7;
        }
    }
    return 0;
}

void sub_140d6eb30(struct class_1466cd140 *a1)
{
    uint8_t v1;
    struct s_140d6eb30_32 *v2, *v15;
    struct s_140d6eb30_33 *v3;
    uint32_t v4, v5, v7, v9, v10, v17, v22, v23, v24;
    uint64_t v6;
    struct s_140d6eb30_34 *v8;
    void *v11, *v12;
    uint128_t v13, v14, v19, v20, v21;
    struct s_140d6eb30_35 *v16;
    float v18;
    uint32_t local_90;
    uint8_t local_8c[4];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x89_8;
    a1->f0x89_8 = v1 & 0xfb;
    v2 = (struct s_140d6eb30_32 *)a1->f0x8_64;
    v3 = (struct s_140d6eb30_33 *)sub_144e24670(v2->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    v4 = a1->f0x34_32;
    if ((((v1 & 1) == 0) | (v4 == 0)) != 0) {
        return;
    }
    v5 = v4 - 1;
    v6 = (uint64_t)a1 + ((uint64_t)v5 << 2) + 56;
    v7 = *(uint32_u *)v6;
    if (v7 == 0x1ffff) {
        a1->f0x34_32 = v5;
        return;
    }
    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v9 = v7 & 0x1ffff;
    v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
    if ((~v10 & v8->f0x30_32) != 0) {
        a1->f0x34_32 = v5;
        return;
    }
    if ((v10 & 0x7fe0000) != (v7 & 0xfffe0000)) {
        a1->f0x34_32 = v5;
        return;
    }
    v11 = (void *)v8->f0x0_64;
    if (v11 == NULL) {
        a1->f0x34_32 = v5;
        return;
    }
    v12 = ((char *)(v11)) + v9 * v8->f0x8_32;
    ((void (*)(FD_ANYARGS))sub_140d6fab0)(*(uint32_u *)(((char *)(v12)) + 156),   &v13);
    ((uint128_t (*)(FD_ANYARGS))sub_140d6f820)(v2,   &v14);
    if (as_f32((uint32_t)v14) >= as_f32((uint32_t)v13)) {
        return;
    }
    sub_144a61b20(a1, v12);
    v15 = (struct s_140d6eb30_32 *)a1->f0x8_64;
    if (v15->f0xfa_8 == 8 && (v3->f0x16_8 & 2) == 0) {
        return;
    }
    v16 = (struct s_140d6eb30_35 *)sub_144e24640(v15->f0x9c_32);
    if (v16 == NULL || (v16->f0x791_8 & 0x20) == 0) {
        if (((uint64_t)(sub_140008bd0(((struct s_140008bd0_0 *)(((char *)((void *)v3)) + 96)), 18))) == (uint64_t)v12) {
            v17 = v3->f0x14_32;
            if (!((v17 >> 13) & 1)) {
                v3->f0x14_32 = v17 | 0x2000;
                if ((v3->f0x30_64 | v3->f0x20_64) != 0) {
                    ((fn_t)v3->f0x38_64)(((char *)((void *)v3)) + 32, 45);
                    v15 = (struct s_140d6eb30_32 *)a1->f0x8_64;
                }
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_142139790(((struct s_1400016d0_33 *)(v12)), v15) == 0), 1)) {
        a1->f0x89_8 = a1->f0x89_8 | 4;
        local_78 = *(uint128_t *)(a1->f0x8_64 + 112);
        sub_144dc3790(&local_78, &local_58);
        local_88 = *(uint128_t *)(((char *)(v12)) + 112);
        sub_144dc3790(&local_88, &local_68);
        sub_144fe3300(((struct s_1400016d0_33 *)(v12)), local_8c, &local_90);
        v18 = f32_fma(a1->f0x84_f32, 0.5f, as_f32(local_90));
        v19 = v_fsub32x4(local_58, local_68);
        v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        a1->f0x89_8 = ((v18 * v18 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)))) << 3) | (a1->f0x89_8 & 0xf7);
        return;
    }
    v22 = v3->f0x14_32;
    if ((v22 >> 13) & 1) {
        v3->f0x14_32 = v22 & 0xffffdfff;
        if ((v3->f0x30_64 | v3->f0x20_64) != 0) {
            ((fn_t)v3->f0x38_64)(((char *)((void *)v3)) + 32, 45);
        }
    }
    a1->f0x89_8 = a1->f0x89_8 & 0xf3;
    sub_145f33bb0(a1);
    v23 = a1->f0x34_32;
    v24 = v23 - 1;
    if (v23 != v4) {
        *(uint32_u *)v6 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v24 << 2) + 56);
    }
    a1->f0x34_32 = v24;
    return;
}

uint64_t sub_140d6edd0(struct class_1466cd140 *a1)
{
    uint64_t rbx;
    int8_t v1, v2, v27;
    uint32_t v3, v5, v7, v9, v10, v15, v18, v19, v21, v28, v29, v30;
    struct s_140d6edd0_33 *v4;
    uint64_t v6, v22;
    struct s_140d6edd0_34 *v8;
    void *v11, *v12, *v16;
    struct s_140d6edd0_35 *v13;
    struct s_140d6edd0_32 *v14;
    struct s_140d6edd0_36 *v17;
    struct s_140d6edd0_37 *v20;
    float v23;
    uint128_t v24, v25, v26;
    uint32_t local_a0;
    uint8_t local_9c[4];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[17];

    v1 = a1->f0x89_8;
    v2 = v1 & 0xfd;
    a1->f0x89_8 = v2;
    v3 = a1->f0x5c_32;
    if (v3 == 0) {
        return ((uint64_t)(uint32_t)((rbx & 0xffffffffffffff00) | v1) & 0xffffffffffffff00) | v2;
    }
    v4 = (struct s_140d6edd0_33 *)sub_144e24670(*(uint32_u *)(a1->f0x8_64 + 156));
    if (__builtin_expect(!!((((v1 & 1) == 0) | (v4 == NULL)) != 0), 0)) {
        return (uint64_t)v4;
    }
    v5 = v3 - 1;
    v6 = (uint64_t)a1 + ((uint64_t)v5 << 2) + 96;
    v7 = *(uint32_u *)v6;
    if (v7 == 0x1ffff) {
        a1->f0x5c_32 = v5;
        return (uint64_t)v4;
    }
    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v9 = v7 & 0x1ffff;
    v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
    if ((~v10 & v8->f0x30_32) != 0) {
        a1->f0x5c_32 = v5;
        return (uint64_t)v4;
    }
    if ((v10 & 0x7fe0000) != (v7 & 0xfffe0000)) {
        a1->f0x5c_32 = v5;
        return (uint64_t)v4;
    }
    v11 = (void *)v8->f0x0_64;
    if (v11 == NULL) {
        a1->f0x5c_32 = v5;
        return (uint64_t)v4;
    }
    v12 = ((char *)(v11)) + v9 * v8->f0x8_32;
    sub_144a61ae0(a1, v12);
    v13 = (struct s_140d6edd0_35 *)sub_144e24640(*(uint32_u *)(((char *)(v12)) + 156));
    if (__builtin_expect(!!(v13 != NULL && (v13->f0x791_8 & 0x20) == 0), 0)) {
        return (uint64_t)v13;
    }
    if (*(uint8_t *)(((char *)(v12)) + 250) == 8 && (v13->f0x792_8 & 2) == 0) {
        sub_14051f9f0(((struct s_14051f9f0_0 *)(local_68)));
        *(ptr_u *)local_68 = v12;
        *(uint32_u *)&local_68[12] = 1;
        *(uint8_t *)&local_68[16] = 1;
        *(uint8_t *)&local_68[9] = *(uint8_t *)&local_68[9] | 0x30;
        sub_14051fcb0(((struct s_14051fcb0_0 *)(((char *)((void *)v4)) + 7856)), ((struct s_14051fcb0_1 *)(local_68)), 0);
    }
    if (__builtin_expect(!!((~v13->f0x1b8_8 & 0xa) != 0), 0)) {
        v14 = (struct s_140d6edd0_32 *)a1->f0x8_64;
    } else {
        v15 = v13->f0x1bc_32;
        if (v15 == 0x1ffff) {
            v16 = NULL;
        } else {
            v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
            v18 = v15 & 0x1ffff;
            v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
            if ((~v19 & v17->f0x30_32) != 0) {
                v16 = NULL;
            } else if ((v19 & 0x7fe0000) != (v15 & 0xfffe0000)) {
                v16 = NULL;
            } else {
                v16 = (void *)(v18 * v17->f0x8_32 + v17->f0x0_64);
            }
        }
        v14 = (struct s_140d6edd0_32 *)a1->f0x8_64;
        if (v16 != v14) {
            return (uint64_t)v16;
        }
    }
    v20 = (struct s_140d6edd0_37 *)sub_144e24640(v14->f0x9c_32);
    if (v20 == NULL || (v20->f0x791_8 & 0x40) == 0) {
        if (((uint64_t)(sub_140008bd0(((struct s_140008bd0_0 *)(((char *)((void *)v4)) + 96)), 17))) == (uint64_t)v12) {
            v21 = v4->f0x14_32;
            if (!((v21 >> 14) & 1)) {
                v4->f0x14_32 = v21 | 0x4000;
                if ((v4->f0x30_64 | v4->f0x20_64) != 0) {
                    ((fn_t)v4->f0x38_64)(((char *)((void *)v4)) + 32, 46);
                    v14 = (struct s_140d6edd0_32 *)a1->f0x8_64;
                }
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_142139790(v14, ((struct s_1400016d0_33 *)(v12))) == 0), 1)) {
        a1->f0x89_8 = a1->f0x89_8 | 2;
        local_88 = *(uint128_t *)(a1->f0x8_64 + 112);
        sub_144dc3790(&local_88, local_68);
        local_98 = *(uint128_t *)(((char *)(v12)) + 112);
        sub_144dc3790(&local_98, &local_78);
        ((float (*)(FD_ANYARGS))sub_144fe3300)(v12, local_9c, &local_a0,   &v22);
        v23 = f32_fma(a1->f0x84_f32, 0.5f, as_f32(local_a0));
        v24 = v_fsub32x4(*(uint128_t *)local_68, local_78);
        v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = ((f32_fma(v23, v23, 0.2f) >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)))) << 3) | (a1->f0x89_8 & 0xf7);
        a1->f0x89_8 = v27;
        return (v22 & 0xffffffffffffff00) | v27;
    }
    v28 = v4->f0x14_32;
    if ((v28 >> 14) & 1) {
        v4->f0x14_32 = v28 & 0xffffbfff;
        if ((v4->f0x30_64 | v4->f0x20_64) != 0) {
            ((fn_t)v4->f0x38_64)(((char *)((void *)v4)) + 32, 46);
        }
    }
    a1->f0x89_8 = a1->f0x89_8 & 0xf5;
    sub_145f33ba0(a1);
    v29 = a1->f0x5c_32;
    v30 = v29 - 1;
    if (v29 != v3) {
        *(uint32_u *)v6 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v30 << 2) + 96);
    }
    a1->f0x5c_32 = v30;
    return v30;
}

void sub_140d6f110(struct class_1466cd140 *a1)
{
    struct s_140d6f110_32 *v1;
    uint64_t v2, v7, v8, v10, v15, v19, v28, v33, v38, v42;
    int32_t v3, v9, v11, v12, v13, v16, v25, v26, v32, v34, v35, v36, v39, v48, v50, v52;
    uint32_t v4, v27;
    uint128_t v5, v23, v24, v29, v45, v46, v47;
    struct s_140d6f110_33 *v6;
    void *v14, *v20, *v37, *v43;
    struct s_140d6f110_34 *v17;
    struct s_140d6f110_35 *v18;
    struct s_140d6f110_36 *v21;
    uint8_t v22;
    struct s_140d6f110_37 *v30;
    uint64_t v31;
    struct s_140d6f110_38 *v40;
    struct s_140d6f110_39 *v41;
    struct s_140d6f110_40 *v44;
    struct s_140d6f110_41 *v49;
    struct s_140d6f110_42 *v51;
    uint64_t local_d8;
    uint64_t local_d0;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_140d6f110_32 *)a1->f0x8_64;
    local_88 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_88, &local_b8);
    v2 = sub_144e24670(v1->f0x9c_32);
    if (v2 == 0) {
        return;
    }
    v3 = a1->f0x34_32;
    local_d0 = v2;
    v4 = v3 - 1;
    if (v4 >= 0) {
        v5 = local_b8;
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v7 = (uint32_t)v4;
        v8 = v3;
        v9 = v3;
        do {
            v10 = (uint64_t)a1 + (v7 << 2) + 56;
            v11 = *(uint32_u *)v10;
            if (v11 != 0x1ffff) {
                v12 = v11 & 0x1ffff;
                v13 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v12 << 2));
                if ((~v13 & v6->f0x30_32) == 0 && (v13 & 0x7fe0000) == (v11 & 0xfffe0000)) {
                    v14 = (void *)v6->f0x0_64;
                    if (__builtin_expect(!!(v14 != NULL), 1)) {
                        v15 = v12 * v6->f0x8_32;
                        local_d8 = (uint64_t)v14;
                        v16 = *(uint32_u *)(((char *)(v14)) + v15 + 156);
                        v17 = (struct s_140d6f110_34 *)sub_144fe39f0(v16);
                        v18 = (struct s_140d6f110_35 *)sub_144e24670(v16);
                        if (v17 != NULL) {
                            v19 = sub_1451a56b0(((struct class_146628a10 *)(v17->f0x78_64)), 0xffffffff);
                            v20 = (void *)local_d8;
                            if ((uint8_t)v19 != 0) {
                                v21 = (struct s_140d6f110_36 *)local_d0;
                                if (v21->f0x7fc_16 == 0xffff) {
                                    v22 = 0;
                                } else if (!(3.4028235e38f > v21->f0x88c_f32)) {
                                    v22 = 0;
                                } else if (v18->f0x7fc_16 == 0xffff || !(3.4028235e38f > v18->f0x88c_f32)) {
                                    v22 = 0;
                                } else {
                                    v22 = v21->f0x7fc_32 != v18->f0x7fc_32;
                                }
                                local_98 = *(uint128_t *)(((char *)(v20)) + v15 + 112);
                                sub_144dc3790(&local_98, &local_c8);
                                v23 = v_fsub32x4(local_c8, v5);
                                v24 = v_fmul32x4(v23, v23);
                                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))) >= 4900.0f) && v22 == 0) goto continue_b19;
                            }
                        }
                    }
                }
            }
            v25 = v8 - 1;
            if (v9 != (uint32_t)v8) {
                *(uint32_u *)v10 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v25 << 2) + 56);
            }
            a1->f0x34_32 = v25;
            v8 = v25;
        continue_b19:
            v7 = v7 - 1;
            v9 = v9 - 1;
        } while (v7 != -1);
    }
    v26 = a1->f0x5c_32;
    v27 = v26 - 1;
    if (v27 < 0) {
        v28 = v26;
    } else {
        v29 = local_b8;
        v30 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v31 = (uint32_t)v27;
        v28 = v26;
        v32 = v26;
        for (;;) {
            v33 = (uint64_t)a1 + (v31 << 2) + 96;
            v34 = *(uint32_u *)v33;
            if (v34 != 0x1ffff) {
                v35 = v34 & 0x1ffff;
                v36 = *(uint32_u *)(v30->f0x28_64 + ((uint64_t)v35 << 2));
                if ((~v36 & v30->f0x30_32) == 0 && (v36 & 0x7fe0000) == (v34 & 0xfffe0000)) {
                    v37 = (void *)v30->f0x0_64;
                    if (v37 != NULL) {
                        v38 = v35 * v30->f0x8_32;
                        local_d8 = (uint64_t)v37;
                        v39 = *(uint32_u *)(((char *)(v37)) + v38 + 156);
                        v40 = (struct s_140d6f110_38 *)sub_144fe39f0(v39);
                        v41 = (struct s_140d6f110_39 *)sub_144e24670(v39);
                        if (((v40 == NULL) | (v41 == NULL)) == 0) {
                            v42 = sub_1451a56b0(((struct class_146628a10 *)(v40->f0x78_64)), 0xffffffff);
                            v43 = (void *)local_d8;
                            if ((uint8_t)v42 != 0) {
                                local_a8 = *(uint128_t *)(((char *)(v43)) + v38 + 112);
                                sub_144dc3790(&local_a8, &local_c8);
                                v44 = (struct s_140d6f110_40 *)local_d0;
                                v45 = v_fsub32x4(local_c8, v29);
                                v46 = v_fmul32x4(v45, v45);
                                v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                                if (v44->f0x7fc_16 != 0xffff) {
                                    if (3.4028235e38f > v44->f0x88c_f32) {
                                        if (v41->f0x7fc_16 != 0xffff && 3.4028235e38f > v41->f0x88c_f32) {
                                            if (as_f32((uint32_t)v47) >= 4900.0f) goto L_b36;
                                            if (v44->f0x7fc_32 == v41->f0x7fc_32) goto continue_b39;
                                            goto L_b36;
                                        }
                                    }
                                }
                                if (!(as_f32((uint32_t)v47) >= 4900.0f)) goto continue_b39;
                            }
                        }
                    }
                }
            }
        L_b36:
            v48 = v28 - 1;
            if (__builtin_expect(!!(v32 != (uint32_t)v28), 0)) {
                *(uint32_u *)v33 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v48 << 2) + 96);
            }
            a1->f0x5c_32 = v48;
            v28 = v48;
        continue_b39:
            if (v31 > 0) {
                v31 = v31 - 1;
                v32 = v32 - 1;
            } else {
                break;
            }
        }
    }
    if ((uint32_t)v28 == 0) {
        v49 = (struct s_140d6f110_41 *)sub_144e24670(*(uint32_u *)(a1->f0x8_64 + 156));
        if (v49 != NULL) {
            v50 = v49->f0x14_32;
            if ((v50 >> 14) & 1) {
                v49->f0x14_32 = v50 & 0xffffbfff;
                if ((v49->f0x30_64 | v49->f0x20_64) != 0) {
                    ((fn_t)v49->f0x38_64)(((char *)((void *)v49)) + 32, 46);
                }
            }
        }
    }
    if (a1->f0x34_32 != 0) {
        return;
    }
    v51 = (struct s_140d6f110_42 *)sub_144e24670(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v51 != NULL) {
        v52 = v51->f0x14_32;
        if ((v52 >> 13) & 1) {
            v51->f0x14_32 = v52 & 0xffffdfff;
            if ((v51->f0x30_64 | v51->f0x20_64) != 0) {
                ((fn_t)v51->f0x38_64)(((char *)((void *)v51)) + 32, 45); return;
            }
        }
    }
    return;
}

void sub_140d6f550(struct class_1466cd140 *a1, uint32_t a2, uint64_t a3)
{
    uint32_t v1, v2, v8, v10, v11, v21;
    uint8_t v3;
    struct s_140d6f550_32 *v4;
    struct s_140d6f550_33 *v5;
    struct s_140d6f550_34 *v6;
    struct s_140d6f550_35 *v7;
    struct s_140d6f550_36 *v9;
    void *v12, *v13;
    uint128_t v14, v17, v19, v20;
    struct s_140d6f890_0 *v15;
    float v16, v18;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = a1->f0x90_32;
    v2 = a2;
    v3 = a3;
    while (v1 <= 4) {
        v4 = (struct s_140d6f550_32 *)sub_144e24670(v2);
        if (v4 == NULL) break;
        if ((v3 & 1) != 0) {
            v5 = (struct s_140d6f550_33 *)sub_14522be80(v2);
            if (v5 == NULL) break;
        } else {
            v5 = (struct s_140d6f550_33 *)v4->f0x700_64;
        }
        if ((int32_t)v5->f0x15f0_32 < 1) break;
        v6 = (struct s_140d6f550_34 *)sub_144f85630(v2);
        if (v6 == NULL) break;
        if ((uint8_t)sub_144eb5740(v6->f0x0_16, v6->f0x8_16) == 0) break;
        v7 = (struct s_140d6f550_35 *)sub_144e24640(v2);
        if (v7 == NULL) break;
        v8 = v7->f0x194_32;
        if (v8 == 0x1ffff) break;
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v10 = v8 & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        if ((~v11 & v9->f0x30_32) != 0) break;
        if ((v11 & 0x7fe0000) != (v8 & 0xfffe0000)) break;
        v12 = (void *)v9->f0x0_64;
        if (v12 == NULL) break;
        v13 = ((char *)(v12)) + v10 * v9->f0x8_32;
        ((uint128_t (*)(FD_ANYARGS))sub_140d6f820)(a1->f0x8_64,   &v14);
        local_108 = *(uint128_t *)(((char *)(v13)) + 112);
        sub_144dc3790(&local_108, &local_e8);
        v15 = (struct s_140d6f890_0 *)a1->f0x8_64;
        local_118 = *(uint128_t *)(((char *)((void *)v15)) + 112);
        sub_144dc3790(&local_118, &local_f8);
        v16 = f32_fma(0.05f, as_f32((uint32_t)v14), -0.5f);
        v17 = v_fsub32x4(local_e8, local_f8);
        v18 = as_f32((uint32_t)v_select32x4(insert128(v14, (uint32_t)-(int32_t)(v16 < 0.0f), 0, 32), u128(0x4248000042480000, 0x4248000042480000), insert128(0x3f800000, as_u32(f32_fma(20.0f, f32_min_x86(1.0f, v16), 50.0f)), 0, 32)));
        v19 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) > v18 * v18) break;
        if ((uint8_t)sub_140d6f890(v15, ((struct s_1400016d0_33 *)(v13))) != 0) {
            sub_140d6fc70(a1, v13);
            sub_140d6fbc0(a1->f0x8_64, v13);
        }
        v21 = a1->f0x90_32 + 1;
        a1->f0x90_32 = v21;
        v1 = v21;
        v2 = *(uint32_u *)(((char *)(v13)) + 156);
        v3 = 1;
    }
    return;
}

uint128_t sub_140d6f820(struct s_144fe3470_1 *a1)
{
    uint128_t v1, v2;
    float v3, v4;
    uint128_t local_18;

    sub_144fe3470(&local_18, a1, 0);
    v1 = local_18;
    v2 = v_fmul32x4(v1, v1);
    v3 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)));
    v4 = as_f32(rsqrtss(as_u32(v3)));
    return insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v3), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v4 * v4 * v3, -0.5f, 0.5f), v4, v4) * v3), 0, 32);
}

int32_t sub_140d6f890(struct s_140d6f890_0 *a1, struct s_140d6f890_1 *a2)
{
    uint32_t v1;
    struct s_140d6f890_32 *v2, *v3;
    uint64_t v4, v6, v13;
    uint8_t v5, v8, v12;
    struct s_140d6f890_35 *v7;
    struct s_140d6f890_36 *v9;
    uint128_t v10, v11;
    uint8_t local_48[4];
    uint8_t local_44[4];
    uint8_t local_40[4];
    uint8_t local_3c[4];

    if ((uint8_t)sub_140d6fa60(a1->f0x9c_32) != 0) {
        return 0;
    }
    if ((uint8_t)sub_140d6fa60(a2->f0x9c_32) != 0) {
        return 0;
    }
    if ((uint8_t)sub_140d6fae0(a1, a2) == 0) {
        return 0;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_140d6f890_32 *)sub_144fe39f0(v1);
    v3 = (struct s_140d6f890_32 *)sub_144eb34d0(v1);
    if (__builtin_expect(!!(((v3 == NULL) | (v2 == NULL)) == 0), 0)) {
        if (sub_144eb7510(((struct class_146628a10 *)(v2->f0x78_64)), 477) == 0) {
            v2 = v3;
        } else {
            if ((v3->f0x10_8 & 0x82) != 0) {
                return 0;
            }
            v2 = v3;
        }
    }
    v4 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    sub_144fe3370(a1, local_3c, local_40, 1);
    sub_144fe3370(a2, local_44, local_48, 1);
    if (a1->f0xfa_8 != 8) {
        v4 = (uint32_t)sub_1451bb770(*(uint32_u *)(a1->f0x20_64 + 92));
    }
    if (a2->f0xfa_8 == 8) {
        v5 = 0;
    } else {
        v6 = sub_1451bb770(*(uint32_u *)(a2->f0x20_64 + 92));
        v5 = (uint8_t)v6 ^ 1;
    }
    if ((uint8_t)v4 != 0) {
        v7 = (struct s_140d6f890_35 *)sub_144e24640(a1->f0x9c_32);
        if (v7 != NULL) {
            v8 = v5 | ((v7->f0x792_8 & 2) == 0);
            v5 = v8;
            if (v8 == 0) {
                v9 = (struct s_140d6f890_36 *)sub_144e24640(a2->f0x9c_32);
                if (v9 != NULL && (v9->f0x792_8 & 2) != 0) {
                    return 0;
                }
            }
        }
    }
    ((uint128_t (*)(FD_ANYARGS))sub_140d6f820)(a2,   &v10);
    if (as_f32((uint32_t)v10) >= 0.5f) {
        ((void (*)(FD_ANYARGS))sub_140d6fab0)(a1->f0x9c_32,   &v11);
        if (as_f32((uint32_t)v10) > as_f32((uint32_t)v11)) {
            return 0;
        }
    }
    v12 = 1;
    if (a1->f0xfa_8 == 8) {
        v13 = (v4 & 0xffffffffffffff00) | 1;
    } else {
        v13 = (uint32_t)sub_1451bb770(*(uint32_u *)(a1->f0x20_64 + 92));
    }
    if (a2->f0xfa_8 != 8) {
        v12 = (uint8_t)sub_1451bb770(*(uint32_u *)(a2->f0x20_64 + 92));
    }
    return (v13 & 0xffffffffffffff00) | ((uint8_t)v13 | v12);
}

uint64_t sub_140d6fa60(uint32_t a1)
{
    struct s_140d6fa60_32 *v1;
    struct s_144f02e30_0 *v2;
    struct s_140d6fa60_33 *v3;
    void *v4;

    v1 = (struct s_140d6fa60_32 *)sub_144eb3750(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144f02e30_0 *)sub_144f02de0(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = (struct s_140d6fa60_33 *)sub_144f02e30(v2, 0);
        if (v3 != NULL) {
            v4 = (void *)v3->f0x1250_64;
            if (v4 != NULL) {
                return VCALL(v4, 28)(v4);
            }
        }
    }
    return 0;
}

void sub_140d6fab0(uint32_t a1)
{
    (void)(sub_144e24670(a1) == 0);
    return;
}

int8_t sub_140d6fae0(struct s_140d6fae0_0 *a1, struct s_140d6fae0_1 *a2)
{
    struct s_140d6fae0_32 *v1;
    struct s_140d6fae0_33 *v2;
    uint128_t v3, v4, v5, v6, v7;
    void *v8;
    int64_t v9, v10;

    v1 = (struct s_140d6fae0_32 *)sub_144e24670(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140d6fae0_33 *)sub_144e24670(a2->f0x9c_32);
    if (v2 != NULL) {
        v3 = v1->f0x88c_32;
        ((uint128_t (*)(FD_ANYARGS))sub_140d6f820)(a1,   &v4);
        v5 = v_shuffle32x4(v3, (uint128_t)v2->f0x88c_32, 0, 4, 2, 3);
        ((uint128_t (*)(FD_ANYARGS))sub_140d6f820)(a2,   &v6);
        v7 = v_fcmp_ole32x4(u128(0x4040000040400000, 0x4040000040400000), v_fdiv32x4(v5, v_shuffle32x4(v4, v6, 0, 4, 2, 3)));
        if (__builtin_expect(!!((~v_shuffle32x4(v7, v7, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000)) == 0), 0)) {
            return 1;
        }
        v8 = ((char *)((void *)v2)) + 2016;
        v9 = sub_144f4a7b0(((struct s_1402f5410_3 *)(((char *)((void *)v1)) + 2016)));
        v10 = sub_144f4a7b0(((struct s_1402f5410_3 *)(v8)));
        return v9 == v10;
    }
    return 0;
}

void sub_140d6fbc0(uint64_t a1, void *a2)
{
    struct s_140d6fbc0_32 *v1;
    uint64_t v2, v3;
    void *v4;
    uint32_t v5, v6, v7, v8;
    uint8_t local_30[8];
    uint8_t local_28[32];

    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
    v2 = v1->f0x0_64;
    v3 = v1->f0x8_32;
    v4 = (void *)v1->f0x28_64;
    v5 = (uint32_t)(((uint64_t)a2 - v2) / v3) & 0x1ffff;
    v6 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)v5 << 2));
    if (a1 == 0) {
        v7 = 0x1ffff;
    } else {
        v8 = (uint32_t)((a1 - v2) / v3) & 0x1ffff;
        v7 = (*(uint32_u *)(((char *)(v4)) + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
    }
    *(ptr_u *)local_28 = local_30;
    *(uint32_u *)local_30 = (v6 & 0xfffe0000) | v5;
    *(uint32_u *)&local_30[4] = v7;
    *(ptr_u *)&local_28[8] = (void *)sub_144a61910;
    *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_28)));
    return;
}

void sub_140d6fc70(struct class_1466cd140 *a1, void *a2)
{
    uint32_t v1, v3, v5, v9, v11;
    bool v2;
    struct s_140d6fc70_32 *v4;
    uint64_t v6, v7, v8;
    struct s_140d6fc70_33 *v10;

    v1 = a1->f0x5c_32;
    if (v1 == a1->f0x58_32) {
        return;
    }
    v2 = a2 == NULL;
    if (__builtin_expect(!!(v2), 0)) {
        v3 = 0x1ffff;
    } else {
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
        v5 = (uint32_t)(((uint64_t)a2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v3 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    }
    v6 = (uint64_t)v1 << 2;
    if (v1 != 0) {
        v7 = 0;
        do {
            if (*(uint32_u *)(((char *)((void *)a1)) + v7 + 96) == v3) {
                return;
            }
            v7 = v7 + 4;
        } while (v6 != v7);
    }
    a1->f0x5c_32 = v1 + 1;
    v8 = (uint64_t)a1 + v6 + 96;
    *(uint32_u *)v8 = 0x1ffff;
    if (__builtin_expect(!!(v2), 0)) {
        v9 = 0x1ffff;
    } else {
        v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
        v11 = (uint32_t)(((uint64_t)a2 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
        v9 = (*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
    }
    *(uint32_u *)v8 = v9;
    return;
}

void sub_140d6fd30(void *a1, void *a2, int64_t a3, uint64_t a4)
{
    uint64_t v1, v4, v5, v8, v13, v18, v24, v38, v44, v48, v58, v60, v67, v72, v78, v91, v94, v100, v104,
        v119, v127, v138, v144, v154, v161, v169, v170, v171, v174, v182, v192, v194, v200, v211, v218,
        v230, v233, v239, v252, v258, v268, v276, v289, v292, v298, v310, v316, v328, v329, v334, v347,
        v355, v366, v373, v386, v391, v404, v408, v413, v417, v431, v441, v446, v451, v455, v469, v481,
        v491, v494, v504, v510, v522, v532, v535, v545, v551, v569, v574, v583, v599, v605;
    void *v2, *v11, *v23, *v40, *v47, *v65, *v77, *v96, *v103, *v114, *v115, *v126, *v143, *v160, *v172,
        *v181, *v199, *v209, *v217, *v237, *v249, *v250, *v257, *v271, *v275, *v286, *v296, *v308, *v315,
        *v333, *v344, *v353, *v371, *v385, *v390, *v399, *v401, *v409, *v416, *v430, *v447, *v454, *v468,
        *v478, *v479, *v488, *v509, *v520, *v529, *v550, *v560, *v564, *v570, *v571, *v582, *v592, *v596,
        *v600, *v604;
    int64_t v3, v6, v7, v9, v10, v25, v37, v57, v59, v61, v62, v63, v64, v79, v93, v113, v116;
    uint32_t v12, v15, v16, v17, v19, v21, v22, v34, v35, v39, v41, v42, v43, v45, v46, v66, v69, v70,
        v71, v73, v75, v76, v88, v89, v90, v95, v97, v98, v99, v101, v102, v117, v120, v121, v122, v123,
        v124, v125, v133, v137, v139, v140, v141, v142, v153, v155, v156, v157, v158, v159, v173, v175,
        v176, v177, v178, v179, v180, v188, v193, v195, v196, v197, v198, v210, v212, v213, v214, v215,
        v216, v227, v228, v229, v231, v232, v234, v235, v236, v245, v251, v253, v254, v255, v256, v267,
        v269, v270, v272, v273, v274, v285, v287, v288, v290, v291, v293, v294, v295, v304, v309, v311,
        v312, v313, v314, v325, v326, v327, v330, v331, v332, v343, v345, v346, v348, v349, v350, v351,
        v352, v361, v365, v367, v368, v369, v370, v382, v383, v384, v387, v388, v389, v400, v402, v403,
        v405, v406, v407, v410, v411, v412, v414, v415, v426, v427, v428, v429, v440, v442, v443, v444,
        v445, v448, v449, v450, v452, v453, v464, v465, v466, v467, v480, v483, v484, v485, v487, v489,
        v490, v492, v493, v503, v505, v507, v508, v519, v521, v524, v525, v526, v528, v530, v531, v533,
        v534, v544, v546, v548, v549, v561, v562, v563, v565, v566, v567, v568, v572, v576, v577, v578,
        v580, v581, v593, v594, v597, v598, v601, v602, v603;
    struct s_140d6fd30_42 *v14;
    struct s_140d6fd30_43 *v20;
    uint128_t v26, v27, v28, v29, v30, v31, v32, v33, v49, v50, v51, v52, v53, v54, v55, v56, v80, v81,
        v82, v83, v84, v85, v86, v87, v105, v106, v107, v108, v109, v110, v111, v112, v128, v129, v130,
        v131, v132, v134, v135, v136, v145, v146, v147, v148, v149, v150, v151, v152, v162, v163, v164,
        v165, v166, v167, v183, v184, v185, v186, v187, v189, v190, v191, v201, v202, v203, v204, v205,
        v206, v207, v208, v219, v220, v221, v222, v223, v224, v225, v226, v238, v240, v241, v242, v243,
        v244, v246, v247, v248, v259, v260, v261, v262, v263, v264, v265, v266, v277, v278, v279, v280,
        v281, v282, v283, v284, v297, v299, v300, v301, v302, v303, v305, v306, v307, v317, v318, v319,
        v320, v321, v322, v323, v324, v335, v336, v337, v338, v339, v340, v341, v342, v354, v356, v357,
        v358, v359, v360, v362, v363, v364, v372, v374, v375, v376, v377, v378, v379, v380, v381, v392,
        v393, v394, v395, v396, v397, v398, v418, v419, v420, v421, v422, v423, v424, v425, v432, v433,
        v434, v435, v436, v437, v438, v439, v456, v457, v458, v459, v460, v461, v462, v463, v470, v471,
        v472, v473, v474, v475, v476, v477, v495, v496, v497, v498, v499, v500, v501, v502, v511, v512,
        v513, v514, v515, v516, v517, v518, v536, v537, v538, v539, v540, v541, v542, v543, v552, v553,
        v554, v555, v556, v557, v558, v559, v584, v585, v586, v587, v588, v589, v590, v591, v606, v607,
        v608, v609, v610, v611, v612, v613;
    struct s_140d6fd30_44 *v36;
    struct s_140d6fd30_45 *v68;
    struct s_140d6fd30_46 *v74;
    struct s_140d6fd30_47 *v92;
    struct s_140d6fd30_32 *v118;
    float v168;
    struct s_140d6fd30_33 *v482;
    struct s_140d6fd30_34 *v486;
    struct s_140d6fd30_35 *v506;
    struct s_140d6fd30_36 *v523;
    struct s_140d6fd30_37 *v527;
    struct s_140d6fd30_38 *v547;
    bool v573;
    struct s_140d6fd30_39 *v575;
    struct s_140d6fd30_40 *v579;
    struct s_140d6fd30_41 *v595;
    uint64_t local_470;
    uint8_t local_468[80];
    uint128_t local_418;
    uint128_t local_408;
    uint128_t local_3f8;
    uint128_t local_3e8;
    uint128_t local_3d8;
    uint128_t local_3c8;
    uint128_t local_3b8;
    uint128_t local_3a8;
    uint128_t local_398;
    uint128_t local_388;
    uint128_t local_378;
    uint128_t local_368;
    uint128_t local_358;
    uint128_t local_348;
    uint128_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    *(uint64_u *)&local_468[24] = a4;
    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 >= 129), 1)) {
        v2 = a2;
        do {
            local_470 = (uint64_t)a2;
            *(ptr_u *)&local_468[40] = a1;
            v3 = v1 >> 3;
            if (__builtin_expect(!!(a3 < 1), 0)) {
                *(uint64_u *)&local_468[64] = v1;
                v4 = v1 >> 2;
                v5 = v4 - 1;
                *(uint64_u *)&local_468[56] = v4;
                *(uint64_u *)&local_468[72] = v5;
                v6 = v5 >> 1;
                do {
                    v7 = v3 - 1;
                    v8 = *(uint32_u *)(((char *)(a1)) + (v3 << 2) - 4);
                    *(uint64_u *)&local_468[16] = v3;
                    *(uint64_u *)&local_468[32] = v8;
                    if (v3 > v6) {
                        v9 = v7;
                    } else {
                        v10 = v7;
                        do {
                            v11 = ((char *)(a1)) + (v10 << 3);
                            v12 = *(uint32_u *)(((char *)(v11)) + 8);
                            if (v12 == 0x1ffff) {
                                v13 = 0;
                            } else {
                                v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                                v15 = v12 & 0x1ffff;
                                v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
                                if ((~v16 & v14->f0x30_32) != 0) {
                                    v13 = 0;
                                } else if ((v16 & 0x7fe0000) != (v12 & 0xfffe0000)) {
                                    v13 = 0;
                                } else {
                                    v13 = v15 * v14->f0x8_32 + v14->f0x0_64;
                                }
                            }
                            v17 = *(uint32_u *)(((char *)(v11)) + 4);
                            v18 = v10 << 1;
                            v9 = v18 + 2;
                            if (v17 == 0x1ffff) {
                                v19 = v12;
                                goto continue_b347;
                            }
                            v20 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                            v21 = v17 & 0x1ffff;
                            v22 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2));
                            if ((~v22 & v20->f0x30_32) != 0) {
                                v19 = v12;
                                goto continue_b347;
                            }
                            if ((v22 & 0x7fe0000) != (v17 & 0xfffe0000)) {
                                v19 = v12;
                                goto continue_b347;
                            }
                            v23 = (void *)v20->f0x0_64;
                            if (!(((v13 == 0) | (v23 == NULL)) != 0)) {
                                v24 = v21 * v20->f0x8_32;
                                v25 = v18 + 1;
                                local_368 = *(uint128_t *)(v13 + 112);
                                sub_144dc3790(&local_368, local_468);
                                v26 = *(uint128_t *)local_468;
                                v27 = *(uint128_t *)*(uint64_u *)&local_468[24];
                                local_378 = *(uint128_t *)(((char *)(v23)) + v24 + 112);
                                v28 = v_fsub32x4(v26, v27);
                                v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
                                v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                                sub_144dc3790(&local_378, local_468);
                                a1 = *(ptr_u *)&local_468[40];
                                v31 = v_fsub32x4(*(uint128_t *)local_468, v27);
                                v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
                                v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                                v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7))) ? v25 : v9;
                                v19 = *(uint32_u *)(((char *)(a1)) + (v9 << 2));
                                a2 = (void *)local_470;
                            } else {
                                v19 = v12;
                                a1 = *(ptr_u *)&local_468[40];
                            }
                        continue_b347:
                            *(uint32_u *)(((char *)(a1)) + (v10 << 2)) = v19;
                            v10 = v9;
                        } while (v10 < v6);
                    }
                    if ((*(uint8_t *)&local_468[64] & 4) == 0 && v9 == v6) {
                        v9 = *(uint64_u *)&local_468[72];
                        *(uint32_u *)(((char *)(a1)) + (v6 << 2)) = *(uint32_u *)(((char *)(a1)) + (*(uint64_u *)&local_468[56] << 2) - 4);
                    }
                    if (v9 >= *(int64_u *)&local_468[16]) {
                        v34 = *(uint64_u *)&local_468[32];
                        if (v34 != 0x1ffff) {
                            v35 = v34 & 0x1ffff;
                            *(uint32_u *)&local_468[48] = v34 & 0xfffe0000;
                            do {
                                v36 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                                v37 = (v9 - 1) >> 1;
                                v38 = v37 << 2;
                                v39 = *(uint32_u *)(((char *)(a1)) + v38);
                                if (v39 != 0x1ffff) {
                                    v40 = (void *)v36->f0x28_64;
                                    v41 = v36->f0x30_32;
                                    v42 = v39 & 0x1ffff;
                                    v43 = *(uint32_u *)(((char *)(v40)) + ((uint64_t)v42 << 2));
                                    if ((~v43 & v41) != 0) {
                                        v44 = 0;
                                        v45 = v41;
                                        a2 = (void *)local_470;
                                    } else {
                                        if ((v43 & 0x7fe0000) != (v39 & 0xfffe0000)) {
                                            v44 = 0;
                                        } else {
                                            v44 = v42 * v36->f0x8_32 + v36->f0x0_64;
                                        }
                                        v45 = v41;
                                        a2 = (void *)local_470;
                                    }
                                } else {
                                    v40 = (void *)v36->f0x28_64;
                                    v45 = v36->f0x30_32;
                                    v44 = 0;
                                }
                                v46 = *(uint32_u *)(((char *)(v40)) + ((uint64_t)v35 << 2));
                                if ((~v46 & v45) != 0) goto continue_b354;
                                if ((v46 & 0x7fe0000) != *(uint32_u *)&local_468[48]) goto continue_b354;
                                if (v44 == 0) goto continue_b354;
                                v47 = (void *)v36->f0x0_64;
                                if (v47 == NULL) goto continue_b354;
                                v48 = v36->f0x8_32 * v35;
                                local_388 = *(uint128_t *)(v44 + 112);
                                sub_144dc3790(&local_388, local_468);
                                v49 = *(uint128_t *)local_468;
                                v50 = *(uint128_t *)*(uint64_u *)&local_468[24];
                                local_398 = *(uint128_t *)(((char *)(v47)) + v48 + 112);
                                v51 = v_fsub32x4(v49, v50);
                                v52 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
                                v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                                sub_144dc3790(&local_398, local_468);
                                v54 = v_fsub32x4(*(uint128_t *)local_468, v50);
                                v55 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
                                v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7)))) goto continue_140d7247f;
                                a1 = *(ptr_u *)&local_468[40];
                                a2 = (void *)local_470;
                                goto continue_b354;
                            continue_140d7247f:
                                a1 = *(ptr_u *)&local_468[40];
                                a2 = (void *)local_470;
                                *(uint32_u *)(((char *)(a1)) + (v9 << 2)) = *(uint32_u *)(((char *)(a1)) + v38);
                                v9 = v37;
                            } while (v9 >= *(int64_u *)&local_468[16]);
                            v9 = v37;
                        }
                    }
                continue_b354:
                    v57 = *(uint64_u *)&local_468[16];
                    *(uint32_u *)(((char *)(a1)) + (v9 << 2)) = *(uint64_u *)&local_468[32];
                    v3 = v7;
                } while (v57 > 1);
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 5) {
                    return;
                }
                do {
                    a2 = ((char *)(a2)) - 4;
                    v58 = *(uint32_u *)a2;
                    *(uint32_u *)a2 = *(uint32_u *)a1;
                    *(uint64_u *)&local_468[32] = v58;
                    local_470 = (uint64_t)a2;
                    v59 = (uint64_t)a2 - (uint64_t)a1;
                    *(uint64_u *)&local_468[16] = v59;
                    v60 = v59 >> 2;
                    v61 = v60 - 1;
                    *(uint64_u *)&local_468[48] = v61;
                    v62 = v61 >> 1;
                    if (v62 < 1) {
                        v63 = 0;
                    } else {
                        v64 = 0;
                        do {
                            v65 = ((char *)(a1)) + (v64 << 3);
                            v66 = *(uint32_u *)(((char *)(v65)) + 8);
                            if (v66 == 0x1ffff) {
                                v67 = 0;
                            } else {
                                v68 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                                v69 = v66 & 0x1ffff;
                                v70 = *(uint32_u *)(v68->f0x28_64 + ((uint64_t)v69 << 2));
                                if ((~v70 & v68->f0x30_32) != 0) {
                                    v67 = 0;
                                } else if ((v70 & 0x7fe0000) != (v66 & 0xfffe0000)) {
                                    v67 = 0;
                                } else {
                                    v67 = v69 * v68->f0x8_32 + v68->f0x0_64;
                                }
                            }
                            v71 = *(uint32_u *)(((char *)(v65)) + 4);
                            v72 = v64 << 1;
                            v63 = v72 + 2;
                            if (v71 == 0x1ffff) {
                                v73 = v66;
                                goto continue_b385;
                            }
                            v74 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                            v75 = v71 & 0x1ffff;
                            v76 = *(uint32_u *)(v74->f0x28_64 + ((uint64_t)v75 << 2));
                            if (__builtin_expect(!!((~v76 & v74->f0x30_32) != 0), 0)) {
                                v73 = v66;
                                goto continue_b385;
                            }
                            if ((v76 & 0x7fe0000) != (v71 & 0xfffe0000)) {
                                v73 = v66;
                                goto continue_b385;
                            }
                            v77 = (void *)v74->f0x0_64;
                            if (((v67 == 0) | (v77 == NULL)) != 0) {
                                v73 = v66;
                            } else {
                                v78 = v75 * v74->f0x8_32;
                                v79 = v72 + 1;
                                local_3a8 = *(uint128_t *)(v67 + 112);
                                sub_144dc3790(&local_3a8, local_468);
                                v80 = *(uint128_t *)local_468;
                                v81 = *(uint128_t *)*(uint64_u *)&local_468[24];
                                local_3b8 = *(uint128_t *)(((char *)(v77)) + v78 + 112);
                                v82 = v_fsub32x4(v80, v81);
                                v83 = v_shuffle32x4(v_fmul32x4(v82, v82), 0, 0, 1, 2, 7);
                                v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
                                sub_144dc3790(&local_3b8, local_468);
                                v85 = v_fsub32x4(*(uint128_t *)local_468, v81);
                                v86 = v_shuffle32x4(v_fmul32x4(v85, v85), 0, 0, 1, 2, 7);
                                v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
                                v63 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7))) ? v79 : v63;
                                a1 = *(ptr_u *)&local_468[40];
                                v73 = *(uint32_u *)(((char *)(a1)) + (v63 << 2));
                                a2 = (void *)local_470;
                            }
                        continue_b385:
                            *(uint32_u *)(((char *)(a1)) + (v64 << 2)) = v73;
                            v64 = v63;
                        } while (v64 < v62);
                    }
                    if ((*(uint8_t *)&local_468[16] & 4) == 0 && v63 == v62) {
                        v63 = *(uint64_u *)&local_468[48];
                        *(uint32_u *)(((char *)(a1)) + (v62 << 2)) = *(uint32_u *)(((char *)(a1)) + (v60 << 2) - 4);
                    }
                    if (v63 >= 1) {
                        v88 = *(uint64_u *)&local_468[32];
                        if (__builtin_expect(!!(v88 != 0x1ffff), 0)) {
                            v89 = v88 & 0x1ffff;
                            v90 = v88 & 0xfffe0000;
                            do {
                                v91 = v63 - 1;
                                v92 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                                v93 = v91 >> 1;
                                v94 = v93 << 2;
                                v95 = *(uint32_u *)(((char *)(a1)) + v94);
                                if (v95 != 0x1ffff) {
                                    v96 = (void *)v92->f0x28_64;
                                    v97 = v92->f0x30_32;
                                    v98 = v95 & 0x1ffff;
                                    v99 = *(uint32_u *)(((char *)(v96)) + ((uint64_t)v98 << 2));
                                    if ((~v99 & v97) != 0) {
                                        v100 = 0;
                                        v101 = v97;
                                        a2 = (void *)local_470;
                                    } else {
                                        if ((v99 & 0x7fe0000) != (v95 & 0xfffe0000)) {
                                            v100 = 0;
                                        } else {
                                            v100 = v98 * v92->f0x8_32 + v92->f0x0_64;
                                        }
                                        v101 = v97;
                                        a2 = (void *)local_470;
                                    }
                                } else {
                                    v96 = (void *)v92->f0x28_64;
                                    v101 = v92->f0x30_32;
                                    v100 = 0;
                                }
                                v102 = *(uint32_u *)(((char *)(v96)) + ((uint64_t)v89 << 2));
                                if ((~v102 & v101) != 0) goto continue_b394;
                                if ((v102 & 0x7fe0000) != v90) goto continue_b394;
                                if (v100 == 0) goto continue_b394;
                                v103 = (void *)v92->f0x0_64;
                                if (v103 == NULL) goto continue_b394;
                                v104 = v92->f0x8_32 * v89;
                                local_3c8 = *(uint128_t *)(v100 + 112);
                                sub_144dc3790(&local_3c8, local_468);
                                v105 = *(uint128_t *)local_468;
                                v106 = *(uint128_t *)*(uint64_u *)&local_468[24];
                                local_3d8 = *(uint128_t *)(((char *)(v103)) + v104 + 112);
                                v107 = v_fsub32x4(v105, v106);
                                v108 = v_shuffle32x4(v_fmul32x4(v107, v107), 0, 0, 1, 2, 7);
                                v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
                                sub_144dc3790(&local_3d8, local_468);
                                v110 = v_fsub32x4(*(uint128_t *)local_468, v106);
                                v111 = v_shuffle32x4(v_fmul32x4(v110, v110), 0, 0, 1, 2, 7);
                                v112 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
                                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7)))) goto continue_140d7280d;
                                a1 = *(ptr_u *)&local_468[40];
                                a2 = (void *)local_470;
                                goto continue_b394;
                            continue_140d7280d:
                                a1 = *(ptr_u *)&local_468[40];
                                a2 = (void *)local_470;
                                *(uint32_u *)(((char *)(a1)) + (v63 << 2)) = *(uint32_u *)(((char *)(a1)) + v94);
                                v63 = v93;
                            } while (v91 > 1);
                            v63 = v93;
                        }
                    }
                continue_b394:
                    v113 = *(uint64_u *)&local_468[16];
                    *(uint32_u *)(((char *)(a1)) + (v63 << 2)) = *(uint64_u *)&local_468[32];
                } while (v113 > 4);
                return;
            }
            v114 = ((char *)(a1)) + (v3 << 2);
            v115 = ((char *)(a2)) - 4;
            *(ptr_u *)&local_468[56] = v2;
            *(uint64_u *)&local_468[64] = a3;
            v116 = (int64_t)((uint64_t)v115 - (uint64_t)a1) >> 2;
            if (!(v116 < 41)) {
                v169 = v116 + 1;
                v118 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                v170 = v169 >> 3;
                v171 = v170 << 2;
                v172 = ((char *)(a1)) + v171;
                v173 = *(uint32_u *)v172;
                if (v173 == 0x1ffff) {
                    v174 = 0;
                } else {
                    v175 = v173 & 0x1ffff;
                    v176 = *(uint32_u *)(v118->f0x28_64 + ((uint64_t)v175 << 2));
                    if ((~v176 & v118->f0x30_32) != 0) {
                        v174 = 0;
                    } else if ((v176 & 0x7fe0000) != (v173 & 0xfffe0000)) {
                        v174 = 0;
                    } else {
                        v174 = v175 * v118->f0x8_32 + v118->f0x0_64;
                    }
                }
                v177 = *(uint32_u *)a1;
                if (v177 == 0x1ffff) {
                    v178 = v173;
                } else {
                    v179 = v177 & 0x1ffff;
                    v180 = *(uint32_u *)(v118->f0x28_64 + ((uint64_t)v179 << 2));
                    if ((~v180 & v118->f0x30_32) != 0) {
                        v178 = v173;
                    } else if ((v180 & 0x7fe0000) != (v177 & 0xfffe0000)) {
                        v178 = v173;
                    } else {
                        v181 = (void *)v118->f0x0_64;
                        if (((v174 == 0) | (v181 == NULL)) != 0) {
                            v178 = v173;
                        } else {
                            v182 = v179 * v118->f0x8_32;
                            local_e8 = *(uint128_t *)(v174 + 112);
                            sub_144dc3790(&local_e8, local_468);
                            v183 = *(uint128_t *)local_468;
                            v184 = *(uint128_t *)*(uint64_u *)&local_468[24];
                            local_f8 = *(uint128_t *)(((char *)(v181)) + v182 + 112);
                            v185 = v_fsub32x4(v183, v184);
                            v186 = v_shuffle32x4(v_fmul32x4(v185, v185), 0, 0, 1, 2, 7);
                            v187 = v_fadd32x4(v_shuffle32x4(v186, v186, 0, 2, 4, 6), v_shuffle32x4(v186, v186, 1, 3, 5, 7));
                            sub_144dc3790(&local_f8, local_468);
                            v188 = *(uint32_u *)v172;
                            v189 = v_fsub32x4(*(uint128_t *)local_468, v184);
                            v190 = v_shuffle32x4(v_fmul32x4(v189, v189), 0, 0, 1, 2, 7);
                            v191 = v_fadd32x4(v_shuffle32x4(v190, v190, 0, 2, 4, 6), v_shuffle32x4(v190, v190, 1, 3, 5, 7));
                            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v187, v187, 0, 2, 4, 6), v_shuffle32x4(v187, v187, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v191, v191, 0, 2, 4, 6), v_shuffle32x4(v191, v191, 1, 3, 5, 7))))) {
                                v178 = v188;
                            } else {
                                *(uint32_u *)v172 = *(uint32_u *)a1;
                                *(uint32_u *)a1 = v188;
                                v118 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                                v178 = *(uint32_u *)v172;
                            }
                            a2 = (void *)local_470;
                        }
                    }
                }
                v192 = v170 << 1;
                v193 = *(uint32_u *)(((char *)(a1)) + (v169 & 0xfffffffffffffff8));
                if (v193 == 0x1ffff) {
                    v194 = 0;
                } else {
                    v195 = v193 & 0x1ffff;
                    v196 = *(uint32_u *)(v118->f0x28_64 + ((uint64_t)v195 << 2));
                    if ((~v196 & v118->f0x30_32) != 0) {
                        v194 = 0;
                    } else if ((v196 & 0x7fe0000) != (v193 & 0xfffe0000)) {
                        v194 = 0;
                    } else {
                        v194 = v195 * v118->f0x8_32 + v118->f0x0_64;
                    }
                }
                if (v178 != 0x1ffff) {
                    v197 = v178 & 0x1ffff;
                    v198 = *(uint32_u *)(v118->f0x28_64 + ((uint64_t)v197 << 2));
                    if ((~v198 & v118->f0x30_32) == 0) {
                        if ((v198 & 0x7fe0000) == (v178 & 0xfffe0000)) {
                            *(uint64_u *)&local_468[16] = v192;
                            v199 = (void *)v118->f0x0_64;
                            if (((v194 == 0) | (v199 == NULL)) != 0) {
                                v192 = *(uint64_u *)&local_468[16];
                            } else {
                                v200 = v197 * v118->f0x8_32;
                                local_108 = *(uint128_t *)(v194 + 112);
                                *(ptr_u *)&local_468[32] = v172;
                                sub_144dc3790(&local_108, local_468);
                                v201 = *(uint128_t *)local_468;
                                v202 = *(uint128_t *)*(uint64_u *)&local_468[24];
                                local_118 = *(uint128_t *)(((char *)(v199)) + v200 + 112);
                                v203 = v_fsub32x4(v201, v202);
                                v204 = v_shuffle32x4(v_fmul32x4(v203, v203), 0, 0, 1, 2, 7);
                                v205 = v_fadd32x4(v_shuffle32x4(v204, v204, 0, 2, 4, 6), v_shuffle32x4(v204, v204, 1, 3, 5, 7));
                                sub_144dc3790(&local_118, local_468);
                                v172 = *(ptr_u *)&local_468[32];
                                a2 = (void *)local_470;
                                v192 = *(uint64_u *)&local_468[16];
                                v206 = v_fsub32x4(*(uint128_t *)local_468, v202);
                                v207 = v_shuffle32x4(v_fmul32x4(v206, v206), 0, 0, 1, 2, 7);
                                v208 = v_fadd32x4(v_shuffle32x4(v207, v207, 0, 2, 4, 6), v_shuffle32x4(v207, v207, 1, 3, 5, 7));
                                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v205, v205, 0, 2, 4, 6), v_shuffle32x4(v205, v205, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v208, v208, 0, 2, 4, 6), v_shuffle32x4(v208, v208, 1, 3, 5, 7)))) {
                                    v209 = ((char *)(a1)) + (v192 << 2);
                                    v210 = *(uint32_u *)v209;
                                    *(uint32_u *)v209 = *(uint32_u *)v172;
                                    *(uint32_u *)v172 = v210;
                                    v118 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                                    if (v210 == 0x1ffff) {
                                        v211 = 0;
                                    } else {
                                        v212 = v210 & 0x1ffff;
                                        v213 = *(uint32_u *)(v118->f0x28_64 + ((uint64_t)v212 << 2));
                                        if ((~v213 & v118->f0x30_32) != 0) {
                                            v211 = 0;
                                        } else if ((v213 & 0x7fe0000) != (v210 & 0xfffe0000)) {
                                            v211 = 0;
                                        } else {
                                            v211 = v212 * v118->f0x8_32 + v118->f0x0_64;
                                        }
                                    }
                                    v214 = *(uint32_u *)a1;
                                    if (v214 != 0x1ffff) {
                                        v215 = v214 & 0x1ffff;
                                        v216 = *(uint32_u *)(v118->f0x28_64 + ((uint64_t)v215 << 2));
                                        if ((~v216 & v118->f0x30_32) == 0 && (v216 & 0x7fe0000) == (v214 & 0xfffe0000)) {
                                            v217 = (void *)v118->f0x0_64;
                                            if (((v211 == 0) | (v217 == NULL)) != 0) {
                                                v192 = *(uint64_u *)&local_468[16];
                                            } else {
                                                v218 = v215 * v118->f0x8_32;
                                                local_128 = *(uint128_t *)(v211 + 112);
                                                sub_144dc3790(&local_128, local_468);
                                                v219 = *(uint128_t *)local_468;
                                                v220 = *(uint128_t *)*(uint64_u *)&local_468[24];
                                                local_138 = *(uint128_t *)(((char *)(v217)) + v218 + 112);
                                                v221 = v_fsub32x4(v219, v220);
                                                v222 = v_shuffle32x4(v_fmul32x4(v221, v221), 0, 0, 1, 2, 7);
                                                v223 = v_fadd32x4(v_shuffle32x4(v222, v222, 0, 2, 4, 6), v_shuffle32x4(v222, v222, 1, 3, 5, 7));
                                                sub_144dc3790(&local_138, local_468);
                                                v172 = *(ptr_u *)&local_468[32];
                                                a2 = (void *)local_470;
                                                v192 = *(uint64_u *)&local_468[16];
                                                v224 = v_fsub32x4(*(uint128_t *)local_468, v220);
                                                v225 = v_shuffle32x4(v_fmul32x4(v224, v224), 0, 0, 1, 2, 7);
                                                v226 = v_fadd32x4(v_shuffle32x4(v225, v225, 0, 2, 4, 6), v_shuffle32x4(v225, v225, 1, 3, 5, 7));
                                                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v223, v223, 0, 2, 4, 6), v_shuffle32x4(v223, v223, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v226, v226, 0, 2, 4, 6), v_shuffle32x4(v226, v226, 1, 3, 5, 7)))) {
                                                    v227 = *(uint32_u *)v172;
                                                    *(uint32_u *)v172 = *(uint32_u *)a1;
                                                    *(uint32_u *)a1 = v227;
                                                    v118 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                v228 = *(uint32_u *)v114;
                v229 = *(uint32_u *)(((char *)(v114)) - v171);
                if (v228 == 0x1ffff) {
                    v230 = 0;
                } else {
                    v231 = v228 & 0x1ffff;
                    v232 = *(uint32_u *)(v118->f0x28_64 + ((uint64_t)v231 << 2));
                    if ((~v232 & v118->f0x30_32) != 0) {
                        v230 = 0;
                    } else if ((v232 & 0x7fe0000) != (v228 & 0xfffe0000)) {
                        v230 = 0;
                    } else {
                        v230 = v231 * v118->f0x8_32 + v118->f0x0_64;
                    }
                }
                v233 = -v170;
                if (v229 == 0x1ffff) {
                    v234 = v228;
                } else {
                    v235 = v229 & 0x1ffff;
                    v236 = *(uint32_u *)(v118->f0x28_64 + ((uint64_t)v235 << 2));
                    if ((~v236 & v118->f0x30_32) != 0) {
                        v234 = v228;
                    } else if ((v236 & 0x7fe0000) != (v229 & 0xfffe0000)) {
                        v234 = v228;
                    } else {
                        *(uint64_u *)&local_468[16] = v192;
                        v237 = (void *)v118->f0x0_64;
                        if (((v230 == 0) | (v237 == NULL)) != 0) {
                            v234 = v228;
                        } else {
                            v238 = *(uint128_t *)(v230 + 112);
                            v239 = v235 * v118->f0x8_32;
                            *(ptr_u *)&local_468[48] = v115;
                            *(ptr_u *)&local_468[32] = v172;
                            local_148 = v238;
                            sub_144dc3790(&local_148, local_468);
                            v240 = *(uint128_t *)local_468;
                            v241 = *(uint128_t *)*(uint64_u *)&local_468[24];
                            local_158 = *(uint128_t *)(((char *)(v237)) + v239 + 112);
                            v242 = v_fsub32x4(v240, v241);
                            v243 = v_shuffle32x4(v_fmul32x4(v242, v242), 0, 0, 1, 2, 7);
                            v244 = v_fadd32x4(v_shuffle32x4(v243, v243, 0, 2, 4, 6), v_shuffle32x4(v243, v243, 1, 3, 5, 7));
                            sub_144dc3790(&local_158, local_468);
                            v245 = *(uint32_u *)v114;
                            v246 = v_fsub32x4(*(uint128_t *)local_468, v241);
                            v247 = v_shuffle32x4(v_fmul32x4(v246, v246), 0, 0, 1, 2, 7);
                            v248 = v_fadd32x4(v_shuffle32x4(v247, v247, 0, 2, 4, 6), v_shuffle32x4(v247, v247, 1, 3, 5, 7));
                            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v244, v244, 0, 2, 4, 6), v_shuffle32x4(v244, v244, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v248, v248, 0, 2, 4, 6), v_shuffle32x4(v248, v248, 1, 3, 5, 7))))) {
                                v234 = v245;
                            } else {
                                v249 = ((char *)(v114)) + (v233 << 2);
                                *(uint32_u *)v114 = *(uint32_u *)v249;
                                *(uint32_u *)v249 = v245;
                                v118 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                                v234 = *(uint32_u *)v114;
                            }
                            v115 = *(ptr_u *)&local_468[48];
                            v172 = *(ptr_u *)&local_468[32];
                            a2 = (void *)local_470;
                        }
                        v192 = *(uint64_u *)&local_468[16];
                    }
                }
                v250 = ((char *)(v114)) + v171;
                v251 = *(uint32_u *)v250;
                if (v251 == 0x1ffff) {
                    v252 = 0;
                } else {
                    v253 = v251 & 0x1ffff;
                    v254 = *(uint32_u *)(v118->f0x28_64 + ((uint64_t)v253 << 2));
                    if ((~v254 & v118->f0x30_32) != 0) {
                        v252 = 0;
                    } else if ((v254 & 0x7fe0000) != (v251 & 0xfffe0000)) {
                        v252 = 0;
                    } else {
                        v252 = v253 * v118->f0x8_32 + v118->f0x0_64;
                    }
                }
                if (v234 != 0x1ffff) {
                    v255 = v234 & 0x1ffff;
                    v256 = *(uint32_u *)(v118->f0x28_64 + ((uint64_t)v255 << 2));
                    if ((~v256 & v118->f0x30_32) == 0) {
                        if ((v256 & 0x7fe0000) == (v234 & 0xfffe0000)) {
                            *(uint64_u *)&local_468[16] = v192;
                            v257 = (void *)v118->f0x0_64;
                            if (((v252 == 0) | (v257 == NULL)) != 0) {
                                v192 = *(uint64_u *)&local_468[16];
                            } else {
                                v258 = v255 * v118->f0x8_32;
                                local_168 = *(uint128_t *)(v252 + 112);
                                *(ptr_u *)&local_468[48] = v115;
                                *(ptr_u *)&local_468[32] = v172;
                                sub_144dc3790(&local_168, local_468);
                                v259 = *(uint128_t *)local_468;
                                v260 = *(uint128_t *)*(uint64_u *)&local_468[24];
                                local_178 = *(uint128_t *)(((char *)(v257)) + v258 + 112);
                                v115 = *(ptr_u *)&local_468[48];
                                v261 = v_fsub32x4(v259, v260);
                                v262 = v_shuffle32x4(v_fmul32x4(v261, v261), 0, 0, 1, 2, 7);
                                v263 = v_fadd32x4(v_shuffle32x4(v262, v262, 0, 2, 4, 6), v_shuffle32x4(v262, v262, 1, 3, 5, 7));
                                sub_144dc3790(&local_178, local_468);
                                v172 = *(ptr_u *)&local_468[32];
                                a2 = (void *)local_470;
                                v192 = *(uint64_u *)&local_468[16];
                                v264 = v_fsub32x4(*(uint128_t *)local_468, v260);
                                v265 = v_shuffle32x4(v_fmul32x4(v264, v264), 0, 0, 1, 2, 7);
                                v266 = v_fadd32x4(v_shuffle32x4(v265, v265, 0, 2, 4, 6), v_shuffle32x4(v265, v265, 1, 3, 5, 7));
                                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v263, v263, 0, 2, 4, 6), v_shuffle32x4(v263, v263, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v266, v266, 0, 2, 4, 6), v_shuffle32x4(v266, v266, 1, 3, 5, 7)))) {
                                    v267 = *(uint32_u *)v250;
                                    *(uint32_u *)v250 = *(uint32_u *)v114;
                                    *(uint32_u *)v114 = v267;
                                    v118 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                                    if (v267 == 0x1ffff) {
                                        v268 = 0;
                                    } else {
                                        v269 = v267 & 0x1ffff;
                                        v270 = *(uint32_u *)(v118->f0x28_64 + ((uint64_t)v269 << 2));
                                        if ((~v270 & v118->f0x30_32) != 0) {
                                            v268 = 0;
                                        } else if ((v270 & 0x7fe0000) != (v267 & 0xfffe0000)) {
                                            v268 = 0;
                                        } else {
                                            v268 = v269 * v118->f0x8_32 + v118->f0x0_64;
                                        }
                                    }
                                    v271 = ((char *)(v114)) + (v233 << 2);
                                    v272 = *(uint32_u *)v271;
                                    if (v272 != 0x1ffff) {
                                        v273 = v272 & 0x1ffff;
                                        v274 = *(uint32_u *)(v118->f0x28_64 + ((uint64_t)v273 << 2));
                                        if ((~v274 & v118->f0x30_32) == 0 && (v274 & 0x7fe0000) == (v272 & 0xfffe0000)) {
                                            v275 = (void *)v118->f0x0_64;
                                            if (((v268 == 0) | (v275 == NULL)) != 0) {
                                                v192 = *(uint64_u *)&local_468[16];
                                            } else {
                                                v276 = v273 * v118->f0x8_32;
                                                local_188 = *(uint128_t *)(v268 + 112);
                                                sub_144dc3790(&local_188, local_468);
                                                v277 = *(uint128_t *)local_468;
                                                v278 = *(uint128_t *)*(uint64_u *)&local_468[24];
                                                local_198 = *(uint128_t *)(((char *)(v275)) + v276 + 112);
                                                v279 = v_fsub32x4(v277, v278);
                                                v280 = v_shuffle32x4(v_fmul32x4(v279, v279), 0, 0, 1, 2, 7);
                                                v281 = v_fadd32x4(v_shuffle32x4(v280, v280, 0, 2, 4, 6), v_shuffle32x4(v280, v280, 1, 3, 5, 7));
                                                sub_144dc3790(&local_198, local_468);
                                                v172 = *(ptr_u *)&local_468[32];
                                                a2 = (void *)local_470;
                                                v192 = *(uint64_u *)&local_468[16];
                                                v282 = v_fsub32x4(*(uint128_t *)local_468, v278);
                                                v283 = v_shuffle32x4(v_fmul32x4(v282, v282), 0, 0, 1, 2, 7);
                                                v284 = v_fadd32x4(v_shuffle32x4(v283, v283, 0, 2, 4, 6), v_shuffle32x4(v283, v283, 1, 3, 5, 7));
                                                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v281, v281, 0, 2, 4, 6), v_shuffle32x4(v281, v281, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v284, v284, 0, 2, 4, 6), v_shuffle32x4(v284, v284, 1, 3, 5, 7)))) {
                                                    v285 = *(uint32_u *)v114;
                                                    *(uint32_u *)v114 = *(uint32_u *)v271;
                                                    *(uint32_u *)v271 = v285;
                                                    v118 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                v286 = ((char *)(v115)) + (v233 << 2);
                v287 = *(uint32_u *)v286;
                v288 = *(uint32_u *)(((char *)(v115)) - (v192 << 2));
                if (v287 == 0x1ffff) {
                    v289 = 0;
                } else {
                    v290 = v287 & 0x1ffff;
                    v291 = *(uint32_u *)(v118->f0x28_64 + ((uint64_t)v290 << 2));
                    if ((~v291 & v118->f0x30_32) != 0) {
                        v289 = 0;
                    } else if ((v291 & 0x7fe0000) != (v287 & 0xfffe0000)) {
                        v289 = 0;
                    } else {
                        v289 = v290 * v118->f0x8_32 + v118->f0x0_64;
                    }
                }
                v292 = -v192;
                if (v288 == 0x1ffff) {
                    v293 = v287;
                } else {
                    v294 = v288 & 0x1ffff;
                    v295 = *(uint32_u *)(v118->f0x28_64 + ((uint64_t)v294 << 2));
                    if ((~v295 & v118->f0x30_32) != 0) {
                        v293 = v287;
                    } else if ((v295 & 0x7fe0000) != (v288 & 0xfffe0000)) {
                        v293 = v287;
                    } else {
                        *(uint64_u *)&local_468[16] = v292;
                        v296 = (void *)v118->f0x0_64;
                        if (((v289 == 0) | (v296 == NULL)) != 0) {
                            v293 = v287;
                            v292 = *(uint64_u *)&local_468[16];
                        } else {
                            v297 = *(uint128_t *)(v289 + 112);
                            v298 = v294 * v118->f0x8_32;
                            *(ptr_u *)&local_468[32] = v172;
                            local_1a8 = v297;
                            sub_144dc3790(&local_1a8, local_468);
                            v299 = *(uint128_t *)local_468;
                            v300 = *(uint128_t *)*(uint64_u *)&local_468[24];
                            local_1b8 = *(uint128_t *)(((char *)(v296)) + v298 + 112);
                            v301 = v_fsub32x4(v299, v300);
                            v302 = v_shuffle32x4(v_fmul32x4(v301, v301), 0, 0, 1, 2, 7);
                            v303 = v_fadd32x4(v_shuffle32x4(v302, v302, 0, 2, 4, 6), v_shuffle32x4(v302, v302, 1, 3, 5, 7));
                            sub_144dc3790(&local_1b8, local_468);
                            v304 = *(uint32_u *)v286;
                            v305 = v_fsub32x4(*(uint128_t *)local_468, v300);
                            v306 = v_shuffle32x4(v_fmul32x4(v305, v305), 0, 0, 1, 2, 7);
                            v307 = v_fadd32x4(v_shuffle32x4(v306, v306, 0, 2, 4, 6), v_shuffle32x4(v306, v306, 1, 3, 5, 7));
                            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v303, v303, 0, 2, 4, 6), v_shuffle32x4(v303, v303, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v307, v307, 0, 2, 4, 6), v_shuffle32x4(v307, v307, 1, 3, 5, 7))))) {
                                v293 = v304;
                                v172 = *(ptr_u *)&local_468[32];
                                a2 = (void *)local_470;
                                v292 = *(uint64_u *)&local_468[16];
                            } else {
                                v292 = *(uint64_u *)&local_468[16];
                                a2 = (void *)local_470;
                                v172 = *(ptr_u *)&local_468[32];
                                v308 = ((char *)(v115)) + (v292 << 2);
                                *(uint32_u *)v286 = *(uint32_u *)v308;
                                *(uint32_u *)v308 = v304;
                                v118 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                                v293 = *(uint32_u *)v286;
                            }
                        }
                    }
                }
                v309 = *(uint32_u *)v115;
                if (v309 == 0x1ffff) {
                    v310 = 0;
                } else {
                    v311 = v309 & 0x1ffff;
                    v312 = *(uint32_u *)(v118->f0x28_64 + ((uint64_t)v311 << 2));
                    if ((~v312 & v118->f0x30_32) != 0) {
                        v310 = 0;
                    } else if ((v312 & 0x7fe0000) != (v309 & 0xfffe0000)) {
                        v310 = 0;
                    } else {
                        v310 = v311 * v118->f0x8_32 + v118->f0x0_64;
                    }
                }
                if (v293 != 0x1ffff) {
                    v313 = v293 & 0x1ffff;
                    v314 = *(uint32_u *)(v118->f0x28_64 + ((uint64_t)v313 << 2));
                    if ((~v314 & v118->f0x30_32) == 0) {
                        if ((v314 & 0x7fe0000) == (v293 & 0xfffe0000)) {
                            *(uint64_u *)&local_468[16] = v292;
                            v315 = (void *)v118->f0x0_64;
                            if (((v310 == 0) | (v315 == NULL)) == 0) {
                                v316 = v313 * v118->f0x8_32;
                                local_1c8 = *(uint128_t *)(v310 + 112);
                                *(ptr_u *)&local_468[32] = v172;
                                sub_144dc3790(&local_1c8, local_468);
                                v317 = *(uint128_t *)local_468;
                                v318 = *(uint128_t *)*(uint64_u *)&local_468[24];
                                local_1d8 = *(uint128_t *)(((char *)(v315)) + v316 + 112);
                                v319 = v_fsub32x4(v317, v318);
                                v320 = v_shuffle32x4(v_fmul32x4(v319, v319), 0, 0, 1, 2, 7);
                                v321 = v_fadd32x4(v_shuffle32x4(v320, v320, 0, 2, 4, 6), v_shuffle32x4(v320, v320, 1, 3, 5, 7));
                                sub_144dc3790(&local_1d8, local_468);
                                v172 = *(ptr_u *)&local_468[32];
                                a2 = (void *)local_470;
                                v322 = v_fsub32x4(*(uint128_t *)local_468, v318);
                                v323 = v_shuffle32x4(v_fmul32x4(v322, v322), 0, 0, 1, 2, 7);
                                v324 = v_fadd32x4(v_shuffle32x4(v323, v323, 0, 2, 4, 6), v_shuffle32x4(v323, v323, 1, 3, 5, 7));
                                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v321, v321, 0, 2, 4, 6), v_shuffle32x4(v321, v321, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v324, v324, 0, 2, 4, 6), v_shuffle32x4(v324, v324, 1, 3, 5, 7)))) {
                                    v325 = *(uint32_u *)v115;
                                    *(uint32_u *)v115 = *(uint32_u *)v286;
                                    *(uint32_u *)v286 = v325;
                                    v118 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                                    if (v325 != 0x1ffff) {
                                        v326 = v325 & 0x1ffff;
                                        v327 = *(uint32_u *)(v118->f0x28_64 + ((uint64_t)v326 << 2));
                                        v328 = *(uint64_u *)&local_468[16];
                                        if ((~v327 & v118->f0x30_32) != 0) {
                                            v329 = 0;
                                        } else if ((v327 & 0x7fe0000) != (v325 & 0xfffe0000)) {
                                            v329 = 0;
                                        } else {
                                            v329 = v326 * v118->f0x8_32 + v118->f0x0_64;
                                        }
                                    } else {
                                        v328 = *(uint64_u *)&local_468[16];
                                        v329 = 0;
                                    }
                                    v330 = *(uint32_u *)(((char *)(v115)) + (v328 << 2));
                                    if (v330 != 0x1ffff) {
                                        v331 = v330 & 0x1ffff;
                                        v332 = *(uint32_u *)(v118->f0x28_64 + ((uint64_t)v331 << 2));
                                        if ((~v332 & v118->f0x30_32) == 0 && (v332 & 0x7fe0000) == (v330 & 0xfffe0000)) {
                                            v333 = (void *)v118->f0x0_64;
                                            if (((v329 == 0) | (v333 == NULL)) == 0) {
                                                v334 = v331 * v118->f0x8_32;
                                                local_1e8 = *(uint128_t *)(v329 + 112);
                                                sub_144dc3790(&local_1e8, local_468);
                                                v335 = *(uint128_t *)local_468;
                                                v336 = *(uint128_t *)*(uint64_u *)&local_468[24];
                                                local_1f8 = *(uint128_t *)(((char *)(v333)) + v334 + 112);
                                                v337 = v_fsub32x4(v335, v336);
                                                v338 = v_shuffle32x4(v_fmul32x4(v337, v337), 0, 0, 1, 2, 7);
                                                v339 = v_fadd32x4(v_shuffle32x4(v338, v338, 0, 2, 4, 6), v_shuffle32x4(v338, v338, 1, 3, 5, 7));
                                                sub_144dc3790(&local_1f8, local_468);
                                                v172 = *(ptr_u *)&local_468[32];
                                                a2 = (void *)local_470;
                                                v340 = v_fsub32x4(*(uint128_t *)local_468, v336);
                                                v341 = v_shuffle32x4(v_fmul32x4(v340, v340), 0, 0, 1, 2, 7);
                                                v342 = v_fadd32x4(v_shuffle32x4(v341, v341, 0, 2, 4, 6), v_shuffle32x4(v341, v341, 1, 3, 5, 7));
                                                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v339, v339, 0, 2, 4, 6), v_shuffle32x4(v339, v339, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v342, v342, 0, 2, 4, 6), v_shuffle32x4(v342, v342, 1, 3, 5, 7)))) {
                                                    v343 = *(uint32_u *)v286;
                                                    v344 = ((char *)(v115)) + (*(uint64_u *)&local_468[16] << 2);
                                                    *(uint32_u *)v286 = *(uint32_u *)v344;
                                                    *(uint32_u *)v344 = v343;
                                                    v118 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                v345 = *(uint32_u *)v114;
                v346 = *(uint32_u *)v172;
                if (v345 == 0x1ffff) {
                    v347 = 0;
                } else {
                    v348 = v345 & 0x1ffff;
                    v349 = *(uint32_u *)(v118->f0x28_64 + ((uint64_t)v348 << 2));
                    if ((~v349 & v118->f0x30_32) != 0) {
                        v347 = 0;
                    } else if ((v349 & 0x7fe0000) != (v345 & 0xfffe0000)) {
                        v347 = 0;
                    } else {
                        v347 = v348 * v118->f0x8_32 + v118->f0x0_64;
                    }
                }
                if (v346 == 0x1ffff) {
                    v350 = v345;
                } else {
                    v351 = v346 & 0x1ffff;
                    v352 = *(uint32_u *)(v118->f0x28_64 + ((uint64_t)v351 << 2));
                    if ((~v352 & v118->f0x30_32) != 0) {
                        v350 = v345;
                    } else if ((v352 & 0x7fe0000) != (v346 & 0xfffe0000)) {
                        v350 = v345;
                    } else {
                        v353 = (void *)v118->f0x0_64;
                        if (((v347 == 0) | (v353 == NULL)) != 0) {
                            v350 = v345;
                        } else {
                            v354 = *(uint128_t *)(v347 + 112);
                            v355 = v351 * v118->f0x8_32;
                            *(ptr_u *)&local_468[32] = v172;
                            local_208 = v354;
                            sub_144dc3790(&local_208, local_468);
                            v356 = *(uint128_t *)local_468;
                            v357 = *(uint128_t *)*(uint64_u *)&local_468[24];
                            local_218 = *(uint128_t *)(((char *)(v353)) + v355 + 112);
                            v358 = v_fsub32x4(v356, v357);
                            v359 = v_shuffle32x4(v_fmul32x4(v358, v358), 0, 0, 1, 2, 7);
                            v360 = v_fadd32x4(v_shuffle32x4(v359, v359, 0, 2, 4, 6), v_shuffle32x4(v359, v359, 1, 3, 5, 7));
                            sub_144dc3790(&local_218, local_468);
                            v361 = *(uint32_u *)v114;
                            v362 = v_fsub32x4(*(uint128_t *)local_468, v357);
                            v363 = v_shuffle32x4(v_fmul32x4(v362, v362), 0, 0, 1, 2, 7);
                            v364 = v_fadd32x4(v_shuffle32x4(v363, v363, 0, 2, 4, 6), v_shuffle32x4(v363, v363, 1, 3, 5, 7));
                            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v360, v360, 0, 2, 4, 6), v_shuffle32x4(v360, v360, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v364, v364, 0, 2, 4, 6), v_shuffle32x4(v364, v364, 1, 3, 5, 7))))) {
                                v350 = v361;
                                v172 = *(ptr_u *)&local_468[32];
                                a2 = (void *)local_470;
                            } else {
                                v172 = *(ptr_u *)&local_468[32];
                                a2 = (void *)local_470;
                                *(uint32_u *)v114 = *(uint32_u *)v172;
                                *(uint32_u *)v172 = v361;
                                v118 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                                v350 = *(uint32_u *)v114;
                            }
                        }
                    }
                }
                v365 = *(uint32_u *)v286;
                if (v365 == 0x1ffff) {
                    v366 = 0;
                } else {
                    v367 = v365 & 0x1ffff;
                    v368 = *(uint32_u *)(v118->f0x28_64 + ((uint64_t)v367 << 2));
                    if ((~v368 & v118->f0x30_32) != 0) {
                        v366 = 0;
                    } else if ((v368 & 0x7fe0000) != (v365 & 0xfffe0000)) {
                        v366 = 0;
                    } else {
                        v366 = v367 * v118->f0x8_32 + v118->f0x0_64;
                    }
                }
                if (v350 == 0x1ffff) goto L_b175;
                v369 = v350 & 0x1ffff;
                v370 = *(uint32_u *)(v118->f0x28_64 + ((uint64_t)v369 << 2));
                if ((~v370 & v118->f0x30_32) != 0) goto L_b175;
                if ((v370 & 0x7fe0000) != (v350 & 0xfffe0000)) goto L_b175;
                v371 = (void *)v118->f0x0_64;
                if (((v366 == 0) | (v371 == NULL)) != 0) goto L_b175;
                v372 = *(uint128_t *)(v366 + 112);
                v373 = v369 * v118->f0x8_32;
                *(ptr_u *)&local_468[32] = v172;
                local_228 = v372;
                sub_144dc3790(&local_228, local_468);
                v374 = *(uint128_t *)local_468;
                v375 = *(uint128_t *)*(uint64_u *)&local_468[24];
                local_238 = *(uint128_t *)(((char *)(v371)) + v373 + 112);
                v376 = v_fsub32x4(v374, v375);
                v377 = v_shuffle32x4(v_fmul32x4(v376, v376), 0, 0, 1, 2, 7);
                v378 = v_fadd32x4(v_shuffle32x4(v377, v377, 0, 2, 4, 6), v_shuffle32x4(v377, v377, 1, 3, 5, 7));
                sub_144dc3790(&local_238, local_468);
                a2 = (void *)local_470;
                v379 = v_fsub32x4(*(uint128_t *)local_468, v375);
                v380 = v_shuffle32x4(v_fmul32x4(v379, v379), 0, 0, 1, 2, 7);
                v381 = v_fadd32x4(v_shuffle32x4(v380, v380, 0, 2, 4, 6), v_shuffle32x4(v380, v380, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v378, v378, 0, 2, 4, 6), v_shuffle32x4(v378, v378, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v381, v381, 0, 2, 4, 6), v_shuffle32x4(v381, v381, 1, 3, 5, 7))))) goto L_b175;
                v382 = *(uint32_u *)v286;
                *(uint32_u *)v286 = *(uint32_u *)v114;
                *(uint32_u *)v114 = v382;
                v118 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                if (v382 != 0x1ffff) {
                    v383 = v382 & 0x1ffff;
                    v384 = *(uint32_u *)(v118->f0x28_64 + ((uint64_t)v383 << 2));
                    v385 = *(ptr_u *)&local_468[32];
                    if ((~v384 & v118->f0x30_32) != 0) {
                        v386 = 0;
                    } else if ((v384 & 0x7fe0000) != (v382 & 0xfffe0000)) {
                        v386 = 0;
                    } else {
                        v386 = v383 * v118->f0x8_32 + v118->f0x0_64;
                    }
                } else {
                    v385 = *(ptr_u *)&local_468[32];
                    v386 = 0;
                }
                v387 = *(uint32_u *)v385;
                if (v387 == 0x1ffff) goto L_b175;
                v388 = v387 & 0x1ffff;
                v389 = *(uint32_u *)(v118->f0x28_64 + ((uint64_t)v388 << 2));
                if ((~v389 & v118->f0x30_32) != 0 || (v389 & 0x7fe0000) != (v387 & 0xfffe0000)) goto L_b175;
                v390 = (void *)v118->f0x0_64;
                if (((v386 == 0) | (v390 == NULL)) != 0) goto L_b175;
                v391 = v388 * v118->f0x8_32;
                local_248 = *(uint128_t *)(v386 + 112);
                sub_144dc3790(&local_248, local_468);
                v392 = *(uint128_t *)local_468;
                v163 = *(uint128_t *)*(uint64_u *)&local_468[24];
                local_258 = *(uint128_t *)(((char *)(v390)) + v391 + 112);
                v393 = v_fsub32x4(v392, v163);
                v394 = v_shuffle32x4(v_fmul32x4(v393, v393), 0, 0, 1, 2, 7);
                v395 = v_fadd32x4(v_shuffle32x4(v394, v394, 0, 2, 4, 6), v_shuffle32x4(v394, v394, 1, 3, 5, 7));
                sub_144dc3790(&local_258, local_468);
                v167 = *(uint128_t *)local_468;
                v168 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v395, v395, 0, 2, 4, 6), v_shuffle32x4(v395, v395, 1, 3, 5, 7)));
                a2 = (void *)local_470;
            } else {
                v117 = *(uint32_u *)v114;
                v118 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                if (v117 == 0x1ffff) {
                    v119 = 0;
                } else {
                    v120 = v117 & 0x1ffff;
                    v121 = *(uint32_u *)(v118->f0x28_64 + ((uint64_t)v120 << 2));
                    if ((~v121 & v118->f0x30_32) != 0) {
                        v119 = 0;
                    } else if ((v121 & 0x7fe0000) != (v117 & 0xfffe0000)) {
                        v119 = 0;
                    } else {
                        v119 = v120 * v118->f0x8_32 + v118->f0x0_64;
                    }
                }
                v122 = *(uint32_u *)a1;
                if (v122 == 0x1ffff) {
                    v123 = v117;
                } else {
                    v124 = v122 & 0x1ffff;
                    v125 = *(uint32_u *)(v118->f0x28_64 + ((uint64_t)v124 << 2));
                    if ((~v125 & v118->f0x30_32) != 0) {
                        v123 = v117;
                    } else if ((v125 & 0x7fe0000) != (v122 & 0xfffe0000)) {
                        v123 = v117;
                    } else {
                        v126 = (void *)v118->f0x0_64;
                        if (((v119 == 0) | (v126 == NULL)) != 0) {
                            v123 = v117;
                        } else {
                            v127 = v124 * v118->f0x8_32;
                            local_88 = *(uint128_t *)(v119 + 112);
                            sub_144dc3790(&local_88, local_468);
                            v128 = *(uint128_t *)local_468;
                            v129 = *(uint128_t *)*(uint64_u *)&local_468[24];
                            local_98 = *(uint128_t *)(((char *)(v126)) + v127 + 112);
                            v130 = v_fsub32x4(v128, v129);
                            v131 = v_shuffle32x4(v_fmul32x4(v130, v130), 0, 0, 1, 2, 7);
                            v132 = v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7));
                            sub_144dc3790(&local_98, local_468);
                            v133 = *(uint32_u *)v114;
                            v134 = v_fsub32x4(*(uint128_t *)local_468, v129);
                            v135 = v_shuffle32x4(v_fmul32x4(v134, v134), 0, 0, 1, 2, 7);
                            v136 = v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7));
                            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v136, v136, 0, 2, 4, 6), v_shuffle32x4(v136, v136, 1, 3, 5, 7))))) {
                                v123 = v133;
                            } else {
                                *(uint32_u *)v114 = *(uint32_u *)a1;
                                *(uint32_u *)a1 = v133;
                                v118 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                                v123 = *(uint32_u *)v114;
                            }
                            a2 = (void *)local_470;
                        }
                    }
                }
                v137 = *(uint32_u *)v115;
                if (v137 == 0x1ffff) {
                    v138 = 0;
                } else {
                    v139 = v137 & 0x1ffff;
                    v140 = *(uint32_u *)(v118->f0x28_64 + ((uint64_t)v139 << 2));
                    if ((~v140 & v118->f0x30_32) != 0) {
                        v138 = 0;
                    } else if ((v140 & 0x7fe0000) != (v137 & 0xfffe0000)) {
                        v138 = 0;
                    } else {
                        v138 = v139 * v118->f0x8_32 + v118->f0x0_64;
                    }
                }
                if (v123 == 0x1ffff) goto L_b175;
                v141 = v123 & 0x1ffff;
                v142 = *(uint32_u *)(v118->f0x28_64 + ((uint64_t)v141 << 2));
                if ((~v142 & v118->f0x30_32) != 0) goto L_b175;
                if ((v142 & 0x7fe0000) != (v123 & 0xfffe0000)) goto L_b175;
                v143 = (void *)v118->f0x0_64;
                if (((v138 == 0) | (v143 == NULL)) != 0) goto L_b175;
                v144 = v141 * v118->f0x8_32;
                local_a8 = *(uint128_t *)(v138 + 112);
                sub_144dc3790(&local_a8, local_468);
                v145 = *(uint128_t *)local_468;
                v146 = *(uint128_t *)*(uint64_u *)&local_468[24];
                local_b8 = *(uint128_t *)(((char *)(v143)) + v144 + 112);
                v147 = v_fsub32x4(v145, v146);
                v148 = v_shuffle32x4(v_fmul32x4(v147, v147), 0, 0, 1, 2, 7);
                v149 = v_fadd32x4(v_shuffle32x4(v148, v148, 0, 2, 4, 6), v_shuffle32x4(v148, v148, 1, 3, 5, 7));
                sub_144dc3790(&local_b8, local_468);
                a2 = (void *)local_470;
                v150 = v_fsub32x4(*(uint128_t *)local_468, v146);
                v151 = v_shuffle32x4(v_fmul32x4(v150, v150), 0, 0, 1, 2, 7);
                v152 = v_fadd32x4(v_shuffle32x4(v151, v151, 0, 2, 4, 6), v_shuffle32x4(v151, v151, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v149, v149, 0, 2, 4, 6), v_shuffle32x4(v149, v149, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v152, v152, 0, 2, 4, 6), v_shuffle32x4(v152, v152, 1, 3, 5, 7))))) goto L_b175;
                v153 = *(uint32_u *)v115;
                *(uint32_u *)v115 = *(uint32_u *)v114;
                *(uint32_u *)v114 = v153;
                v118 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                if (v153 == 0x1ffff) {
                    v154 = 0;
                } else {
                    v155 = v153 & 0x1ffff;
                    v156 = *(uint32_u *)(v118->f0x28_64 + ((uint64_t)v155 << 2));
                    if ((~v156 & v118->f0x30_32) != 0) {
                        v154 = 0;
                    } else if ((v156 & 0x7fe0000) != (v153 & 0xfffe0000)) {
                        v154 = 0;
                    } else {
                        v154 = v155 * v118->f0x8_32 + v118->f0x0_64;
                    }
                }
                v157 = *(uint32_u *)a1;
                if (v157 == 0x1ffff) goto L_b175;
                v158 = v157 & 0x1ffff;
                v159 = *(uint32_u *)(v118->f0x28_64 + ((uint64_t)v158 << 2));
                if ((~v159 & v118->f0x30_32) != 0 || (v159 & 0x7fe0000) != (v157 & 0xfffe0000)) goto L_b175;
                v160 = (void *)v118->f0x0_64;
                if (((v154 == 0) | (v160 == NULL)) != 0) goto L_b175;
                v161 = v158 * v118->f0x8_32;
                local_c8 = *(uint128_t *)(v154 + 112);
                sub_144dc3790(&local_c8, local_468);
                v162 = *(uint128_t *)local_468;
                v163 = *(uint128_t *)*(uint64_u *)&local_468[24];
                local_d8 = *(uint128_t *)(((char *)(v160)) + v161 + 112);
                v164 = v_fsub32x4(v162, v163);
                v165 = v_shuffle32x4(v_fmul32x4(v164, v164), 0, 0, 1, 2, 7);
                v166 = v_fadd32x4(v_shuffle32x4(v165, v165, 0, 2, 4, 6), v_shuffle32x4(v165, v165, 1, 3, 5, 7));
                sub_144dc3790(&local_d8, local_468);
                v167 = *(uint128_t *)local_468;
                a2 = (void *)local_470;
                *(ptr_u *)&local_468[32] = a1;
                v168 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v166, v166, 0, 2, 4, 6), v_shuffle32x4(v166, v166, 1, 3, 5, 7)));
            }
            v396 = v_fsub32x4(v167, v163);
            v397 = v_shuffle32x4(v_fmul32x4(v396, v396), 0, 0, 1, 2, 7);
            v398 = v_fadd32x4(v_shuffle32x4(v397, v397, 0, 2, 4, 6), v_shuffle32x4(v397, v397, 1, 3, 5, 7));
            if (v168 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v398, v398, 0, 2, 4, 6), v_shuffle32x4(v398, v398, 1, 3, 5, 7)))) {
                v399 = *(ptr_u *)&local_468[32];
                v400 = *(uint32_u *)v114;
                *(uint32_u *)v114 = *(uint32_u *)v399;
                *(uint32_u *)v399 = v400;
                v118 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
            }
        L_b175:
            v2 = v114;
            for (;;) {
                v401 = ((char *)(v2)) - 4;
                v402 = *(uint32_u *)v401;
                v403 = *(uint32_u *)v2;
                if (v402 == 0x1ffff) {
                    v404 = 0;
                } else {
                    v405 = v402 & 0x1ffff;
                    v406 = *(uint32_u *)(v118->f0x28_64 + ((uint64_t)v405 << 2));
                    if ((~v406 & v118->f0x30_32) != 0) {
                        v404 = 0;
                    } else if ((v406 & 0x7fe0000) != (v402 & 0xfffe0000)) {
                        v404 = 0;
                    } else {
                        v404 = v405 * v118->f0x8_32 + v118->f0x0_64;
                    }
                }
                if (v403 == 0x1ffff) {
                    v407 = v402;
                    v408 = 0;
                } else {
                    v409 = (void *)v118->f0x28_64;
                    v410 = v403 & 0x1ffff;
                    v411 = *(uint32_u *)(((char *)(v409)) + ((uint64_t)v410 << 2));
                    v412 = v118->f0x30_32;
                    if (__builtin_expect(!!((~v411 & v412) != 0), 0)) {
                        v413 = v410;
                        v414 = v412;
                        v415 = v403;
                        v407 = v402;
                        a2 = (void *)local_470;
                    } else if ((v411 & 0x7fe0000) != (v403 & 0xfffe0000)) {
                        v413 = v410;
                        v414 = v412;
                        v415 = v403;
                        v407 = v402;
                        a2 = (void *)local_470;
                    } else {
                        v416 = (void *)v118->f0x0_64;
                        if (__builtin_expect(!!(((v404 == 0) | (v416 == NULL)) != 0), 0)) {
                            v413 = v410;
                            v414 = v412;
                            v415 = v403;
                            v407 = v402;
                            a2 = (void *)local_470;
                        } else {
                            v417 = v118->f0x8_32 * v410;
                            local_268 = *(uint128_t *)(v404 + 112);
                            sub_144dc3790(&local_268, local_468);
                            v418 = *(uint128_t *)local_468;
                            v419 = *(uint128_t *)*(uint64_u *)&local_468[24];
                            local_278 = *(uint128_t *)(((char *)(v416)) + v417 + 112);
                            v420 = v_fsub32x4(v418, v419);
                            v421 = v_shuffle32x4(v_fmul32x4(v420, v420), 0, 0, 1, 2, 7);
                            v422 = v_fadd32x4(v_shuffle32x4(v421, v421, 0, 2, 4, 6), v_shuffle32x4(v421, v421, 1, 3, 5, 7));
                            sub_144dc3790(&local_278, local_468);
                            v423 = v_fsub32x4(*(uint128_t *)local_468, v419);
                            v424 = v_shuffle32x4(v_fmul32x4(v423, v423), 0, 0, 1, 2, 7);
                            v425 = v_fadd32x4(v_shuffle32x4(v424, v424, 0, 2, 4, 6), v_shuffle32x4(v424, v424, 1, 3, 5, 7));
                            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v422, v422, 0, 2, 4, 6), v_shuffle32x4(v422, v422, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v425, v425, 0, 2, 4, 6), v_shuffle32x4(v425, v425, 1, 3, 5, 7)))) {
                                a2 = (void *)local_470;
                                break;
                            }
                            v407 = *(uint32_u *)v401;
                            v426 = *(uint32_u *)v2;
                            a2 = (void *)local_470;
                            if (v426 == 0x1ffff) {
                                v408 = 0;
                                goto L_b193;
                            }
                            v409 = (void *)v118->f0x28_64;
                            v413 = v426 & 0x1ffff;
                            v414 = v118->f0x30_32;
                            v415 = v426;
                        }
                    }
                    v427 = *(uint32_u *)(((char *)(v409)) + (v413 << 2));
                    if ((~v427 & v414) != 0) {
                        v408 = 0;
                    } else if ((v427 & 0x7fe0000) != (v415 & 0xfffe0000)) {
                        v408 = 0;
                    } else {
                        v408 = (uint32_t)v413 * v118->f0x8_32 + v118->f0x0_64;
                    }
                }
            L_b193:
                if (v407 == 0x1ffff) goto continue_b198;
                v428 = v407 & 0x1ffff;
                v429 = *(uint32_u *)(v118->f0x28_64 + ((uint64_t)v428 << 2));
                if ((~v429 & v118->f0x30_32) != 0 || (v429 & 0x7fe0000) != (v407 & 0xfffe0000)) goto continue_b198;
                v430 = (void *)v118->f0x0_64;
                if (((v408 == 0) | (v430 == NULL)) == 0) {
                    v431 = v428 * v118->f0x8_32;
                    local_288 = *(uint128_t *)(v408 + 112);
                    sub_144dc3790(&local_288, local_468);
                    v432 = *(uint128_t *)local_468;
                    v433 = *(uint128_t *)*(uint64_u *)&local_468[24];
                    local_298 = *(uint128_t *)(((char *)(v430)) + v431 + 112);
                    v434 = v_fsub32x4(v432, v433);
                    v435 = v_shuffle32x4(v_fmul32x4(v434, v434), 0, 0, 1, 2, 7);
                    v436 = v_fadd32x4(v_shuffle32x4(v435, v435, 0, 2, 4, 6), v_shuffle32x4(v435, v435, 1, 3, 5, 7));
                    sub_144dc3790(&local_298, local_468);
                    a2 = (void *)local_470;
                    v437 = v_fsub32x4(*(uint128_t *)local_468, v433);
                    v438 = v_shuffle32x4(v_fmul32x4(v437, v437), 0, 0, 1, 2, 7);
                    v439 = v_fadd32x4(v_shuffle32x4(v438, v438, 0, 2, 4, 6), v_shuffle32x4(v438, v438, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v436, v436, 0, 2, 4, 6), v_shuffle32x4(v436, v436, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v439, v439, 0, 2, 4, 6), v_shuffle32x4(v439, v439, 1, 3, 5, 7)))) break;
                }
            continue_b198:
                if ((uint64_t)v401 <= (uint64_t)a1) {
                    v2 = v401;
                    break;
                }
                v2 = v401;
            }
            for (;;) {
                v114 = ((char *)(v114)) + 4;
                if ((uint64_t)v114 >= (uint64_t)a2) break;
                v440 = *(uint32_u *)v114;
                if (v440 == 0x1ffff) {
                    v441 = 0;
                } else {
                    v442 = v440 & 0x1ffff;
                    v443 = *(uint32_u *)(v118->f0x28_64 + ((uint64_t)v442 << 2));
                    if ((~v443 & v118->f0x30_32) != 0) {
                        v441 = 0;
                    } else if ((v443 & 0x7fe0000) != (v440 & 0xfffe0000)) {
                        v441 = 0;
                    } else {
                        v441 = v442 * v118->f0x8_32 + v118->f0x0_64;
                    }
                }
                v444 = *(uint32_u *)v2;
                if (v444 == 0x1ffff) {
                    v445 = v440;
                    v446 = 0;
                } else {
                    v447 = (void *)v118->f0x28_64;
                    v448 = v444 & 0x1ffff;
                    v449 = *(uint32_u *)(((char *)(v447)) + ((uint64_t)v448 << 2));
                    v450 = v118->f0x30_32;
                    if ((~v449 & v450) != 0 || (v449 & 0x7fe0000) != (v444 & 0xfffe0000)) {
                        v451 = v448;
                        v452 = v450;
                        v453 = v444;
                        v445 = v440;
                    } else {
                        v454 = (void *)v118->f0x0_64;
                        if (((v441 == 0) | (v454 == NULL)) != 0) {
                            v451 = v448;
                            v452 = v450;
                            v453 = v444;
                            v445 = v440;
                        } else {
                            v455 = v118->f0x8_32 * v448;
                            local_2a8 = *(uint128_t *)(v441 + 112);
                            sub_144dc3790(&local_2a8, local_468);
                            v456 = *(uint128_t *)local_468;
                            v457 = *(uint128_t *)*(uint64_u *)&local_468[24];
                            local_2b8 = *(uint128_t *)(((char *)(v454)) + v455 + 112);
                            v458 = v_fsub32x4(v456, v457);
                            v459 = v_shuffle32x4(v_fmul32x4(v458, v458), 0, 0, 1, 2, 7);
                            v460 = v_fadd32x4(v_shuffle32x4(v459, v459, 0, 2, 4, 6), v_shuffle32x4(v459, v459, 1, 3, 5, 7));
                            sub_144dc3790(&local_2b8, local_468);
                            v461 = v_fsub32x4(*(uint128_t *)local_468, v457);
                            v462 = v_shuffle32x4(v_fmul32x4(v461, v461), 0, 0, 1, 2, 7);
                            v463 = v_fadd32x4(v_shuffle32x4(v462, v462, 0, 2, 4, 6), v_shuffle32x4(v462, v462, 1, 3, 5, 7));
                            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v460, v460, 0, 2, 4, 6), v_shuffle32x4(v460, v460, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v463, v463, 0, 2, 4, 6), v_shuffle32x4(v463, v463, 1, 3, 5, 7)))) {
                                a2 = (void *)local_470;
                                break;
                            }
                            v464 = *(uint32_u *)v2;
                            v445 = *(uint32_u *)v114;
                            if (v464 == 0x1ffff) {
                                a2 = (void *)local_470;
                                v446 = 0;
                                goto L_b217;
                            }
                            v447 = (void *)v118->f0x28_64;
                            v451 = v464 & 0x1ffff;
                            v452 = v118->f0x30_32;
                            v453 = v464;
                        }
                    }
                    v465 = *(uint32_u *)(((char *)(v447)) + (v451 << 2));
                    a2 = (void *)local_470;
                    if ((~v465 & v452) != 0) {
                        v446 = 0;
                    } else if ((v465 & 0x7fe0000) != (v453 & 0xfffe0000)) {
                        v446 = 0;
                    } else {
                        v446 = (uint32_t)v451 * v118->f0x8_32 + v118->f0x0_64;
                    }
                }
            L_b217:
                if (v445 == 0x1ffff) continue;
                v466 = v445 & 0x1ffff;
                v467 = *(uint32_u *)(v118->f0x28_64 + ((uint64_t)v466 << 2));
                if ((~v467 & v118->f0x30_32) != 0 || (v467 & 0x7fe0000) != (v445 & 0xfffe0000)) continue;
                v468 = (void *)v118->f0x0_64;
                if (((v446 == 0) | (v468 == NULL)) != 0) continue;
                v469 = v466 * v118->f0x8_32;
                local_2c8 = *(uint128_t *)(v446 + 112);
                sub_144dc3790(&local_2c8, local_468);
                v470 = *(uint128_t *)local_468;
                v471 = *(uint128_t *)*(uint64_u *)&local_468[24];
                local_2d8 = *(uint128_t *)(((char *)(v468)) + v469 + 112);
                v472 = v_fsub32x4(v470, v471);
                v473 = v_shuffle32x4(v_fmul32x4(v472, v472), 0, 0, 1, 2, 7);
                v474 = v_fadd32x4(v_shuffle32x4(v473, v473, 0, 2, 4, 6), v_shuffle32x4(v473, v473, 1, 3, 5, 7));
                sub_144dc3790(&local_2d8, local_468);
                a2 = (void *)local_470;
                v475 = v_fsub32x4(*(uint128_t *)local_468, v471);
                v476 = v_shuffle32x4(v_fmul32x4(v475, v475), 0, 0, 1, 2, 7);
                v477 = v_fadd32x4(v_shuffle32x4(v476, v476, 0, 2, 4, 6), v_shuffle32x4(v476, v476, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v474, v474, 0, 2, 4, 6), v_shuffle32x4(v474, v474, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v477, v477, 0, 2, 4, 6), v_shuffle32x4(v477, v477, 1, 3, 5, 7)))) break;
            }
            v478 = v114;
            v479 = v2;
            for (;;) {
                if ((uint64_t)v114 < (uint64_t)a2) {
                    v480 = *(uint32_u *)v2;
                    if (v480 == 0x1ffff) {
                        v481 = 0;
                    } else {
                        v482 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                        v483 = v480 & 0x1ffff;
                        v484 = *(uint32_u *)(v482->f0x28_64 + ((uint64_t)v483 << 2));
                        if ((~v484 & v482->f0x30_32) != 0) {
                            v481 = 0;
                        } else if ((v484 & 0x7fe0000) != (v480 & 0xfffe0000)) {
                            v481 = 0;
                        } else {
                            v481 = v483 * v482->f0x8_32 + v482->f0x0_64;
                        }
                    }
                    v485 = *(uint32_u *)v114;
                    if (v485 != 0x1ffff) {
                        v486 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                        v487 = v485 & 0x1ffff;
                        v488 = (void *)v486->f0x28_64;
                        v489 = v486->f0x30_32;
                        v490 = *(uint32_u *)(((char *)(v488)) + ((uint64_t)v487 << 2));
                        if ((~v490 & v489) != 0) {
                            v491 = v487;
                            v492 = v485;
                            v493 = v480;
                        } else if ((v490 & 0x7fe0000) != (v485 & 0xfffe0000)) {
                            v491 = v487;
                            v492 = v485;
                            v493 = v480;
                        } else {
                            v494 = v486->f0x0_64;
                            if (((v481 == 0) | (v494 == 0)) != 0) {
                                v491 = v487;
                                v492 = v485;
                                v493 = v480;
                                a1 = *(ptr_u *)&local_468[40];
                            } else {
                                v495 = *(uint128_t *)(v481 + 112);
                                *(uint64_u *)&local_468[16] = v486->f0x8_32 * v487;
                                local_2e8 = v495;
                                sub_144dc3790(&local_2e8, local_468);
                                v496 = *(uint128_t *)*(uint64_u *)&local_468[24];
                                v497 = v_fsub32x4(*(uint128_t *)local_468, v496);
                                local_2f8 = *(uint128_t *)(v494 + *(uint64_u *)&local_468[16] + 112);
                                v498 = v_shuffle32x4(v_fmul32x4(v497, v497), 0, 0, 1, 2, 7);
                                v499 = v_fadd32x4(v_shuffle32x4(v498, v498, 0, 2, 4, 6), v_shuffle32x4(v498, v498, 1, 3, 5, 7));
                                sub_144dc3790(&local_2f8, local_468);
                                v500 = v_fsub32x4(*(uint128_t *)local_468, v496);
                                v501 = v_shuffle32x4(v_fmul32x4(v500, v500), 0, 0, 1, 2, 7);
                                v502 = v_fadd32x4(v_shuffle32x4(v501, v501, 0, 2, 4, 6), v_shuffle32x4(v501, v501, 1, 3, 5, 7));
                                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v499, v499, 0, 2, 4, 6), v_shuffle32x4(v499, v499, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v502, v502, 0, 2, 4, 6), v_shuffle32x4(v502, v502, 1, 3, 5, 7)))) {
                                    a2 = (void *)local_470;
                                    a1 = *(ptr_u *)&local_468[40];
                                    v114 = ((char *)(v114)) + 4;
                                    continue;
                                }
                                v503 = *(uint32_u *)v114;
                                v493 = *(uint32_u *)v2;
                                a2 = (void *)local_470;
                                a1 = *(ptr_u *)&local_468[40];
                                if (v503 == 0x1ffff) {
                                    v504 = 0;
                                    goto L_b245;
                                }
                                v491 = v503 & 0x1ffff;
                                v492 = v503;
                            }
                        }
                        v505 = *(uint32_u *)(((char *)(v488)) + (v491 << 2));
                        if ((~v505 & v489) != 0) {
                            v504 = 0;
                        } else if ((v505 & 0x7fe0000) != (v492 & 0xfffe0000)) {
                            v504 = 0;
                        } else {
                            v504 = (uint32_t)v491 * v486->f0x8_32 + v486->f0x0_64;
                        }
                    } else {
                        v493 = v480;
                        v504 = 0;
                    }
                L_b245:
                    if (v493 != 0x1ffff) {
                        v506 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                        v507 = v493 & 0x1ffff;
                        v508 = *(uint32_u *)(v506->f0x28_64 + ((uint64_t)v507 << 2));
                        if ((~v508 & v506->f0x30_32) == 0) {
                            if ((v508 & 0x7fe0000) == (v493 & 0xfffe0000)) {
                                v509 = (void *)v506->f0x0_64;
                                if (((v504 == 0) | (v509 == NULL)) == 0) {
                                    v510 = v507 * v506->f0x8_32;
                                    local_308 = *(uint128_t *)(v504 + 112);
                                    sub_144dc3790(&local_308, local_468);
                                    v511 = *(uint128_t *)local_468;
                                    v512 = *(uint128_t *)*(uint64_u *)&local_468[24];
                                    local_318 = *(uint128_t *)(((char *)(v509)) + v510 + 112);
                                    v513 = v_fsub32x4(v511, v512);
                                    v514 = v_shuffle32x4(v_fmul32x4(v513, v513), 0, 0, 1, 2, 7);
                                    v515 = v_fadd32x4(v_shuffle32x4(v514, v514, 0, 2, 4, 6), v_shuffle32x4(v514, v514, 1, 3, 5, 7));
                                    sub_144dc3790(&local_318, local_468);
                                    a2 = (void *)local_470;
                                    v516 = v_fsub32x4(*(uint128_t *)local_468, v512);
                                    v517 = v_shuffle32x4(v_fmul32x4(v516, v516), 0, 0, 1, 2, 7);
                                    v518 = v_fadd32x4(v_shuffle32x4(v517, v517, 0, 2, 4, 6), v_shuffle32x4(v517, v517, 1, 3, 5, 7));
                                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v515, v515, 0, 2, 4, 6), v_shuffle32x4(v515, v515, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v518, v518, 0, 2, 4, 6), v_shuffle32x4(v518, v518, 1, 3, 5, 7)))) goto L_b254;
                                }
                            }
                        }
                    }
                    if (v114 == v478) {
                        v478 = ((char *)(v478)) + 4;
                        v114 = ((char *)(v114)) + 4;
                        continue;
                    }
                    v519 = *(uint32_u *)v478;
                    *(uint32_u *)v478 = *(uint32_u *)v114;
                    *(uint32_u *)v114 = v519;
                    v478 = ((char *)(v478)) + 4;
                    v114 = ((char *)(v114)) + 4;
                    continue;
                }
            L_b254:
                if ((uint64_t)v479 <= (uint64_t)a1) {
                    v520 = v479;
                } else {
                    *(ptr_u *)&local_468[48] = v478;
                    do {
                        v520 = ((char *)(v479)) - 4;
                        v521 = *(uint32_u *)v520;
                        if (v521 == 0x1ffff) {
                            v522 = 0;
                        } else {
                            v523 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                            v524 = v521 & 0x1ffff;
                            v525 = *(uint32_u *)(v523->f0x28_64 + ((uint64_t)v524 << 2));
                            if ((~v525 & v523->f0x30_32) != 0) {
                                v522 = 0;
                            } else if ((v525 & 0x7fe0000) != (v521 & 0xfffe0000)) {
                                v522 = 0;
                            } else {
                                v522 = v524 * v523->f0x8_32 + v523->f0x0_64;
                            }
                        }
                        v526 = *(uint32_u *)v2;
                        if (v526 != 0x1ffff) {
                            v527 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                            v528 = v526 & 0x1ffff;
                            v529 = (void *)v527->f0x28_64;
                            v530 = v527->f0x30_32;
                            v531 = *(uint32_u *)(((char *)(v529)) + ((uint64_t)v528 << 2));
                            if ((~v531 & v530) != 0 || (v531 & 0x7fe0000) != (v526 & 0xfffe0000)) {
                                v532 = v528;
                                v533 = v526;
                                v534 = v521;
                            } else {
                                v535 = v527->f0x0_64;
                                *(uint64_u *)&local_468[16] = v535;
                                if (((v522 == 0) | (v535 == 0)) != 0) {
                                    v532 = v528;
                                    v533 = v526;
                                    v534 = v521;
                                } else {
                                    v536 = *(uint128_t *)(v522 + 112);
                                    *(uint64_u *)&local_468[32] = v527->f0x8_32 * v528;
                                    local_328 = v536;
                                    sub_144dc3790(&local_328, local_468);
                                    v537 = *(uint128_t *)*(uint64_u *)&local_468[24];
                                    v538 = v_fsub32x4(*(uint128_t *)local_468, v537);
                                    local_338 = *(uint128_t *)(*(uint64_u *)&local_468[16] + *(uint64_u *)&local_468[32] + 112);
                                    v539 = v_shuffle32x4(v_fmul32x4(v538, v538), 0, 0, 1, 2, 7);
                                    v540 = v_fadd32x4(v_shuffle32x4(v539, v539, 0, 2, 4, 6), v_shuffle32x4(v539, v539, 1, 3, 5, 7));
                                    sub_144dc3790(&local_338, local_468);
                                    v541 = v_fsub32x4(*(uint128_t *)local_468, v537);
                                    v542 = v_shuffle32x4(v_fmul32x4(v541, v541), 0, 0, 1, 2, 7);
                                    v543 = v_fadd32x4(v_shuffle32x4(v542, v542, 0, 2, 4, 6), v_shuffle32x4(v542, v542, 1, 3, 5, 7));
                                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v540, v540, 0, 2, 4, 6), v_shuffle32x4(v540, v540, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v543, v543, 0, 2, 4, 6), v_shuffle32x4(v543, v543, 1, 3, 5, 7)))) {
                                        a1 = *(ptr_u *)&local_468[40];
                                        a2 = (void *)local_470;
                                        goto continue_b281;
                                    }
                                    v544 = *(uint32_u *)v2;
                                    v534 = *(uint32_u *)v520;
                                    a2 = (void *)local_470;
                                    if (v544 == 0x1ffff) {
                                        v545 = 0;
                                        a1 = *(ptr_u *)&local_468[40];
                                        goto L_b274;
                                    }
                                    v532 = v544 & 0x1ffff;
                                    v533 = v544;
                                }
                            }
                            v546 = *(uint32_u *)(((char *)(v529)) + (v532 << 2));
                            if ((~v546 & v530) != 0) {
                                v545 = 0;
                                a1 = *(ptr_u *)&local_468[40];
                            } else {
                                a1 = *(ptr_u *)&local_468[40];
                                if ((v546 & 0x7fe0000) != (v533 & 0xfffe0000)) {
                                    v545 = 0;
                                } else {
                                    v545 = (uint32_t)v532 * v527->f0x8_32 + v527->f0x0_64;
                                }
                            }
                        } else {
                            v534 = v521;
                            v545 = 0;
                        }
                    L_b274:
                        if (v534 != 0x1ffff) {
                            v547 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                            v548 = v534 & 0x1ffff;
                            v549 = *(uint32_u *)(v547->f0x28_64 + ((uint64_t)v548 << 2));
                            if ((~v549 & v547->f0x30_32) == 0) {
                                if ((v549 & 0x7fe0000) == (v534 & 0xfffe0000)) {
                                    v550 = (void *)v547->f0x0_64;
                                    if (((v545 == 0) | (v550 == NULL)) == 0) {
                                        v551 = v548 * v547->f0x8_32;
                                        local_348 = *(uint128_t *)(v545 + 112);
                                        sub_144dc3790(&local_348, local_468);
                                        v552 = *(uint128_t *)local_468;
                                        v553 = *(uint128_t *)*(uint64_u *)&local_468[24];
                                        local_358 = *(uint128_t *)(((char *)(v550)) + v551 + 112);
                                        v478 = *(ptr_u *)&local_468[48];
                                        v554 = v_fsub32x4(v552, v553);
                                        v555 = v_shuffle32x4(v_fmul32x4(v554, v554), 0, 0, 1, 2, 7);
                                        v556 = v_fadd32x4(v_shuffle32x4(v555, v555, 0, 2, 4, 6), v_shuffle32x4(v555, v555, 1, 3, 5, 7));
                                        sub_144dc3790(&local_358, local_468);
                                        a2 = (void *)local_470;
                                        v557 = v_fsub32x4(*(uint128_t *)local_468, v553);
                                        v558 = v_shuffle32x4(v_fmul32x4(v557, v557), 0, 0, 1, 2, 7);
                                        v559 = v_fadd32x4(v_shuffle32x4(v558, v558, 0, 2, 4, 6), v_shuffle32x4(v558, v558, 1, 3, 5, 7));
                                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v556, v556, 0, 2, 4, 6), v_shuffle32x4(v556, v556, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v559, v559, 0, 2, 4, 6), v_shuffle32x4(v559, v559, 1, 3, 5, 7)))) {
                                            v520 = v479;
                                            goto L_b284;
                                        }
                                    }
                                }
                            }
                        }
                        v560 = ((char *)(v2)) - 4;
                        if (v479 == v2) {
                            v2 = v560;
                        } else {
                            v561 = *(uint32_u *)v560;
                            *(uint32_u *)v560 = *(uint32_u *)v520;
                            *(uint32_u *)v520 = v561;
                            v2 = v560;
                        }
                    continue_b281:
                        v479 = v520;
                    } while ((uint64_t)v479 > (uint64_t)a1);
                }
            L_b284:
                if (v114 == a2 && v520 == a1) break;
                if (v520 == a1) {
                    v562 = *(uint32_u *)v2;
                    if (v478 == v114) {
                        v563 = v562;
                    } else {
                        *(uint32_u *)v2 = *(uint32_u *)v478;
                        *(uint32_u *)v478 = v562;
                        v563 = *(uint32_u *)v2;
                    }
                    *(uint32_u *)v2 = *(uint32_u *)v114;
                    *(uint32_u *)v114 = v563;
                    v114 = ((char *)(v114)) + 4;
                    v2 = ((char *)(v2)) + 4;
                    v478 = ((char *)(v478)) + 4;
                    v479 = v520;
                } else {
                    v479 = ((char *)(v520)) - 4;
                    if (v114 == a2) {
                        v564 = ((char *)(v2)) - 4;
                        v565 = *(uint32_u *)v564;
                        if (v520 == v2) {
                            v566 = v565;
                        } else {
                            v567 = *(uint32_u *)v479;
                            *(uint32_u *)v479 = v565;
                            *(uint32_u *)v564 = v567;
                            v566 = v567;
                        }
                        v478 = ((char *)(v478)) - 4;
                        *(uint32_u *)v564 = *(uint32_u *)v478;
                        *(uint32_u *)v478 = v566;
                        v2 = v564;
                    } else {
                        v568 = *(uint32_u *)v114;
                        *(uint32_u *)v114 = *(uint32_u *)v479;
                        *(uint32_u *)v479 = v568;
                        v114 = ((char *)(v114)) + 4;
                    }
                }
            }
            v569 = *(uint64_u *)&local_468[64];
            a3 = (v569 >> 2) + (v569 >> 1);
            if ((int64_t)((uint64_t)v2 - (uint64_t)a1) >= (int64_t)(*(uint64_u *)&local_468[56] - (uint64_t)v478)) {
                sub_140d6fd30(v478, a2, a3, *(uint64_u *)&local_468[24]);
                a2 = v2;
                v478 = a1;
            } else {
                sub_140d6fd30(a1, v2, a3, *(uint64_u *)&local_468[24]);
                v2 = (void *)local_470;
                a1 = v478;
                a2 = v2;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 128);
        a1 = v478;
    }
    if (a1 == a2) {
        return;
    }
    v570 = ((char *)(a1)) + 4;
    if (v570 == a2) {
        return;
    }
    local_470 = (uint64_t)a2;
    v571 = a1;
    do {
        v572 = *(uint32_u *)(((char *)(v571)) + 4);
        v573 = v572 == 0x1ffff;
        if (v573) {
            v574 = 0;
        } else {
            v575 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
            v576 = v572 & 0x1ffff;
            v577 = *(uint32_u *)(v575->f0x28_64 + ((uint64_t)v576 << 2));
            if ((~v577 & v575->f0x30_32) != 0) {
                v574 = 0;
            } else if ((v577 & 0x7fe0000) != (v572 & 0xfffe0000)) {
                v574 = 0;
            } else {
                v574 = v576 * v575->f0x8_32 + v575->f0x0_64;
            }
        }
        v578 = *(uint32_u *)a1;
        if (v578 != 0x1ffff) {
            v579 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
            v580 = v578 & 0x1ffff;
            v581 = *(uint32_u *)(v579->f0x28_64 + ((uint64_t)v580 << 2));
            if ((~v581 & v579->f0x30_32) == 0) {
                if ((v581 & 0x7fe0000) == (v578 & 0xfffe0000)) {
                    v582 = (void *)v579->f0x0_64;
                    if (((v574 == 0) | (v582 == NULL)) == 0) {
                        v583 = v580 * v579->f0x8_32;
                        local_3e8 = *(uint128_t *)(v574 + 112);
                        sub_144dc3790(&local_3e8, local_468);
                        v584 = *(uint128_t *)local_468;
                        v585 = *(uint128_t *)*(uint64_u *)&local_468[24];
                        local_3f8 = *(uint128_t *)(((char *)(v582)) + v583 + 112);
                        v586 = v_fsub32x4(v584, v585);
                        v587 = v_shuffle32x4(v_fmul32x4(v586, v586), 0, 0, 1, 2, 7);
                        v588 = v_fadd32x4(v_shuffle32x4(v587, v587, 0, 2, 4, 6), v_shuffle32x4(v587, v587, 1, 3, 5, 7));
                        sub_144dc3790(&local_3f8, local_468);
                        v589 = v_fsub32x4(*(uint128_t *)local_468, v585);
                        v590 = v_shuffle32x4(v_fmul32x4(v589, v589), 0, 0, 1, 2, 7);
                        v591 = v_fadd32x4(v_shuffle32x4(v590, v590, 0, 2, 4, 6), v_shuffle32x4(v590, v590, 1, 3, 5, 7));
                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v588, v588, 0, 2, 4, 6), v_shuffle32x4(v588, v588, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v591, v591, 0, 2, 4, 6), v_shuffle32x4(v591, v591, 1, 3, 5, 7)))) {
                            sub_145744e50(a1, v570, ((char *)(v571)) + 8);
                            v571 = v570;
                            v592 = a1;
                            a2 = (void *)local_470;
                            goto continue_b330;
                        }
                        a2 = (void *)local_470;
                    }
                }
            }
        }
        if (v573) {
            v571 = v570;
            v592 = v570;
            goto continue_b330;
        }
        *(ptr_u *)&local_468[40] = v570;
        v593 = v572 & 0x1ffff;
        v594 = v572 & 0xfffe0000;
        for (;;) {
            v595 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
            v596 = (void *)v595->f0x28_64;
            v597 = v595->f0x30_32;
            v598 = *(uint32_u *)(((char *)(v596)) + ((uint64_t)v593 << 2));
            if ((~v598 & v597) != 0) {
                v599 = 0;
            } else if ((v598 & 0x7fe0000) != v594) {
                v599 = 0;
            } else {
                v599 = v595->f0x8_32 * v593 + v595->f0x0_64;
            }
            v600 = ((char *)(v570)) - 4;
            v601 = *(uint32_u *)v600;
            if (v601 == 0x1ffff) break;
            v602 = v601 & 0x1ffff;
            v603 = *(uint32_u *)(((char *)(v596)) + ((uint64_t)v602 << 2));
            if ((~v603 & v597) == 0) {
                if ((v603 & 0x7fe0000) == (v601 & 0xfffe0000)) {
                    if (v599 != 0) {
                        v604 = (void *)v595->f0x0_64;
                        if (v604 != NULL) {
                            v605 = v602 * v595->f0x8_32;
                            local_408 = *(uint128_t *)(v599 + 112);
                            sub_144dc3790(&local_408, local_468);
                            v606 = *(uint128_t *)local_468;
                            v607 = *(uint128_t *)*(uint64_u *)&local_468[24];
                            local_418 = *(uint128_t *)(((char *)(v604)) + v605 + 112);
                            v608 = v_fsub32x4(v606, v607);
                            v609 = v_shuffle32x4(v_fmul32x4(v608, v608), 0, 0, 1, 2, 7);
                            v610 = v_fadd32x4(v_shuffle32x4(v609, v609, 0, 2, 4, 6), v_shuffle32x4(v609, v609, 1, 3, 5, 7));
                            sub_144dc3790(&local_418, local_468);
                            v611 = v_fsub32x4(*(uint128_t *)local_468, v607);
                            v612 = v_shuffle32x4(v_fmul32x4(v611, v611), 0, 0, 1, 2, 7);
                            v613 = v_fadd32x4(v_shuffle32x4(v612, v612, 0, 2, 4, 6), v_shuffle32x4(v612, v612, 1, 3, 5, 7));
                            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v610, v610, 0, 2, 4, 6), v_shuffle32x4(v610, v610, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v613, v613, 0, 2, 4, 6), v_shuffle32x4(v613, v613, 1, 3, 5, 7)))) goto continue_140d720da;
                            a2 = (void *)local_470;
                        }
                    }
                }
            }
            break;
        continue_140d720da:
            a2 = (void *)local_470;
            *(uint32_u *)v570 = *(uint32_u *)v600;
            v570 = v600;
        }
        v571 = *(ptr_u *)&local_468[40];
        v592 = v570;
    continue_b330:
        v570 = ((char *)(v571)) + 4;
        *(uint32_u *)v592 = v572;
    } while (v570 != a2);
    return;
}
