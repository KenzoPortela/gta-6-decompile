#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144561450.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/physics/physics_1400560b0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/audio/audio_1400f62e0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/stats/stats_14013d190.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/task/ai_1402b82c0.h"
#include "americas/src/sub_story/game/task/ai_1402b8320.h"
#include "americas/src/sub_story/game/task/ai_1402ba3f0.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1406141f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/animation/animation_1407cd3d0.h"
#include "americas/src/sub_story/game/network/network_140c2e280.h"
#include "americas/src/sub_story/game/audio/audio_141a43120.h"
#include "americas/src/sub_story/game/peds/peds_14288d830.h"
#include "americas/src/sub_story/game/audio/audio_142a23630.h"
#include "americas/src/sub_story/game/renderer/renderer_14455e530.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/camera/camera_14515ba00.h"
#include "americas/src/sub_story/game/physics/physics_145182060.h"
#include "americas/src/sub_story/game/physics/physics_14518ae00.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_146630e60 *sub_144561450(struct s_144561450_0 *a1, struct s_144561450_1 *a2, struct s_144561450_2 *a3, uint64_t a4)
{
    uint8_t v1;
    struct class_14663bde0 *v2;
    struct class_146630e60 *v3;
    void *v4;
    uint64_t local_118;
    uint32_t local_10c;
    uint8_t local_108[32];
    uint8_t local_e8[32];
    uint8_t local_c8[16];
    uint8_t local_b8[48];
    uint8_t local_88[64];

    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    *(v256_u *)&local_b8[16] = v256(0, 0, 0, 0);
    *(uint32_u *)local_b8 = 0x3f800000;
    *(uint32_u *)&local_b8[20] = 0x3f800000;
    *(uint32_u *)&local_b8[40] = 0x3f800000;
    *(v256_u *)&local_88[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_88 = 0x3f800000;
    *(uint32_u *)&local_88[20] = 0x3f800000;
    *(uint32_u *)&local_88[40] = 0x3f800000;
    *(uint32_u *)&local_88[60] = 0x3f800000;
    sub_14538eaf0(((struct s_140185980_3 *)(local_e8)));
    *(v256_u *)local_108 = *(v256_u *)(((char *)(sub_14503e0d0(((void *)(a2->f0x28_64))))) + 80);
    sub_141a43260(a2, local_b8, local_88);
    if ((uint32_t)sub_1445615f0(a2, ((struct s_140303700_1 *)(local_c8)), ((struct s_1445615f0_2 *)(local_e8)), local_b8, ((uint64_t)(local_88)), 0) == 0) {
        sub_14538eaf0(((struct s_140185980_3 *)(local_e8)));
    }
    sub_1402b8ff0(((struct class_146631d80 *)(VCALL(a1, 32)(a1))), &local_118, ((struct s_14012ea30_0 *)(local_e8)));
    v1 = (uint8_t)sub_1402b8430(a3->f0x8_32, a1->f0x58_32);
    if (v1 != 0) {
        sub_144561a90(a2, local_108);
    }
    sub_1402b82c0(&local_118, ((struct s_140185bc0_1 *)(local_108)));
    v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    local_10c = 71;
    v3 = (struct class_146630e60 *)v2->vt->vf14__purecall(v2, a2, 160, &local_10c);
    if (v3 != NULL) {
        ((struct class_146630e60 *)(v3))->ctor(a2, &local_118, a3, a4, v1);
    }
    v4 = (void *)local_118;
    if ((void *)v4 != &g_146d328f8) {
        sub_1402b8320(((struct s_1402b8320_0 *)(*(uint64_u *)v4)));
    }
    return v3;
}

int32_t sub_1445615f0(struct s_1445615f0_0 *a1, struct s_1445615f0_1 *a2, struct s_1445615f0_2 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_1445615f0_32 *v1;
    struct s_1445615f0_33 *v2;
    uint32_t v3, v11, v12, v32, v33, v34, v35, v41, v42;
    struct s_1445615f0_0 *v4;
    uint16_t v5;
    uint128_t v6, v7, v8, v18, v19, v38, v39, v43, v44, v45, v46, v51, v52;
    struct s_145183cc0_1 *v9;
    struct s_1445615f0_35 *v10;
    uint64_t v13, v14, v16, v37, v40;
    int32_t v15, v17, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31;
    bool v36;
    float v47, v48, v49, v50, v53, v54, v55, v56, v57, v58;
    uint32_t local_e8;
    uint32_t local_dc;
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (struct s_1445615f0_32 *)sub_14503e0d0(((void *)(a1->f0x28_64)));
    v2 = (struct s_1445615f0_33 *)a1->f0x20_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        if ((v1->f0xb_8 & 2) != 0) {
            local_e8 = 0;
            local_dc = 0;
            *(uint128_t *)local_d8 = 0;
        } else {
            v4 = a1;
            do {
                v5 = *(uint16_u *)(((char *)(sub_14503e0d0(((void *)(v4->f0x28_64))))) + 10);
                v4 = (struct s_1445615f0_0 *)v4->f0x30_64;
            } while (v4 != NULL && ((uint32_t)v5 & 0x200) == 0);
            local_e8 = 0;
            local_dc = 0;
            *(uint128_t *)local_d8 = 0;
            if (__builtin_expect(!!(!((v5 >> 9) & 1)), 0)) {
                v6 = *(uint128_t *)a4;
                v7 = *(uint128_t *)(((char *)(a4)) + 16);
                v8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                *(uint128_t *)a2 = v8;
                local_a8 = v7;
                local_98 = v6;
                local_b8 = v8;
                sub_145183200(&local_98, &local_a8, local_d8, &local_b8);
                goto L_b11;
            }
            v2 = (struct s_1445615f0_33 *)a1->f0x20_64;
        }
        v9 = (struct s_145183cc0_1 *)a5;
        sub_1402ba3f0(local_c8, v9, ((struct s_1400ca9a0_35 *)(((char *)(sub_14503e0d0(((void *)(v2->f0x28_64))))) + 160)), a4, ((uint64_t)(((char *)((void *)v1)) + 112)), 0);
        *(uint128_t *)local_d8 = *(uint128_t *)local_c8;
    L_b11:
        v10 = (struct s_1445615f0_35 *)sub_14503e0d0(((void *)(*(uint64_u *)(a1->f0x20_64 + 40))));
        v11 = v10->f0xc8_32;
        v12 = (v11 & 0x30) | 0x20;
        if (v12 == 48) {
            v13 = 16;
            v14 = 20;
        } else {
            v13 = 20;
            v14 = 16;
        }
        v15 = v10->f0xac_32;
        v16 = a6;
        v17 = *(uint32_u *)(((char *)((void *)v10)) + v13 + 160) + v15;
        if (v17 < 0) {
            v18 = 0;
            v19 = 0;
        } else {
            v20 = v10->f0xa4_32;
            if (__builtin_expect(!!(v20 < v15), 1)) {
                v18 = 0;
                v19 = 0;
            } else {
                v21 = v10->f0xa8_32;
                v22 = v10->f0xa0_32;
                if (v22 < v21) {
                    v18 = 0;
                    v19 = 0;
                } else {
                    v23 = *(uint32_u *)(((char *)((void *)v10)) + v14 + 160) + v21;
                    if (v23 < 0) {
                        v18 = 0;
                        v19 = 0;
                    } else {
                        v24 = ~(v21 >> 31) & v21;
                        v25 = v23 < v22 ? v23 : v22;
                        v27 = v17 < v20 ? v17 : v20;
                        v26 = ~(v15 >> 31) & v15;
                        if (__builtin_expect(!!(((uint8_t)v11 & 4) != 0), 1)) {
                            v28 = v10->f0xbc_32;
                            if (v27 < v28) {
                                v18 = 0;
                                v19 = 0;
                                goto L_b19;
                            }
                            v29 = v10->f0xc4_32 + v28;
                            if (v29 < v26) {
                                v18 = 0;
                                v19 = 0;
                                goto L_b19;
                            }
                            v30 = v10->f0xb8_32;
                            v31 = v10->f0xc0_32 + v30;
                            if (__builtin_expect(!!(v31 < v24), 1)) {
                                v18 = 0;
                                v19 = 0;
                                goto L_b19;
                            }
                            if (v25 < v30) {
                                v18 = 0;
                                v19 = 0;
                                goto L_b19;
                            }
                            v33 = v25 >= v31 ? v31 : v25;
                            v32 = v27 >= v29 ? v29 : v27;
                            v34 = v26 <= v28 ? v28 : v26;
                            v35 = v24 <= v30 ? v30 : v24;
                        } else {
                            v32 = v27;
                            v33 = v25;
                            v34 = v26;
                            v35 = v24;
                        }
                        local_e8 = as_u32((float)(int32_t)(v35 - v21));
                        local_dc = as_u32((float)(int32_t)(v34 - v15));
                        v18 = insert128(__clobbered_xmm3, as_u32((float)(int32_t)(v32 - v15)), 0, 32);
                        v19 = insert128(__clobbered_xmm3, as_u32((float)(int32_t)(v33 - v21)), 0, 32);
                    }
                }
            }
        }
    L_b19:
        v36 = v16 == 0;
        v37 = v36 ? (uint64_t)&local_e8 : v16;
        if (v36) {
            v38 = v19;
            v39 = v18;
        } else {
            v38 = *(uint32_u *)(v16 + 8);
            v39 = *(uint32_u *)(v16 + 12);
        }
        if (v12 != 48) {
            v40 = v36 ? (uint64_t)&local_dc : v16 + 4;
        } else {
            v37 = (uint64_t)&local_dc;
            v40 = (uint64_t)&local_e8;
            v38 = v18;
            v39 = v19;
        }
        v41 = *(uint32_u *)v37;
        *(uint32_u *)local_c8 = v41;
        v42 = *(uint32_u *)v40;
        *(uint32_u *)&local_c8[4] = v42;
        *(uint32_u *)&local_c8[8] = v38;
        *(uint32_u *)&local_c8[12] = v39;
        sub_14515ba00(v1, ((struct s_140725550_2 *)(local_c8)));
        v43 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)v41, (uint128_t)v42, 0, 4, 2, 3), v38, 0, 1, 4, 3), v39, 0, 1, 2, 4), u128(0x4200000042000000, 0xc2000000c2000000));
        v44 = *(uint128_t *)local_c8;
        v45 = v_shuffle32x4(v44, v43, 3, 2, 7, 6);
        v46 = v_shuffle32x4(v43, v44, 1, 0, 5, 4);
        if ((v_fcmp_ugt32x4(v_shuffle32x4(v46, v46, 0, 2, 7, 5), v_shuffle32x4(v45, v45, 0, 2, 7, 5)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            *(uint128_t *)local_c8 = v_select32x4(v_fcmp_olt32x4(v43, v44), v_shuffle32x4(v43, v44, 4, 5, 2, 3), v_shuffle32x4(v44, v43, 4, 5, 2, 3));
        }
        v47 = *(float_u *)&local_d8[8];
        v48 = *(float_u *)&local_d8[12];
        v49 = *(float_u *)local_d8;
        v50 = *(float_u *)&local_d8[4];
        v51 = v_shuffle32x4(v43, v43, 3, 3, 7, 7);
        v52 = v_shuffle32x4(v43, v43, 1, 1, 3, 3);
        v53 = as_f32((uint32_t)v_shuffle64x2(v43, v43, 1, 2));
        if (__builtin_expect(!!(v53 >= v47 && as_f32((uint32_t)v51) >= v48 && v49 >= as_f32((uint32_t)v43)), 0)) {
            if (v50 >= as_f32((uint32_t)v52)) {
                v54 = v48;
                v3 = 2;
                goto L_b34;
            }
        }
        if (!(as_f32((uint32_t)v51) >= v50)) {
            return 0;
        }
        if (!(v48 >= as_f32((uint32_t)v52))) {
            return 0;
        }
        if (!(v47 >= as_f32((uint32_t)v43)) || !(v53 >= v49)) {
            return 0;
        }
        v50 = f32_max_x86(as_f32((uint32_t)v52), v50);
        v49 = f32_max_x86(as_f32((uint32_t)v43), v49);
        v47 = f32_min_x86(v47, v53);
        v54 = f32_min_x86(v48, as_f32((uint32_t)v51));
        v3 = 1;
    L_b34:
        v55 = f32_round_floor(v50);
        v56 = f32_round_floor(v49);
        v57 = f32_round_ceil(v47);
        v58 = f32_round_ceil(v54);
        *(float_u *)&local_d8[4] = v55;
        *(float_u *)&local_d8[8] = v57;
        *(float_u *)&local_d8[12] = v58;
        a2->f0x0_f32 = v56;
        a2->f0x4_f32 = v55;
        a2->f0x8_f32 = v57;
        a3->f0x0_f32 = v57 - v56;
        a2->f0xc_f32 = v58;
        a3->f0x4_64 = 0;
        a3->f0xc_f32 = v56;
        a3->f0x10_32 = 0;
        a3->f0x14_f32 = v58 - v55;
        a3->f0x18_32 = 0;
        a3->f0x1c_f32 = v55;
    }
    return v3;
}

