#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14031a940.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140066ad0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/scene/scene_140140bc0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/physics/physics_1402a9b90.h"
#include "americas/src/sub_story/game/scene/scene_140a83f00.h"
#include "americas/src/sub_story/game/control/control_140c1d3d0.h"
#include "americas/src/sub_story/game/physics/physics_144438c00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/physics/physics_144fda6f0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/audio/audio_1451d7060.h"
#include "americas/src/sub_story/game/audio/audio_1451d7080.h"
#include "americas/src/sub_story/game/audio/audio_1451d70d0.h"
#include "americas/src/sub_story/game/audio/audio_1451e4830.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/vfx/vfx_145487a00.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_14031a940(struct class_1463e5de0 *a1, struct s_14031a940_1 *a2)
{
    uint32_t v1, v9, v15, v16, v17, v18, v28, v31, v34, v37;
    struct s_1451f37e0_1 *v2;
    struct s_14031a940_32 *v3;
    uint64_t v4, v5, v6, v7, v10;
    bool v8;
    void *v11, *v12, *v13;
    struct s_14031a940_34 *v14;
    float v19, v20, v23, v29, v32, v35, v38;
    uint128_t v21, v22, v24, v25, v26, v30, v33, v36, v39, v40;
    struct s_144f65500_0 *v27;
    struct s_14031a940_35 *v41;
    uint32_t local_750;
    uint32_t local_74c;
    uint128_t local_748;
    uint8_t local_738[48];
    uint8_t local_6f8[32];
    uint8_t local_6d8[64];
    uint8_t local_698[96];
    uint8_t local_638[64];
    uint8_t local_5f8[1296];

    v1 = a1->f0x1dc_32;
    if (v1 <= 6 && ((uint32_t)98 >> (v1 & 0x1f)) & 1) {
        return;
    }
    v2 = (struct s_1451f37e0_1 *)a2->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e40a50));
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
        v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
        v8 = v4 == v7;
        if (v4 == v7) {
            v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
            v10 = v3->f0x28_64 + v5;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
            v11 = (void *)v3->f0x0_64;
            if (v11 == NULL) break;
            v12 = ((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4;
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v12);
            }
            ((struct class_14651c380 *)((struct class_14651c380 *)v12))->ctor(6);
            *(v256_u *)local_638 = v256(0, 0, 0, 0);
            *(v256_u *)&local_638[32] = v256(0, 0, 0, 0);
            *(uint32_u *)local_638 = 0x3f800000;
            *(uint32_u *)&local_638[20] = 0x3f800000;
            *(uint32_u *)&local_638[40] = 0x3f800000;
            sub_140a84620(((struct class_14651c380 *)(v12)), v2, local_638);
            v13 = *(ptr_u *)(*(uint64_u *)(((char *)(v12)) + 8) + 32);
            v14 = (struct s_14031a940_34 *)sub_14031b040(v13);
            if (v14 != NULL) {
                v13 = *(ptr_u *)v14->f0x70_64;
            }
            local_74c = 0x3f800000;
            local_750 = 0x3f800000;
            sub_14031be00(a1, local_698, &local_74c, &local_750);
            if (v13 == NULL) {
                v15 = 0xc479c000;
                v16 = 0xc479c000;
                v17 = 0xc479c000;
                v18 = 0xc479c000;
                v19 = -999.0f;
                v20 = -999.0f;
            } else {
                sub_144f63ee0(((struct s_14010a590_0 *)(local_5f8)));
                v21 = local_74c;
                v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
                *(v256_u *)&local_738[16] = v256(0, 0, 0, 0);
                *(v256_u *)local_738 = v256(0, 0, 0, 0);
                v23 = as_f32(local_750);
                *(uint64_u *)&local_738[32] = 0xffffffff00000000;
                *(uint16_u *)&local_738[40] = 0xffff;
                v24 = (uint128_t)as_u32(v23 * 0.5f);
                v25 = v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), u128(0x3f800000, 0x0));
                v26 = *(uint128_t *)local_698;
                *(uint128_t *)local_6f8 = v_fadd32x4(v25, v26);
                *(uint128_t *)&local_6f8[16] = v_fsub32x4(v26, v25);
                v27 = (struct s_144f65500_0 *)sub_144febb80(local_5f8);
                local_748 = v22;
                sub_1453159b0(v27, local_6f8, &local_748);
                sub_144f65500(v27, local_738, 1, 0);
                *(uint64_u *)local_6d8 = 0x3f800000;
                *(uint64_u *)&local_6d8[8] = 0;
                *(uint64_u *)&local_6d8[24] = 0;
                *(uint64_u *)&local_6d8[16] = 0x3f80000000000000;
                *(uint64_u *)&local_6d8[32] = 0;
                *(uint64_u *)&local_6d8[40] = 0x3f800000;
                *(uint128_t *)&local_6d8[48] = 0;
                if ((uint32_t)sub_14031b0b0(((struct s_140140bc0_0 *)(local_5f8)), v13, 0, local_6d8) == 0) {
                    v28 = 0xc479c000;
                } else {
                    v29 = *(float_u *)&local_738[8] - a1->f0x38_f32;
                    if (!(v29 > -999.0f)) {
                        v28 = 0xc479c000;
                    } else {
                        v28 = as_u32(v29);
                    }
                }
                v30 = *(uint128_t *)&local_698[16];
                local_748 = v22;
                *(uint128_t *)local_6f8 = v_fadd32x4(v25, v30);
                *(uint128_t *)&local_6f8[16] = v_fsub32x4(v30, v25);
                sub_1453159b0(v27, local_6f8, &local_748);
                sub_144f65500(v27, local_738, 1, 0);
                *(uint64_u *)local_6d8 = 0x3f800000;
                *(uint64_u *)&local_6d8[8] = 0;
                *(uint64_u *)&local_6d8[24] = 0;
                *(uint64_u *)&local_6d8[16] = 0x3f80000000000000;
                *(uint64_u *)&local_6d8[32] = 0;
                *(uint64_u *)&local_6d8[40] = 0x3f800000;
                *(uint128_t *)&local_6d8[48] = 0;
                if ((uint32_t)sub_14031b0b0(((struct s_140140bc0_0 *)(local_5f8)), v13, 0, local_6d8) == 0) {
                    v31 = 0xc479c000;
                } else {
                    v32 = *(float_u *)&local_738[8] - a1->f0x38_f32;
                    if (!(v32 > -999.0f)) {
                        v31 = 0xc479c000;
                    } else {
                        v31 = as_u32(v32);
                    }
                }
                v33 = *(uint128_t *)&local_698[32];
                local_748 = v22;
                *(uint128_t *)local_6f8 = v_fadd32x4(v25, v33);
                *(uint128_t *)&local_6f8[16] = v_fsub32x4(v33, v25);
                sub_1453159b0(v27, local_6f8, &local_748);
                sub_144f65500(v27, local_738, 1, 0);
                *(uint64_u *)local_6d8 = 0x3f800000;
                *(uint64_u *)&local_6d8[8] = 0;
                *(uint64_u *)&local_6d8[24] = 0;
                *(uint64_u *)&local_6d8[16] = 0x3f80000000000000;
                *(uint64_u *)&local_6d8[32] = 0;
                *(uint64_u *)&local_6d8[40] = 0x3f800000;
                *(uint128_t *)&local_6d8[48] = 0;
                if ((uint32_t)sub_14031b0b0(((struct s_140140bc0_0 *)(local_5f8)), v13, 0, local_6d8) == 0) {
                    v34 = 0xc479c000;
                } else {
                    v35 = *(float_u *)&local_738[8] - a1->f0x38_f32;
                    if (!(v35 > -999.0f)) {
                        v34 = 0xc479c000;
                    } else {
                        v34 = as_u32(v35);
                    }
                }
                v36 = *(uint128_t *)&local_698[48];
                local_748 = v22;
                *(uint128_t *)local_6f8 = v_fadd32x4(v25, v36);
                *(uint128_t *)&local_6f8[16] = v_fsub32x4(v36, v25);
                sub_1453159b0(v27, local_6f8, &local_748);
                sub_144f65500(v27, local_738, 1, 0);
                *(uint64_u *)local_6d8 = 0x3f800000;
                *(uint64_u *)&local_6d8[8] = 0;
                *(uint64_u *)&local_6d8[24] = 0;
                *(uint64_u *)&local_6d8[16] = 0x3f80000000000000;
                *(uint64_u *)&local_6d8[32] = 0;
                *(uint64_u *)&local_6d8[40] = 0x3f800000;
                *(uint128_t *)&local_6d8[48] = 0;
                if ((uint32_t)sub_14031b0b0(((struct s_140140bc0_0 *)(local_5f8)), v13, 0, local_6d8) == 0) {
                    v37 = 0xc479c000;
                } else {
                    v38 = *(float_u *)&local_738[8] - a1->f0x38_f32;
                    if (!(v38 > -999.0f)) {
                        v37 = 0xc479c000;
                    } else {
                        v37 = as_u32(v38);
                    }
                }
                v39 = *(uint128_t *)&local_698[64];
                local_748 = v22;
                *(uint128_t *)local_6f8 = v_fadd32x4(v25, v39);
                *(uint128_t *)&local_6f8[16] = v_fsub32x4(v39, v25);
                sub_1453159b0(v27, local_6f8, &local_748);
                sub_144f65500(v27, local_738, 1, 0);
                *(uint64_u *)local_6d8 = 0x3f800000;
                *(uint64_u *)&local_6d8[8] = 0;
                *(uint64_u *)&local_6d8[24] = 0;
                *(uint64_u *)&local_6d8[16] = 0x3f80000000000000;
                *(uint64_u *)&local_6d8[32] = 0;
                *(uint64_u *)&local_6d8[40] = 0x3f800000;
                *(uint128_t *)&local_6d8[48] = 0;
                if ((uint32_t)sub_14031b0b0(((struct s_140140bc0_0 *)(local_5f8)), v13, 0, local_6d8) == 0) {
                    v19 = -999.0f;
                } else {
                    v19 = *(float_u *)&local_738[8] - a1->f0x38_f32;
                    if (__builtin_expect(!!(!(v19 > -999.0f)), 1)) {
                        v19 = -999.0f;
                    }
                }
                v40 = *(uint128_t *)&local_698[80];
                local_748 = v22;
                *(uint128_t *)local_6f8 = v_fadd32x4(v25, v40);
                *(uint128_t *)&local_6f8[16] = v_fsub32x4(v40, v25);
                sub_1453159b0(v27, local_6f8, &local_748);
                sub_144f65500(v27, local_738, 1, 0);
                *(uint64_u *)local_6d8 = 0x3f800000;
                *(uint64_u *)&local_6d8[8] = 0;
                *(uint64_u *)&local_6d8[24] = 0;
                *(uint64_u *)&local_6d8[16] = 0x3f80000000000000;
                *(uint64_u *)&local_6d8[32] = 0;
                *(uint64_u *)&local_6d8[40] = 0x3f800000;
                *(uint128_t *)&local_6d8[48] = 0;
                if ((uint32_t)sub_14031b0b0(((struct s_140140bc0_0 *)(local_5f8)), v13, 0, local_6d8) == 0) {
                    v15 = v28;
                    v16 = v31;
                    v17 = v34;
                    v18 = v37;
                    v20 = -999.0f;
                } else {
                    v20 = *(float_u *)&local_738[8] - a1->f0x38_f32;
                    if (!(v20 > -999.0f)) {
                        v15 = v28;
                        v16 = v31;
                        v17 = v34;
                        v18 = v37;
                        v20 = -999.0f;
                    } else {
                        v15 = v28;
                        v16 = v31;
                        v17 = v34;
                        v18 = v37;
                    }
                }
            }
            VCALL(v12, 0)(v12, 1);
            v41 = (struct s_14031a940_35 *)a1->f0xf8_64;
            v41->f0x868_32 = v15;
            v41->f0x86c_32 = v16;
            v41->f0x870_32 = v17;
            v41->f0x874_32 = v18;
            v41->f0x878_f32 = v19;
            v41->f0x87c_f32 = v20;
            return;
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}