void sub_144561a90(struct s_144561a90_0 *a1, void *a2)
{
    struct s_144561a90_32 *v1;
    uint64_t v2;
    uint128_t v3;
    uint128_t local_48;
    uint128_t local_38;

    *(v256_u *)a2 = *(v256_u *)(((char *)(sub_14503e0d0(((void *)(a1->f0x28_64))))) + 80);
    v1 = (struct s_144561a90_32 *)a1->f0x30_64;
    while (v1 != NULL) {
        if ((*(uint8_t *)(((char *)(sub_14503e0d0(((void *)(v1->f0x28_64))))) + 11) & 4) != 0) break;
        v2 = ((uint64_t)(sub_14503e0d0(((void *)(v1->f0x28_64)))));
        v3 = *(uint128_t *)(v2 + 80);
        local_48 = *(uint128_t *)(v2 + 96);
        local_38 = v3;
        sub_14503e1b0(a2, &local_38, &local_48);
        v1 = (struct s_144561a90_32 *)v1->f0x30_64;
    }
    return;
}

struct class_146630e60 *class_146630e60::ctor(void *a2, void *a3, struct s_140014c20_0 *a4, uint64_t a5, uint8_t a6)
{
    uint8_t v1;
    void *v2, *v4, *v5, *v7;
    uint64_t v3, v6;
    uint8_t local_48[16];