void *sub_14031b040(void *a1)
{
    void *v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = NULL;
    } else {
        v2 = VCALL(a1, 1)(a1);
        if (__builtin_expect(!!(((v2 == (uint64_t)&g_146d7aad0) | (v2 == 0)) == 0), 0)) {
            for (;;) {
                v2 = *(uint64_u *)v2;
                if (((v2 != 0) & (v2 != (uint64_t)&g_146d7aad0)) == 0) break;
            }
        }
        v1 = v2 == (uint64_t)&g_146d7aad0 ? a1 : NULL;
    }
    return v1;
}

uint64_t class_14667b360__vf1(void)
{
    return (uint64_t)&g_146d7aad0;
}

int32_t sub_14031b0b0(struct s_14031b0b0_0 *a1, void *a2, struct s_14031b0b0_2 *a3, void *a4)
{
    void *v1, *v8;
    bool v2;
    uint128_t v3, v4, v5, v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22;
    uint64_t v23;
    v256_t v24;
    uint8_t v25;
    struct s_1451d7070_2 *v26;
    uint8_t local_258[96];
    uint8_t local_1d8[256];
    uint8_t local_d8[72];
    uint8_t local_90[10];

    v1 = ((char *)((void *)a1)) + 1184;
    sub_145487a00(((struct s_1400d0610_32 *)(v1)));
    a1->f0x4c0_64 = 0x3f8000003f800000;
    v2 = a3 != NULL;
    if (v2) {
        v3 = *(uint128_u *)(((char *)((void *)a3)) + 248);
    } else {
        v3 = u128(0xffffffffffffffff, 0xffffffffffffffff);
    }
    if ((v_eq64x2(v3 & *(uint128_u *)(((char *)((void *)a1)) + 1136), 0) & u128(0x8000000000000000, 0x8000000000000000)) != 0) {
        return 0;
    }
    if ((a1->f0x480_64 & (uint64_t)v3) != 0) {
        return 0;
    }
    if (__builtin_expect(!!(v2), 0)) {
        a2 = *(ptr_u *)(a3->f0x8_64 + 32);
    }
    __chkstk();
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 1264);
    *(v256_u *)&local_258[64] = *(v256_u *)(((char *)((void *)a1)) + 1232);
    __chkstk();
    v5 = *(uint128_t *)&local_258[80];
    v6 = *(uint128_t *)(((char *)(a4)) + 48);
    v7 = *(uint128_t *)a4;
    v8 = ((char *)(a4)) + 32;
    v9 = *(uint128_t *)v8;
    v10 = *(uint128_t *)(((char *)(a4)) + 16);
    v11 = *(uint128_t *)&local_258[64];
    *(uint16_u *)&local_90[8] = 0xffff;
    *(uint64_u *)local_90 = 0xffffffff00000000;
    v12 = v_fsub32x4(v5, v6);
    v13 = v_shuffle32x4(v7, v9, 0, 4, 1, 5);
    v14 = v_shuffle32x4(v10, 0, 0, 4, 1, 5);
    v15 = v_fsub32x4(v11, v6);
    v16 = v_shuffle32x4(v_shuffle32x4(v7, v9, 2, 6, 3, 7), v_shuffle32x4(v10, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v17 = v_shuffle32x4(v13, v14, 0, 4, 1, 5);
    v18 = v_shuffle32x4(v13, v14, 2, 6, 3, 7);
    v19 = (uint32_t)v12;
    v20 = v_fmuladd32x4(v16, v_shuffle32x4(v12, v12, 2, 2, 6, 6), v_fmuladd32x4(v18, v_shuffle32x4(v12, v12, 1, 1, 5, 5), v_fmul32x4(v17, v_shuffle32x4(v19, v19, 0, 0, 0, 0))));
    v21 = (uint32_t)v15;
    v22 = v_fmuladd32x4(v16, v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_fmuladd32x4(v18, v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v17)));
    *(uint128_t *)local_258 = v22;
    *(uint128_t *)&local_258[16] = v20;
    *(uint128_t *)&local_258[32] = v_fsub32x4(v_fmin_x86_32x4(v22, v20), v4);
    *(uint128_t *)&local_258[48] = v_fadd32x4(v_fmax_x86_32x4(v22, v20), v4);
    if (__builtin_expect(!!(v2), 0)) {
        v23 = a3->f0x10_32;
    } else {
        v23 = 0;
    }
    v24 = *(v256_u *)a4;
    *(v256_u *)&local_d8[32] = *(v256_u *)v8;
    *(v256_u *)local_d8 = v24;
    *(ptr_u *)&local_d8[64] = a3;
    sub_14031bc70(((struct s_14031bc70_0 *)(local_90)), v23);
    v25 = *(uint8_t *)(((char *)(sub_144febb80(a1))) + 31);
    v26 = (struct s_1451d7070_2 *)sub_1451d7080(v25, a2, ((struct class_14667b090 *)(local_1d8)));
    if ((uint8_t)sub_1451d70d0(v1, local_258, v26) == 0) {
        sub_1451d7060(((struct s_144feb6a0_0 *)(a1)), local_258, v26, ((struct s_140055dd0_32 *)(local_d8)));
    }
    return (uint32_t)a1->f0x4ba_16;
}