    v1 = a6;
    ((struct class_1465109e0 *)((struct class_1465109e0 *)this))->ctor(a3, a5);
    this->vt = ((struct class_146630e60_vtbl *)((void *)&g_146630e60));
    sub_144561d30(((struct s_140045f20_0 *)(local_48)), 6, a4->f0x8_32, v1);
    *(uint128_u *)(((char *)((void *)this)) + 32) = 0;
    this->f0x30_32 = 0;
    v2 = *(ptr_u *)local_48;
    this->f0x38_64 = (uint64_t)v2;
    v3 = *(uint64_u *)&local_48[8];
    this->f0x40_64 = v3;
    VCALL(v2, 1)(v2, v3);
    this->f0x48_64 = 0;
    this->f0x58_64 = (uint64_t)a2;
    this->f0x50_8 = 0;
    v4 = *(ptr_u *)local_48;
    VCALL(v4, 2)(v4, *(uint64_u *)&local_48[8]);
    sub_144561d30(((struct s_140045f20_0 *)(local_48)), 7, (uint64_t)v1 + 20, v1);
    *(uint128_u *)(((char *)((void *)this)) + 96) = 0;
    this->f0x70_32 = 0;
    v5 = *(ptr_u *)local_48;
    this->f0x78_64 = (uint64_t)v5;
    v6 = *(uint64_u *)&local_48[8];
    this->f0x80_64 = v6;
    VCALL(v5, 1)(v5, v6);
    this->f0x88_64 = 0;
    this->f0x98_64 = (uint64_t)a2;
    this->f0x90_8 = 0;
    v7 = *(ptr_u *)local_48;
    VCALL(v7, 2)(v7, *(uint64_u *)&local_48[8]);
    return this;
}

struct class_1465109e0 *class_1465109e0::ctor(void *a2, uint64_t a3)
{
    void *v1, *v4;
    uint64_t v2;
    struct s_144561c30_32 *v3;
    uint8_t local_68[32];
    uint8_t local_48[40];