void sub_14031b360(void *a1, void *a2, struct s_14031b360_2 *a3, void *a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t ymm11h;
    uint16_t v1, v57, v71;
    struct s_1451e4830_3 *v2;
    uint64_t v3, v4, v5, v6, v10, v15, v16, v19, v20, v21, v24, v25, v26, v29, v37, v39, v40, v41, v44,
        v45, v46, v49, v56, v60, v64, v68, v76, v83, v84, v108;
    uint128_t v7, v13, v23, v28, v31, v43, v48, v58, v59, v74, v77, v78, v79, v80, v87, v88, v90, v91,
        v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107;
    v256_t v8, v9, v11, v12, v14, v17, v18, v22, v27, v30, v32, v33, v34, v35, v36, v38, v42, v47, v50,
        v51, v52, v53, v54, v55, v62, v63;
    void *v61, *v67, *v73, *v75, *v86, *v89;
    struct s_14031b360_32 *v65;
    struct s_14031b360_33 *v66;
    float v69;
    uint32_t v70, v82, v109;
    struct s_144feb6a0_2 *v72;
    struct s_14031b360_35 *v81, *v85;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint64_t local_180;
    uint8_t local_178[144];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = a3->f0x9a_16;
    *(ptr_u *)&local_178[112] = a4;
    v2 = (struct s_1451e4830_3 *)a3->f0xa0_64;
    v3 = (uint64_t)v1 << 1;
    v4 = (uint32_t)(v3 + 15) & 0xfffffff0;
    __chkstk();
    v5 = (uint64_t)&local_1b8 - v4;
    *(ptr_u *)&local_178[128] = a1;
    *(uint64_u *)&local_178[120] = v5;
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        if (v1 == 0) {
            *(uint32_u *)&local_178[140] = 0;
            return;
        }
        v6 = v5 + v3 - 2;
        v7 = v_eq32x4(xmm7, xmm7);
        v8 = concat256_128(ymm11h, xmm11);
        v9 = v_eq32x8(v8, v8);
        v10 = -(uint64_t)((uint32_t)((uint64_t)v1 + 15) & 0xfffffff0);
        v11 = zext256_64((uint64_t)v1 - 1);
        v12 = v_shuffle64x4(v11, v11, 0, 0, 0, 0);
        v13 = trunc128_256(v12) ^ u128(0x8000000000000000, 0x8000000000000000);
        v14 = xor256(v12, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v15 = 0;
        v16 = 0;
        do {
            v17 = v_shuffle64x4(zext256_64(v15), zext256_64(v15), 0, 0, 0, 0);
            v18 = or256(v17, v256(0x3, 0x2, 0x1, 0x0));
            v19 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v18) ^ u128(0x8000000000000000, 0x8000000000000000), v13));
            v20 = v_truncsats32to16x4((((uint128_t)v19 << 64) | v19) ^ v7);
            v21 = v_truncsats16to8x8(((uint128_t)v20 << 64) | v20);
            if (((uint8_t)v21 & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1)) = v1 + v16 - 1;
            }
            if (((uint8_t)(v21 >> 8) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) - 2) = v1 + v16 - 2;
            }
            v22 = v_sgt64x4(xor256(v18, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14);
            v23 = extract32_256(v_shuffle16x16(v22, v22, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v24 = v_truncsats32to16x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0) ^ v7);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v24 << 64) | v24) >> 16) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) - 4) = v1 + v16 - 3;
            }
            v25 = v_truncsats32to16x4(extract128_256(v22, 128));
            v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v7);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v26 << 64) | v26) >> 24) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) - 6) = v1 + v16 - 4;
            }
            v27 = or256(v17, v256(0x7, 0x6, 0x5, 0x4));
            v28 = v_sgt64x2(trunc128_256(v27) ^ u128(0x8000000000000000, 0x8000000000000000), v13);
            v29 = v_truncsats32to16x4(v28);
            v30 = zext256_128((((uint128_t)v29 << 64) | v29) ^ v7);
            v31 = v_truncsats32to16x8(v12);
            v32 = concat256_128(v31, v_truncsats32to16x8(v_shuffle64x4(v30, v30, 1, 1, 1, 1)));
            if (((uint8_t)v_truncsats16to8x8(extract128_256(v_shuffle64x4(v32, v32, 0, 2, 1, 3), 128)) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) - 8) = v1 + v16 - 5;
            }
            v33 = zext256_128(v_shuffle16x8(v28, v28, 0, 1, 2, 3, 4, 5, 4, 6) ^ v7);
            v34 = concat256_128(v31, v_truncsats32to16x8(v_shuffle64x4(v33, v33, 1, 1, 1, 1)));
            if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v34, v34, 0, 2, 1, 3), 128)) >> 8) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) - 10) = v1 + v16 - 6;
            }
            v35 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v27, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14)), v31);
            v36 = concat256_128(v31, v_truncsats32to16x8(xor256(v_shuffle64x4(v35, v35, 0, 2, 1, 3), v9)));
            v37 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v36, v36, 0, 2, 1, 3), 128));
            if (((uint8_t)(v37 >> 16) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) - 12) = v1 + v16 - 7;
            }
            if (((uint8_t)(v37 >> 24) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) - 14) = v1 + v16 - 8;
            }
            v38 = or256(v17, v256(0xb, 0xa, 0x9, 0x8));
            v39 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v38) ^ u128(0x8000000000000000, 0x8000000000000000), v13));
            v40 = v_truncsats32to16x4((((uint128_t)v39 << 64) | v39) ^ v7);
            v41 = v_truncsats16to8x8(((uint128_t)v40 << 64) | v40);
            if (((uint8_t)(v41 >> 32) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) - 16) = v1 + v16 - 9;
            }
            if (((uint8_t)(v41 >> 40) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) - 18) = v1 + v16 - 10;
            }
            v42 = v_sgt64x4(xor256(v38, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14);
            v43 = extract32_256(v_shuffle16x16(v42, v42, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v44 = v_truncsats32to16x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0) ^ v7);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v44 << 64) | v44) >> 48) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) - 20) = v1 + v16 - 11;
            }
            v45 = v_truncsats32to16x4(extract128_256(v42, 128));
            v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v7);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v46 << 64) | v46) >> 56) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) - 22) = v1 + v16 - 12;
            }
            v47 = or256(v17, v256(0xf, 0xe, 0xd, 0xc));
            v48 = v_sgt64x2(trunc128_256(v47) ^ u128(0x8000000000000000, 0x8000000000000000), v13);
            v49 = v_truncsats32to16x4(v48);
            v50 = zext256_128((((uint128_t)v49 << 64) | v49) ^ v7);
            v51 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v50, v50, 1, 1, 1, 1)), v31);
            if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v51, v51, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) - 24) = v1 + v16 - 13;
            }
            v52 = zext256_128(v_shuffle16x8(v48, v48, 0, 1, 2, 3, 4, 5, 4, 6) ^ v7);
            v53 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v52, v52, 1, 1, 1, 1)), v31);
            if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v53, v53, 0, 2, 1, 3), 128)) >> 40) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) - 26) = v1 + v16 - 14;
            }
            v54 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v47, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14)), v31);
            v55 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v54, v54, 0, 2, 1, 3), v9)), v31);
            v56 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v55, v55, 0, 2, 1, 3), 128));
            if (((uint8_t)(v56 >> 48) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) - 28) = v1 + v16 - 15;
            }
            if (((uint8_t)(v56 >> 56) & 1) != 0) {
                *(uint16_u *)(v6 + (v16 << 1) - 30) = v1 + v16 - 16;
            }
            v16 = v16 - 16;
            v15 = v15 + 16;
        } while (v10 != v16);
        v57 = v1;
    } else {
        *(uint32_u *)&local_178[8] = 0;
        *(uint8_t *)&local_178[12] = 0;
        *(uint64_u *)local_178 = v5;
        *(uint16_u *)&local_178[8] = v1;
        local_180 = (uint64_t)local_178;
        v58 = *(uint128_t *)(((char *)(a1)) + 1264);
        v59 = *(uint128_t *)(((char *)(a2)) + 16);
        local_1b8 = v58;
        local_1a8 = *(uint128_t *)a2;
        local_198 = v59;
        *(ptr_u *)(v5 - 16) = &local_180;
        sub_1451e4830(&local_1b8, &local_1a8, &local_198, v2, __unset(stack_28));
        v57 = *(uint16_u *)&local_178[10];
        if (*(uint8_t *)&local_178[12] == 1) {
            v60 = *(uint64_u *)local_178;
            if (v60 != 0) {
                sub_144d9c130(v60);
            }
        }
        a1 = *(ptr_u *)&local_178[128];
    }
    v61 = *(ptr_u *)&local_178[112];
    v62 = *(v256_u *)v61;
    v63 = *(v256_u *)(((char *)(v61)) + 32);
    *(v256_u *)&local_178[64] = *(v256_u *)(((char *)(v61)) + 64);
    *(v256_u *)&local_178[32] = v63;
    *(v256_u *)local_178 = v62;
    __chkstk();
    v64 = v5 - 64;
    if (v57 == 0) {
        *(uint32_u *)&local_178[140] = 0;
        return;
    }
    *(ptr_u *)&local_178[96] = a2;
    *(ptr_u *)&local_178[104] = ((char *)(a1)) + 1184;
    v65 = (struct s_14031b360_32 *)sub_144febb80(a1);
    v66 = ((struct s_14031b360_33 *)(*(ptr_u *)&local_178[128]));
    v67 = *(ptr_u *)&local_178[120];
    *(uint32_u *)&local_178[140] = 0;
    v68 = 0;
    do {
        if ((v65->f0x1f_8 & 3) != 1) {
            v69 = as_f32(v65->f0x24_32);
        } else {
            v70 = v65->f0x20_32;
            v65->f0x24_32 = v70;
            v65->f0x1c_16 = 0xffff;
            v69 = as_f32(v70);
        }
        if (v69 == -3.4028235e38f) {
            return;
        }
        v71 = *(uint16_u *)(((char *)(v67)) + (v68 << 1));
        v72 = ((struct s_14443dcb0_2 *)(*(ptr_u *)(a3->f0x70_64 + ((uint64_t)v71 << 3))));
        if (v72 == NULL) goto continue_b62;
        v73 = (void *)a3->f0x88_64;
        if (__builtin_expect(!!(v73 != NULL), 0)) {
            v74 = *(uint128_u *)(((char *)(v73)) + ((uint32_t)v71 << 4));
            v75 = *(ptr_u *)(*(uint64_u *)&local_178[112] + 64);
            if (v75 != NULL) {
                v74 = v74 & *(uint128_u *)(((char *)(v75)) + 248);
            }
            if ((v_eq64x2(v74 & *(uint128_u *)(((char *)((void *)v66)) + 1136), 0) & u128(0x8000000000000000, 0x8000000000000000)) != 0 || (v66->f0x480_64 & (uint64_t)v74) != 0) goto continue_b62;
        }
        v76 = a3->f0x78_64 + ((uint32_t)v71 << 6);
        v77 = *(uint128_t *)v76;
        v78 = *(uint128_t *)(v76 + 16);
        v79 = *(uint128_t *)(v76 + 32);
        v80 = *(uint128_t *)(v76 + 48);
        v81 = ((struct s_140003340_34 *)(*(ptr_u *)&local_178[64]));
        if (v81 == NULL) {
            v82 = *(uint32_u *)&local_178[72];
            v83 = ((uint64_t)v82 & 0xffffffffffff0000) | 0xffff;
            v84 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v82 << 4);
            if (*(uint16_u *)(v84 + 8) == (uint16_t)(v82 >> 16)) {
                v85 = ((struct s_140003340_34 *)(*(ptr_u *)v84));
                if (v85 != NULL && v85->f0x10_32 != 0) {
                    if (v71 != 0xfffe) {
                        v83 = sub_1401c0010(v85, v71);
                        v66 = ((struct s_14031b360_33 *)(*(ptr_u *)&local_178[128]));
                    } else {
                        v83 = ((uint64_t)v82 & 0xffffffffffff0000) | 0xfffe;
                    }
                }
            }
        } else {
            v83 = sub_1401c0010(v81, v71);
            v66 = ((struct s_14031b360_33 *)(*(ptr_u *)&local_178[128]));
        }
        v86 = *(ptr_u *)&local_178[112];
        v87 = (uint32_t)v77;
        v88 = (uint32_t)v80;
        *(uint64_u *)&local_178[72] = ((uint64_t)(uint16_t)v83 << 32) | *(uint32_u *)&local_178[72] | 0xffff000000000000;
        v89 = *(ptr_u *)&local_178[96];
        v90 = *(uint128_t *)v86;
        v91 = *(uint128_t *)(((char *)(v86)) + 16);
        v92 = *(uint128_t *)(((char *)(v86)) + 32);
        v93 = v_fmuladd32x4(v90, v_shuffle32x4(v88, v88, 0, 0, 0, 0), *(uint128_u *)(((char *)(v86)) + 48));
        v94 = (uint32_t)v78;
        v95 = (uint32_t)v79;
        *(uint128_t *)local_178 = v_fmuladd32x4(v92, v_shuffle32x4(v77, v77, 2, 2, 6, 6), v_fmuladd32x4(v91, v_shuffle32x4(v77, v77, 1, 1, 5, 5), v_fmul32x4(v90, v_shuffle32x4(v87, v87, 0, 0, 0, 0))));
        v96 = v_shuffle32x4(v77, v79, 0, 4, 1, 5);
        *(uint128_t *)&local_178[16] = v_fmuladd32x4(v92, v_shuffle32x4(v78, v78, 2, 2, 6, 6), v_fmuladd32x4(v91, v_shuffle32x4(v78, v78, 1, 1, 5, 5), v_fmul32x4(v90, v_shuffle32x4(v94, v94, 0, 0, 0, 0))));
        v97 = v_shuffle32x4(v78, 0, 0, 4, 1, 5);
        *(uint128_t *)&local_178[32] = v_fmuladd32x4(v92, v_shuffle32x4(v79, v79, 2, 2, 6, 6), v_fmuladd32x4(v91, v_shuffle32x4(v79, v79, 1, 1, 5, 5), v_fmul32x4(v90, v_shuffle32x4(v95, v95, 0, 0, 0, 0))));
        v98 = v_shuffle32x4(v_shuffle32x4(v77, v79, 2, 6, 3, 7), v_shuffle32x4(v78, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v99 = v_shuffle32x4(v96, v97, 0, 4, 1, 5);
        v100 = v_shuffle32x4(v96, v97, 2, 6, 3, 7);
        *(uint128_t *)&local_178[48] = v_fmuladd32x4(v92, v_shuffle32x4(v80, v80, 2, 2, 6, 6), v_fmuladd32x4(v91, v_shuffle32x4(v80, v80, 1, 1, 5, 5), v93));
        v101 = *(uint128_t *)(((char *)((void *)v66)) + 1264);
        v102 = v_fsub32x4(*(uint128_t *)(((char *)(v89)) + 16), v80);
        v103 = v_fsub32x4(*(uint128_t *)v89, v80);
        v104 = (uint32_t)v102;
        v105 = v_fmuladd32x4(v98, v_shuffle32x4(v102, v102, 2, 2, 6, 6), v_fmuladd32x4(v100, v_shuffle32x4(v102, v102, 1, 1, 5, 5), v_fmul32x4(v99, v_shuffle32x4(v104, v104, 0, 0, 0, 0))));
        v106 = (uint32_t)v103;
        v107 = v_fmuladd32x4(v98, v_shuffle32x4(v103, v103, 2, 2, 6, 6), v_fmuladd32x4(v100, v_shuffle32x4(v103, v103, 1, 1, 5, 5), v_fmul32x4(v99, v_shuffle32x4(v106, v106, 0, 0, 0, 0))));
        *(uint128_t *)v64 = v107;
        *(uint128_t *)(v5 - 48) = v105;
        *(uint128_t *)(v5 - 32) = v_fsub32x4(v_fmin_x86_32x4(v107, v105), v101);
        *(uint128_t *)(v5 - 16) = v_fadd32x4(v_fmax_x86_32x4(v107, v105), v101);
        if ((uint8_t)sub_1451d70d0(((void *)(*(uint64_u *)&local_178[104])), ((void *)(v64)), v72) == 0) {
            v108 = sub_144feb6a0(((struct s_144feb6a0_0 *)(v66)), ((void *)(v64)), v72, ((struct s_140055dd0_32 *)(local_178)));
            v109 = *(uint32_u *)&local_178[140];
            *(uint32_u *)&local_178[140] = ((uint64_t)v109 & 0xffffffffffffff00) | ((uint8_t)v109 | (uint8_t)v108);
        }
        v67 = *(ptr_u *)&local_178[120];
    continue_b62:
        v68 = v68 + 1;
    } while (v57 != v68);
    return;
}