    this->f0x8_64 = a3;
    this->f0x10_32 = 0;
    this->vt = ((struct class_1465109e0_vtbl *)((void *)&g_1465109e0));
    v1 = *(ptr_u *)a2;
    this->f0x18_64 = (uint64_t)v1;
    if ((void *)v1 != &g_146d328f8) {
        v2 = *(uint64_u *)v1 + 8;
        *(uint32_u *)v2 = *(uint32_u *)v2 + 1;
    }
    ((uint128_t (*)(FD_ANYARGS))sub_14538eaf0)(local_48, 248);
    ((void (*)(FD_ANYARGS))sub_14288e650)(local_48, 248);
    sub_140184d90(((char *)((void *)this)) + 24, ((struct s_140184d90_1 *)(local_48)), 1);
    v3 = ((struct s_1402b8c50_32 *)(*(ptr_u *)*(uint64_u *)a2));
    v4 = ((char *)((void *)v3)) + ((uint32_t)*(uint8_t *)(g_146631d34 + (uint64_t)((uint32_t)v3->f0xf_8 & 0xf) * 5) << 4);
    *(uint32_u *)local_68 = *(uint32_u *)(((char *)(v4)) + 16);
    *(uint32_u *)&local_68[4] = *(uint32_u *)(((char *)(v4)) + 20);
    *(uint32_u *)&local_68[8] = *(uint32_u *)(((char *)(v4)) + 24);
    *(uint32_u *)&local_68[12] = *(uint32_u *)(((char *)(v4)) + 28);
    *(uint32_u *)&local_68[16] = *(uint32_u *)(((char *)(v4)) + 32);
    *(uint32_u *)&local_68[20] = *(uint32_u *)(((char *)(v4)) + 36);
    *(uint32_u *)&local_68[24] = *(uint32_u *)(((char *)(v4)) + 40);
    *(uint32_u *)&local_68[28] = *(uint32_u *)(((char *)(v4)) + 44);
    sub_144562020(((char *)((void *)this)) + 24, local_68, 32);
    return this;
}

struct s_144561d30_0 *sub_144561d30(struct s_144561d30_0 *a1, uint32_t a2, int32_t a3, uint8_t a4)
{
    uint64_t v1;
    void *v2;

    v1 = a3;
    v2 = (void *)(a2 == 6 ? (a4 != 0 ? (uint64_t)&g_149e30170 : (uint64_t)&g_149e30160) : (uint64_t)&g_149e30180);
    a1->f0x0_64 = (uint64_t)v2;
    a1->f0x8_64 = v1;
    VCALL(v2, 1)(v2, v1);
    return a1;
}

struct class_146630e60 *class_146630e60::deleting_dtor(uint32_t a2)
{
    struct s_140181f60_0 *v1, *v3, *v4;
    void *v2, *v5, *v7, *v10, *v11;
    struct s_140181f60_0 *v6, *v8, *v9;
    struct class_14663bde0 *v12;

    this->vt = ((struct class_146630e60_vtbl *)((void *)&g_146630e60));
    v1 = (struct s_140181f60_0 *)this->f0x88_64;
    if (v1 != NULL) {
        v2 = ((char *)((void *)this)) + 96;
        sub_14503e5b0(v1);
        v3 = (struct s_140181f60_0 *)this->f0x88_64;
        sub_140181f60(v3, ((struct s_140181fb0_3 *)(v2)));
        sub_14503e5c0(v3);
        v4 = (struct s_140181f60_0 *)this->f0x88_64;
        if (v4 != NULL) {
            sub_14503e5c0(v4);
        }
    }
    v5 = (void *)this->f0x78_64;
    VCALL(v5, 2)(v5, this->f0x80_64);
    v6 = (struct s_140181f60_0 *)this->f0x48_64;
    if (v6 != NULL) {
        v7 = ((char *)((void *)this)) + 32;
        sub_14503e5b0(v6);
        v8 = (struct s_140181f60_0 *)this->f0x48_64;
        sub_140181f60(v8, ((struct s_140181fb0_3 *)(v7)));
        sub_14503e5c0(v8);
        v9 = (struct s_140181f60_0 *)this->f0x48_64;
        if (v9 != NULL) {
            sub_14503e5c0(v9);
        }
    }
    v10 = (void *)this->f0x38_64;
    VCALL(v10, 2)(v10, this->f0x40_64);
    this->vt = ((struct class_146630e60_vtbl *)((void *)&g_1465109e0));
    v11 = (void *)this->f0x18_64;
    if ((void *)v11 != &g_146d328f8) {
        sub_1402b8320(((struct s_1402b8320_0 *)(*(uint64_u *)v11)));
    }
    if (a2 != 0) {
        v12 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v12->vt->vf12__purecall(v12, this);
    }
    return this;
}

int8_t class_146630e60::vf3(struct s_1400bf940_16 *a2, struct s_1407cd3d0_32 *a3)
{
    uint32_t v1, v2;
    struct s_140181f60_0 *v3, *v5, *v6;
    void *v4, *v8, *v12, *v13, *v14, *v16, *v17, *v18;
    struct s_140181f60_0 *v7, *v9, *v10;
    uint64_t v11, v15, v19;
    uint8_t local_40[16];

    v1 = a2->f0x58_32;
    v2 = a3->f0x8_64;
    v3 = (struct s_140181f60_0 *)this->f0x48_64;
    if (v3 != NULL) {
        v4 = ((char *)((void *)this)) + 32;
        sub_14503e5b0(v3);
        v5 = (struct s_140181f60_0 *)this->f0x48_64;
        sub_140181f60(v5, ((struct s_140181fb0_3 *)(v4)));
        sub_14503e5c0(v5);
        v6 = (struct s_140181f60_0 *)this->f0x48_64;
        if (v6 != NULL) {
            sub_14503e5c0(v6);
        }
    }
    this->f0x48_64 = 0;
    this->f0x32_16 = 0;
    v7 = (struct s_140181f60_0 *)this->f0x88_64;
    if (v7 != NULL) {
        v8 = ((char *)((void *)this)) + 96;
        sub_14503e5b0(v7);
        v9 = (struct s_140181f60_0 *)this->f0x88_64;
        sub_140181f60(v9, ((struct s_140181fb0_3 *)(v8)));
        sub_14503e5c0(v9);
        v10 = (struct s_140181f60_0 *)this->f0x88_64;
        if (v10 != NULL) {
            sub_14503e5c0(v10);
        }
    }
    v11 = sub_1402b8430(v2, v1);
    this->f0x88_64 = 0;
    this->f0x72_16 = 0;
    sub_144561d30(((struct s_140045f20_0 *)(local_40)), 6, a3->f0x8_32, (uint8_t)v11);
    v12 = *(ptr_u *)local_40;
    VCALL(v12, 1)(v12, *(uint64_u *)&local_40[8]);
    v13 = (void *)this->f0x38_64;
    VCALL(v13, 2)(v13, this->f0x40_64);
    v14 = *(ptr_u *)local_40;
    this->f0x38_64 = (uint64_t)v14;
    v15 = *(uint64_u *)&local_40[8];
    this->f0x40_64 = v15;
    VCALL(v14, 2)(v14, v15);
    sub_144561d30(((struct s_140045f20_0 *)(local_40)), 7, (uint64_t)(uint8_t)v11 + 20, (uint8_t)v11);
    v16 = *(ptr_u *)local_40;
    VCALL(v16, 1)(v16, *(uint64_u *)&local_40[8]);
    v17 = (void *)this->f0x78_64;
    VCALL(v17, 2)(v17, this->f0x80_64);
    v18 = *(ptr_u *)local_40;
    this->f0x78_64 = (uint64_t)v18;
    v19 = *(uint64_u *)&local_40[8];
    this->f0x80_64 = v19;
    VCALL(v18, 2)(v18, v19);
    return 1;
}

int32_t class_146630e60::vf4(struct s_140181130_1 *a2)
{
    return sub_140181130(this, a2, ((struct s_140181130_2 *)(((char *)((void *)this)) + 32)), ((struct s_140181130_3 *)(((char *)((void *)this)) + 96)));
}

int32_t class_146630e60::vf5(struct s_140181530_1 *a2)
{
    uint32_t v1;

    v1 = this->f0x10_32;
    a2->f0x8_64 = (uint64_t)this + 96;
    a2->f0x0_64 = (uint64_t)this + 32;
    a2->f0x10_32 = v1;
    return v1;
}

void sub_144562020(void *a1, void *a2, uint64_t a3)
{
    void *v1, *v4;
    struct s_144562020_32 *v2, *v5;
    uint8_t v3;

    v1 = *(ptr_u *)a1;
    v2 = ((struct s_1400f62e0_34 *)(*(ptr_u *)v1));
    v3 = v2->f0xf_8;
    if ((v3 & 8) != 0) {
        v4 = ((char *)((void *)v2)) + ((uint32_t)*(uint8_t *)(g_146631d33 + (uint64_t)((uint32_t)v3 & 0xf) * 5) << 4) + 16;
        if (a2 == NULL) {
            memset(v4, 0, a3); return;
        }
    } else {
        if (a2 == NULL) {
            return;
        }
        sub_1402b8410(v1, 3);
        v5 = ((struct s_1400f62e0_34 *)(*(ptr_u *)*(uint64_u *)a1));
        v4 = ((char *)((void *)v5)) + ((uint32_t)*(uint8_t *)(g_146631d33 + (uint64_t)((uint32_t)v5->f0xf_8 & 0xf) * 5) << 4) + 16;
    }
    memcpy(v4, a2, a3); return;
}

void *sub_1445620d0(void *a1, uint64_t a2)
{
    return *(ptr_u *)(((char *)(a1)) + (a2 << 3));
}

void sub_1445620e0(struct s_1445620e0_0 *a1, struct s_1445620e0_1 *a2)
{
    uint32_t v1, v11;
    bool v2;
    float v3, v4, v6, v7, v9, v18, v19;
    uint128_t v5, v8, v10, v12, v13, v14, v15, v16, v17, v20, v21;

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x10_32;
    v2 = v1 > 5;
    if (__builtin_expect(!!(v2), 0)) {
        if (v1 == 10) {
            v3 = a1->f0x34_f32;
            v4 = v3 * 0.5f;
            v5 = sub_145389d90(v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v4), (uint128_t)as_u32(v4), (uint128_t)as_u32(f32_fma(-0.5f, v3, -0.0f))));
            a2->f0x8_f32 = as_f32((uint32_t)v5) + a2->f0x8_f32;
            v6 = a1->f0x38_f32;
            v7 = v6 * 0.5f;
            v8 = sub_145389d90(v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v7), (uint128_t)as_u32(v7), insert128(0x3f000000, as_u32(f32_fma(-v6, 0.5f, -0.0f)), 0, 32)));
            a2->f0xc_f32 = as_f32((uint32_t)v8) + a2->f0xc_f32;
        }
    } else {
        v9 = *(float_u *)(g_14615d5d8 + ((uint64_t)(((v1 - 3) & 0xfffffffd) == 0) << 2));
        v10 = sub_145389d90(f32_fma(a1->f0x24_f32, 0.05f, 1.0f));
        v11 = a1->f0x1c_32;
        v12 = (uint64_t)v_shuffle32x4(sub_145389d90(insert128(0x3d4ccccd, as_u32(f32_fma(0.05f, a1->f0x20_f32, 1.0f)), 0, 32)), v10, 0, 4, 2, 3);
        v13 = *(uint128_t *)a2;
        v14 = (uint128_t)as_u32(v9 * as_f32((uint32_t)v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2((uint64_t)v11) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000)))));
        v15 = v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_shuffle64x2(v12, v12, 0, 0));
        v16 = v_fsub32x4(v13, v15);
        v17 = v_fadd32x4(v13, v15);
        *(uint128_t *)a2 = v_shuffle32x4(v17, v16, 4, 5, 2, 3);
        if (!v2) {
            if (((uint32_t)58 >> (v1 & 0x1f)) & 1) {
                v18 = a1->f0x28_f32;
                v19 = a1->f0x2c_f32;
                if (!(v18 > 0.0f)) {
                    a2->f0x0_f32 = as_f32((uint32_t)v16) - f32_round_ceil(v9 * as_f32(as_u32(v18) & 0x7fffffff));
                } else {
                    a2->f0x8_f32 = f32_round_ceil(v9 * v18) + as_f32((uint32_t)v_shuffle64x2(v17, v17, 1, 2));
                }
                if (!(v19 > 0.0f)) {
                    a2->f0x4_f32 = as_f32((uint32_t)v_shuffle32x4(v16, v16, 1, 1, 3, 3)) - f32_round_ceil(v9 * as_f32(as_u32(v19) & 0x7fffffff));
                } else {
                    a2->f0xc_f32 = f32_round_ceil(v9 * v19) + as_f32((uint32_t)v_shuffle32x4(v17, v17, 3, 3, 7, 7));
                }
            }
        }
        v20 = (uint32_t)sub_145389d90(0.5f);
        v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
        *(uint128_t *)a2 = insert128(v_fround_rdn32x4(v_fsub32x4((uint128_t)a2->f0x0_64, v21)), (uint64_t)v_fround_rup32x4(v_fadd32x4((uint128_t)a2->f0x8_64, v21)), 64, 64);
    }
    return;
}