uint64_t sub_14031bc70(struct s_14031bc70_0 *a1, uint32_t a2)
{
    uint16_t v1;
    uint64_t v2, v3;
    void *v4, *v6, *v7;
    uint32_t v5;

    v1 = 0xffff;
    v2 = (uint32_t)(uint16_t)a2 << 4;
    v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v4 = (void *)(v3 + v2);
    if (__builtin_expect(!!(*(uint16_u *)(((char *)(v4)) + 8) != (uint16_t)(a2 >> 16)), 0)) {
        v5 = 0;
    } else {
        v3 = *(uint64_u *)v4;
        if (v3 == 0) {
            v5 = 0;
        } else {
            v6 = *(ptr_u *)v3;
            v3 = VTCALL(v6, 128)(v3, v6, v2);
            if ((uint16_t)v3 == 0) {
                v5 = 0;
            } else {
                v5 = a2;
                v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40);
                v7 = (void *)(v3 + v2);
                if (*(uint16_u *)(((char *)(v7)) + 8) == (uint16_t)(a2 >> 16)) {
                    v3 = *(uint64_u *)v7;
                    if (v3 != 0 && *(uint32_u *)(v3 + 16) != 0) {
                        v3 = sub_1401c0010(((void *)(v3)), 0);
                        v1 = v3;
                    }
                }
            }
        }
    }
    a1->f0x0_32 = v5;
    a1->f0x4_16 = v1;
    a1->f0x6_16 = 0xffff;
    return v3;
}