void sub_144562320(struct s_144562320_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37;

    if (__builtin_expect(!!(*(int32_u *)&g_149e304e0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_149e304e0);
        if (*(uint32_u *)&g_149e304e0 == -1) {
            *(uint128_t *)&g_149e304d0 = 0;
            sub_1455db934(&g_149e304e0);
        }
    }
    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    v3 = *(uint128_t *)(((char *)((void *)a1)) + 32);
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 48);
    v5 = *(uint128_t *)&g_149e304d0;
    v6 = *(uint128_t *)a3;
    v7 = v_shuffle32x4(v6, v5, 2, 1, 4, 4);
    v8 = v_shuffle32x4(v6, v5, 2, 3, 4, 4);
    v9 = v_shuffle32x4(v_shuffle32x4(v1, v2, 3, 3, 7, 7), v_shuffle32x4(v3, v4, 3, 3, 7, 7), 0, 2, 4, 6);
    v10 = v_shuffle32x4(v6, v5, 0, 1, 4, 4);
    v11 = v_shuffle32x4(v6, v5, 0, 3, 4, 4);
    v12 = v_fmul32x4(v3, v10);
    v13 = v_fmul32x4(v10, v1);
    v14 = v_fmul32x4(v2, v10);
    v15 = v_fmul32x4(v4, v10);
    v16 = (uint32_t)v15;
    v17 = a1->f0x3c_32;
    v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
    v19 = v_fmul32x4(v7, v1);
    v20 = v_fmul32x4(v7, v2);
    v21 = v_fmul32x4(v7, v3);
    v22 = v_fmul32x4(v7, v4);
    v23 = (uint32_t)v22;
    v24 = v_fdiv32x4(v_fadd32x4(v_fadd32x4(v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v13, v14, 0, 2, 4, 6), v_shuffle32x4(v13, v14, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)), 0, 2, 4, 4), v_shuffle32x4(v_shuffle32x4(v13, v14, 2, 6, 3, 7), v12, 0, 1, 6, 6)), v9), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v15, v15, 1, 1, 5, 5), v18), v_fadd32x4(v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_shuffle32x4(v16, v16, 0, 0, 0, 0))));
    v25 = v_fmul32x4(v8, v2);
    v26 = v_fmul32x4(v2, v11);
    v27 = v_fmul32x4(v8, v3);
    v28 = v_fmul32x4(v3, v11);
    v29 = v_fdiv32x4(v_fadd32x4(v_fadd32x4(v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v19, v20, 0, 2, 4, 6), v_shuffle32x4(v19, v20, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)), 0, 2, 4, 4), v_shuffle32x4(v_shuffle32x4(v19, v20, 2, 6, 3, 7), v21, 0, 1, 6, 6)), v9), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v22, v22, 1, 1, 5, 5), v18), v_fadd32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_shuffle32x4(v22, v22, 2, 2, 6, 6))));
    v30 = v_fmul32x4(v8, v1);
    v31 = v_fmul32x4(v8, v4);
    v32 = v_fmul32x4(v4, v11);
    v33 = v_fmul32x4(v11, v1);
    v34 = (uint32_t)v31;
    v35 = (uint32_t)v32;
    v36 = v_fdiv32x4(v_fadd32x4(v_fadd32x4(v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v30, v25, 0, 2, 4, 6), v_shuffle32x4(v30, v25, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)), 0, 2, 4, 4), v_shuffle32x4(v_shuffle32x4(v30, v25, 2, 6, 3, 7), v27, 0, 1, 6, 6)), v9), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v31, v31, 1, 1, 5, 5), v18), v_fadd32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_shuffle32x4(v31, v31, 2, 2, 6, 6))));
    v37 = v_fdiv32x4(v_fadd32x4(v_fadd32x4(v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v33, v26, 0, 2, 4, 6), v_shuffle32x4(v33, v26, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)), 0, 2, 4, 4), v_shuffle32x4(v_shuffle32x4(v33, v26, 2, 6, 3, 7), v28, 0, 1, 6, 6)), v9), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v32, v32, 1, 1, 5, 5), v18), v_fadd32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_shuffle32x4(v32, v32, 2, 2, 6, 6))));
    *(uint128_t *)a2 = insert128(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v24, v29), v36), v37), (uint64_t)v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v24, v29), v36), v37), 64, 64);
    return;
}

struct class_146630ea0 *sub_144562600(void *a1, struct s_141a43260_0 *a2, uint64_t a3, uint64_t a4)
{
    struct class_14663bde0 *v1;
    struct class_146630ea0 *v2;
    void *v3;
    uint64_t local_118;
    uint32_t local_10c;
    uint8_t local_108[32];
    uint8_t local_e8[32];
    uint8_t local_c8[16];
    uint8_t local_b8[48];
    uint8_t local_88[64];

    sub_14538eaf0(((struct s_140185980_3 *)(local_108)));
    sub_14518ae00(local_e8);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    *(v256_u *)&local_b8[16] = v256(0, 0, 0, 0);
    *(uint32_u *)local_b8 = 0x3f800000;
    *(uint32_u *)&local_b8[20] = 0x3f800000;
    *(uint32_u *)&local_b8[40] = 0x3f800000;
    *(v256_u *)&local_88[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_88 = 0x3f800000;
    *(uint32_u *)&local_88[20] = 0x3f800000;
    *(uint32_u *)&local_88[40] = 0x3f800000;
    *(uint32_u *)&local_88[60] = 0x3f800000;
    sub_141a43260(a2, local_b8, local_88);
    sub_144561a90(a2, local_e8);
    if ((uint32_t)sub_1445615f0(a2, ((struct s_140303700_1 *)(local_c8)), ((struct s_1445615f0_2 *)(local_108)), local_b8, ((uint64_t)(local_88)), 0) == 0) {
        sub_14538eaf0(((struct s_140185980_3 *)(local_108)));
    }
    sub_1402b8ff0(((struct class_146631d80 *)(VCALL(a1, 32)(a1))), &local_118, ((struct s_14012ea30_0 *)(local_108)));
    sub_1402b82c0(&local_118, ((struct s_140185bc0_1 *)(local_e8)));
    v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    local_10c = 71;
    v2 = (struct class_146630ea0 *)v1->vt->vf14__purecall(v1, a2, 168, &local_10c);
    if (v2 != NULL) {
        ((struct class_146630ea0 *)(v2))->ctor(a1, a2, &local_118, a3, a4);
    }
    v3 = (void *)local_118;
    if ((void *)v3 != &g_146d328f8) {
        sub_1402b8320(((struct s_1402b8320_0 *)(*(uint64_u *)v3)));
    }
    return v2;
}

struct class_146630ea0 *class_146630ea0::ctor(void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_144562780_32 *v1;
    void *v2, *v4, *v5, *v7;
    uint64_t v3, v6;
    uint8_t local_58[16];

    v1 = (struct s_144562780_32 *)a5;
    ((struct class_1465109e0 *)((struct class_1465109e0 *)this))->ctor(a4, a6);
    this->vt = ((struct class_146630ea0_vtbl *)((void *)&g_146630ea0));
    this->f0x20_8 = 1;
    sub_1445628a0(((struct s_140045f20_0 *)(local_58)), 8, v1->f0x8_64);
    *(uint128_u *)(((char *)((void *)this)) + 40) = 0;
    this->f0x38_32 = 0;
    v2 = *(ptr_u *)local_58;
    this->f0x40_64 = (uint64_t)v2;
    v3 = *(uint64_u *)&local_58[8];
    this->f0x48_64 = v3;
    VCALL(v2, 1)(v2, v3);
    this->f0x50_64 = 0;
    this->f0x60_64 = (uint64_t)a3;
    this->f0x58_8 = 0;
    v4 = *(ptr_u *)local_58;
    VCALL(v4, 2)(v4, *(uint64_u *)&local_58[8]);
    sub_1445628a0(((struct s_140045f20_0 *)(local_58)), 9, 0);
    *(uint128_u *)(((char *)((void *)this)) + 104) = 0;
    this->f0x78_32 = 0;
    v5 = *(ptr_u *)local_58;
    this->f0x80_64 = (uint64_t)v5;
    v6 = *(uint64_u *)&local_58[8];
    this->f0x88_64 = v6;
    VCALL(v5, 1)(v5, v6);
    this->f0x90_64 = 0;
    this->f0xa0_64 = (uint64_t)a3;
    this->f0x98_8 = 0;
    v7 = *(ptr_u *)local_58;
    VCALL(v7, 2)(v7, *(uint64_u *)&local_58[8]);
    sub_1445628f0(a2, v1);
    return this;
}

struct s_1445628a0_0 *sub_1445628a0(struct s_1445628a0_0 *a1, uint32_t a2, uint64_t a3)
{
    struct s_1445628a0_32 *v1;
    uint64_t v2;

    if (__builtin_expect(!!(a2 != 8), 1)) {
        a1->f0x0_64 = (uint64_t)&g_149e301a0;
        a1->f0x8_64 = 0;
        v1 = ((struct s_140007210_32 *)(*(ptr_u *)&g_149e301a0));
        v2 = (uint64_t)&g_149e301a0;
        a3 = 0;
    } else {
        a1->f0x0_64 = (uint64_t)&g_149e30190;
        a1->f0x8_64 = a3;
        v1 = ((struct s_140007210_32 *)(*(ptr_u *)&g_149e30190));
        v2 = (uint64_t)&g_149e30190;
    }
    ((fn_t)v1->f0x8_64)(v2, a3);
    return a1;
}

void sub_1445628f0(void *a1, struct s_1445628f0_1 *a2)
{
    struct s_144562970_0 *v1;
    uint64_t v2;
    struct s_1445628f0_32 *v3;

    v1 = (struct s_144562970_0 *)a2->f0x8_64;
    if (sub_144562970(v1) == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = (struct s_1445628f0_32 *)sub_144562990(((struct s_1400065c0_32 *)(v1)), v2);
        if ((v3->f0x10_32 & 0xfffffffe) == 4) {
            sub_1445629a0(((struct s_1445629a0_0 *)(v3)), ((struct s_1401851d0_0 *)(VCALL(a1, 27)(a1, v2))));
            v1 = (struct s_144562970_0 *)a2->f0x8_64;
        }
        v2 = v2 + 1;
    } while (sub_144562970(v1) > v2);
    return;
}

int32_t sub_144562970(struct s_144562970_0 *a1)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_1406151a0(((void *)(a1->f0x18_64)))));
    return v1;
}