struct class_14667b090 *class_14667b090::ctor_2(void *a2, void *a3)
{
    struct class_14667b090 *self = this;
    void *v1, *v2;
    uint128_t v3, v4;

    ((struct class_146209118 *)((struct class_146209118 *)self))->ctor_14();
    self->vt = ((struct class_14667b090_vtbl *)((void *)&g_14667af70));
    self->f0x10_32 = 511;
    self->f0x14_64 = 0;
    *(v256_u *)&self->f0x30_64 = v256(0, 0, 0, 0);
    v1 = ((char *)((void *)self)) + 64;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)self)) + 96) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)self)) + 104) = 0x3f8000003f800000;
    v2 = ((char *)((void *)self)) + 32;
    *(uint64_u *)v2 = 0;
    *(uint64_u *)(((char *)(v2)) + 8) = 0x3d23d70a00000000;
    self->f0x3c_32 = 1;
    self->vt = ((struct class_14667b090_vtbl *)((void *)&g_14667b090));
    self->f0x10_8 = 3;
    self->f0x5c_32 = 0;
    self->f0x4c_32 = 0;
    *(uint128_t *)v1 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(*(uint128_t *)a2, *(uint128_u *)a3), u128(0x3f0000003f000000, 0x3f0000003f000000)), *(uint128_u *)v1, 0, 1, 2, 7);
    v3 = *(uint128_t *)a2;
    v4 = v_shuffle32x4(*(uint128_t *)a3, 0x3d23d70a, 0, 1, 2, 4);
    self->f0x30_64 = v3;
    self->f0x38_32 = (uint32_t)(v3 >> 64);
    *(uint128_t *)v2 = v4;
    class_14667b090__vf24(self);
    return self;
}