uint64_t sub_144562990(struct s_144562990_0 *a1, uint64_t a2)
{
    return ((uint64_t)(sub_1445620d0(((void *)(a1->f0x10_64)), a2)));
}

void sub_1445629a0(struct s_1445629a0_0 *a1, struct s_1401851d0_0 *a2)
{
    uint64_t v1;
    void *v2;

    v1 = ((uint64_t)(sub_1401851d0(a2, ((struct s_1401851d0_1 *)(a1->f0x40_64)), 0.0)));
    v2 = (void *)a1->f0x50_64;
    if (v2 != NULL) {
        VCALL(v2, 2)(v2);
    }
    a1->f0x50_64 = v1;
    return;
}

struct class_146630ea0 *class_146630ea0::deleting_dtor(uint32_t a2)
{
    struct s_140181f60_0 *v1, *v3, *v4;
    void *v2, *v5, *v7, *v10, *v11;
    struct s_140181f60_0 *v6, *v8, *v9;
    struct class_14663bde0 *v12;

    this->vt = ((struct class_146630ea0_vtbl *)((void *)&g_146630ea0));
    v1 = (struct s_140181f60_0 *)this->f0x90_64;
    if (v1 != NULL) {
        v2 = ((char *)((void *)this)) + 104;
        sub_14503e5b0(v1);
        v3 = (struct s_140181f60_0 *)this->f0x90_64;
        sub_140181f60(v3, ((struct s_140181fb0_3 *)(v2)));
        sub_14503e5c0(v3);
        v4 = (struct s_140181f60_0 *)this->f0x90_64;
        if (v4 != NULL) {
            sub_14503e5c0(v4);
        }
    }
    v5 = (void *)this->f0x80_64;
    VCALL(v5, 2)(v5, this->f0x88_64);
    v6 = (struct s_140181f60_0 *)this->f0x50_64;
    if (v6 != NULL) {
        v7 = ((char *)((void *)this)) + 40;
        sub_14503e5b0(v6);
        v8 = (struct s_140181f60_0 *)this->f0x50_64;
        sub_140181f60(v8, ((struct s_140181fb0_3 *)(v7)));
        sub_14503e5c0(v8);
        v9 = (struct s_140181f60_0 *)this->f0x50_64;
        if (v9 != NULL) {
            sub_14503e5c0(v9);
        }
    }
    v10 = (void *)this->f0x40_64;
    VCALL(v10, 2)(v10, this->f0x48_64);
    this->vt = ((struct class_146630ea0_vtbl *)((void *)&g_1465109e0));
    v11 = (void *)this->f0x18_64;
    if ((void *)v11 != &g_146d328f8) {
        sub_1402b8320(((struct s_1402b8320_0 *)(*(uint64_u *)v11)));
    }
    if (a2 != 0) {
        v12 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v12->vt->vf12__purecall(v12, this);
    }
    return this;
}

int8_t class_146630ea0::vf3(void *a2, struct s_144562780_32 *a3)
{
    struct s_140181f60_0 *v1, *v3, *v4;
    void *v2, *v6, *v9, *v10, *v11, *v13, *v14, *v15;
    struct s_140181f60_0 *v5, *v7, *v8;
    uint64_t v12, v16;
    uint8_t local_38[16];

    if (a3 == NULL) {
        return a3 != NULL;
    }
    v1 = (struct s_140181f60_0 *)this->f0x50_64;
    if (v1 != NULL) {
        v2 = ((char *)((void *)this)) + 40;
        sub_14503e5b0(v1);
        v3 = (struct s_140181f60_0 *)this->f0x50_64;
        sub_140181f60(v3, ((struct s_140181fb0_3 *)(v2)));
        sub_14503e5c0(v3);
        v4 = (struct s_140181f60_0 *)this->f0x50_64;
        if (v4 != NULL) {
            sub_14503e5c0(v4);
        }
    }
    this->f0x50_64 = 0;
    this->f0x3a_16 = 0;
    v5 = (struct s_140181f60_0 *)this->f0x90_64;
    if (v5 != NULL) {
        v6 = ((char *)((void *)this)) + 104;
        sub_14503e5b0(v5);
        v7 = (struct s_140181f60_0 *)this->f0x90_64;
        sub_140181f60(v7, ((struct s_140181fb0_3 *)(v6)));
        sub_14503e5c0(v7);
        v8 = (struct s_140181f60_0 *)this->f0x90_64;
        if (v8 != NULL) {
            sub_14503e5c0(v8);
        }
    }
    this->f0x90_64 = 0;
    this->f0x7a_16 = 0;
    sub_1445628a0(((struct s_140045f20_0 *)(local_38)), 8, a3->f0x8_64);
    v9 = *(ptr_u *)local_38;
    VCALL(v9, 1)(v9, *(uint64_u *)&local_38[8]);
    v10 = (void *)this->f0x40_64;
    VCALL(v10, 2)(v10, this->f0x48_64);
    v11 = *(ptr_u *)local_38;
    this->f0x40_64 = (uint64_t)v11;
    v12 = *(uint64_u *)&local_38[8];
    this->f0x48_64 = v12;
    VCALL(v11, 2)(v11, v12);
    sub_1445628a0(((struct s_140045f20_0 *)(local_38)), 9, 0);
    v13 = *(ptr_u *)local_38;
    VCALL(v13, 1)(v13, *(uint64_u *)&local_38[8]);
    v14 = (void *)this->f0x80_64;
    VCALL(v14, 2)(v14, this->f0x88_64);
    v15 = *(ptr_u *)local_38;
    this->f0x80_64 = (uint64_t)v15;
    v16 = *(uint64_u *)&local_38[8];
    this->f0x88_64 = v16;
    VCALL(v15, 2)(v15, v16);
    sub_1445628f0(a2, a3);
    return a3 != NULL;
}