void sub_14031be00(struct class_1463e5de0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v7, v8, v9, v10, v11, v12;
    uint8_t v4;
    float v5, v6;

    v1 = (uint128_t)a1->f0x34_64 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v2 = (uint128_t)a1->f0x44_64 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v3 = v_fcmp_olt32x4(v1, v2);
    v4 = movemask64x2(v_shuffle32x4(v3, v3, 0, 0, 5, 5));
    if ((v4 & 2) != 0) {
        v5 = as_f32((uint32_t)v_shuffle32x4(v2, v2, 1, 1, 7, 7));
    } else {
        v5 = as_f32((uint32_t)v_shuffle32x4(v1, v1, 1, 1, 7, 7));
    }
    if ((v4 & 1) != 0) {
        v6 = as_f32((uint32_t)v2);
    } else {
        v6 = as_f32((uint32_t)v1);
    }
    *(float_u *)a4 = v5 * 10.0f;
    *(float_u *)a3 = v6 * 0.1f;
    v7 = v_fmul32x4(u128(0x3f28f5c33f000000, 0x3f28f5c33f000000), *(uint128_u *)&a1->f0x40_32);
    *(uint128_t *)a2 = v_shuffle32x4(v7, v7, 0, 1, -1, 4);
    v8 = insert128(0x3f000000, as_u32(0.5f * a1->f0x40_f32), 0, 32);
    *(uint128_t *)(((char *)(a2)) + 16) = v_shuffle32x4(v8, v8, 0, -1, -1, 4);
    v9 = insert128(0x3f000000, as_u32(0.5f * a1->f0x40_f32), 0, 32);
    *(uint128_t *)(((char *)(a2)) + 32) = v_shuffle32x4(v_shuffle32x4(v9, insert128(0x3f28f5c3, as_u32(0.66f * a1->f0x34_f32), 0, 32), 0, 4, -1, -1), v9, 0, 1, -1, 4);
    v10 = insert128(0x3f000000, as_u32(0.5f * a1->f0x30_f32), 0, 32);
    *(uint128_t *)(((char *)(a2)) + 48) = v_shuffle32x4(v_shuffle32x4(v10, insert128(0x3f28f5c3, as_u32(0.66f * a1->f0x44_f32), 0, 32), 0, 4, -1, -1), v10, 0, 1, -1, 4);
    v11 = insert128(0x3f000000, as_u32(0.5f * a1->f0x30_f32), 0, 32);
    *(uint128_t *)(((char *)(a2)) + 64) = v_shuffle32x4(v11, v11, 0, -1, -1, 4);
    v12 = v_fmul32x4(u128(0x3f28f5c33f000000, 0x3f28f5c33f000000), *(uint128_u *)&a1->f0x30_32);
    *(uint128_t *)(((char *)(a2)) + 80) = v_shuffle32x4(v12, v12, 0, 1, -1, 4);
    return;
}
