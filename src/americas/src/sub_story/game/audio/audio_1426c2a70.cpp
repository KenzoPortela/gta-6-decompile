#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1426c2a70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/task/ai_140557b60.h"
#include "americas/src/sub_story/game/camera/camera_1406bc850.h"
#include "americas/src/sub_story/game/camera/camera_1406bce60.h"
#include "americas/src/sub_story/game/physics/physics_140833d60.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/text/text_1408866d0.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/audio/audio_1410433e0.h"
#include "americas/src/sub_story/game/audio/audio_141043870.h"
#include "americas/src/sub_story/game/streaming/streaming_1413afe20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad1b30.h"
#include "americas/src/sub_story/game/audio/audio_1426b9850.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144ea6770.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/network/network_14522f810.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1467149b0 *sub_1426c2a70(struct class_1467149b0 *a1, uint32_t a2)
{
    struct s_1426c2a70_32 *v1;
    uint32_t v2, v6;
    uint64_t v3, v5, v7;
    uint8_t v4;
    bool v8;

    ((struct class_1467149b0 *)(a1))->dtor_2();
    if (a2 == 0) {
        return a1;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab5d008));
    v2 = ((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x28_64 + (v2 >> 3);
    v4 = atomic_and8(v3, (uint8_t)~(uint8_t)((uint32_t)1 << ((uint8_t)v2 & 7)));
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    for (;;) {
        *(uint32_u *)(v1->f0x0_64 + v1->f0x8_32 * v2) = v5;
        v7 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v2) + 0x100000000);
        v8 = v5 == v7;
        if (v5 != v7) {
            v5 = v8 ? v5 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, a1);
    }
    return a1;
}

int32_t sub_1426c2b20(void)
{
    return 195;
}

int8_t class_1462789e0::vf8()
{
    if ((uint8_t)((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf8() == 0) {
        sub_145245780(((struct class_14626b050 *)(this)));
    }
    return 1;
}

int8_t class_1462789e0__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    *(uint32_u *)a3 = *(uint32_u *)&g_1477b7260;
    *(uint32_u *)a4 = *(uint32_u *)&g_1477b7264;
    return 1;
}

uint128_t class_1462789e0__vf116(void)
{
    float v1;

    v1 = f32_max_x86(*(float_u *)&g_1477b7244, *(float_u *)&g_1477b724c);
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v1), u128(0x41f0000041f00000, 0x41f0000041f00000));
}

struct class_1462789e0 *class_1462789e0::vf140()
{
    struct class_1462789e0 *v1;

    v1 = (struct class_1462789e0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_1462789e0 *)(v1))->ctor();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    }
    return v1;
}

void class_1462789e0::vf144()
{
    uint64_t v1, v2, v45, v46, v47, v48, v51, v54;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41;
    float v10, v11;
    struct s_1426c2bf0_32 *v42, *v55;
    struct s_1426c2bf0_33 *v43;
    void *v44, *v52, *v53;
    bool v49;
    uint32_t v50;
    uint64_t local_1c0;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[48];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[32];

    sub_140833d90(((struct class_1467149b0 *)(this)));
    if ((uint8_t)sub_1426c3320(this) == 0) {
        if (this->f0x138_64 != 0) {
            sub_1426c3290(((struct class_1467149b0 *)(this))); return;
        }
    } else {
        v1 = ((uint64_t)(sub_145245780(((struct class_14626b050 *)(this)))));
        v2 = ((uint64_t)(sub_1408866d0(this)));
        v3 = *(uint128_t *)(v1 + 112);
        local_188 = v3;
        sub_144dc3790(&local_188, local_138);
        v4 = *(uint128_t *)(v2 + 112);
        local_198 = v4;
        sub_144dc3790(&local_198, &local_e8);
        v5 = v_fadd32x4(*(uint128_t *)local_138, local_e8);
        local_1a8 = v3;
        v6 = v_fmul32x4(v5, u128(0x3f0000003f000000, 0x3f0000003f000000));
        sub_144dc3790(&local_1a8, &local_f8);
        local_1b8 = v4;
        sub_144dc3790(&local_1b8, &local_108);
        v7 = v_fsub32x4(local_108, local_f8);
        v8 = v_fmul32x4(v7, v7);
        v9 = v_shuffle32x4(v7, v7, 1, 1, 5, 5);
        v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
        v11 = as_f32(rsqrtss(as_u32(v10)));
        v12 = v_shuffle64x2(v7, v7, 1, 2);
        v13 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v10), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10), 0, 32);
        v14 = insert128(v13, as_u32(as_f32((uint32_t)v13) + 6.0f), 0, 32);
        v15 = v12 ^ u128(0x8000000080000000, 0x8000000080000000);
        v16 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v14, 0x41000000, 0, 4, 2, 3), insert128(v15, as_u32(f32_max_x86(as_f32((uint32_t)v15), as_f32((uint32_t)v12)) + 4.0f), 0, 32), 0, 1, 4, 3), v14, 0, 1, 2, 4);
        v17 = (uint32_t)v7;
        v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
        v19 = rcpps(v18);
        v20 = v18 ^ u128(0x8000000080000000, 0x8000000080000000);
        v21 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v18, v19, u128(0xbf800000bf800000, 0xbf800000bf800000))), v19, v19), v9);
        v22 = rcpps(v21);
        v23 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v21 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v24 = v_select32x4(v23, v_fmuladd32x4(v_fmuladd32x4(v21, v22, u128(0xbf800000bf800000, 0xbf800000bf800000)), v22, v_fneg32x4(v22)), v21);
        v25 = v_fmul32x4(v24, v24);
        v26 = v_fmul32x4(v25, v25);
        v27 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v26, v26), v24), v_fmuladd32x4(v25, v_fmuladd32x4(v25, v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v25, v24), v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v23 & ((v21 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v24)));
        v28 = v_select32x4(v_fcmp_oeq32x4(v18, v20), v_select32x4(v_fcmp_olt32x4(0, v9), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v18, v20), v_fadd32x4(v27, v_select32x4(v_fcmp_olt32x4(v9, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v27));
        v29 = v_fmul32x4(v28, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
        v30 = (v29 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v31 = v_ftosi_rtz32x4(v_fadd32x4(v29, v30));
        v32 = v_sitof32x4(v31);
        v33 = v_fmuladd32x4(v32, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v32, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v28));
        v34 = v_fmul32x4(v33, v33);
        v35 = v_fmuladd32x4(v_fmul32x4(v34, v33), v_fmuladd32x4(v34, v_fmuladd32x4(v34, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v33);
        v36 = v_fmuladd32x4(v34, v_fmuladd32x4(v34, v_fmuladd32x4(v34, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v37 = v31 & u128(0x100000001, 0x100000001);
        v38 = v_select32x4(v_eq32x4(v37, 0), v35, v36);
        v39 = v_select32x4(v_sub32x4(0, v37), v35, v36);
        v40 = v_select32x4(v_eq32x4(v31 & u128(0x200000002, 0x200000002), 0), v38, v38 ^ u128(0x8000000080000000, 0x8000000080000000));
        v41 = v_select32x4(v_eq32x4(v_sub32x4(v31, v_eq32x4(v30, v30)) & u128(0x200000002, 0x200000002), 0), v39, v39 ^ u128(0x8000000080000000, 0x8000000080000000));
        *(uint128_t *)local_138 = v_shuffle32x4(v_shuffle32x4(0, v41, 4, 1, 2, 3), v40, 0, 4, 1, 5);
        *(uint128_t *)&local_138[16] = v_shuffle32x4(v_shuffle32x4(0, v40 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v41, 0, 4, 1, 5);
        *(uint64_u *)&local_138[32] = 0;
        *(uint64_u *)&local_138[40] = 0x3f8000003f800000;
        v42 = (struct s_1426c2bf0_32 *)this->f0x138_64;
        if (v42 == NULL) {
            v43 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a951bc0));
            if (v43->f0xc_32 == v43->f0x10_32) {
                return;
            }
            v44 = ((char *)((void *)this)) + 304;
            v45 = v43->f0x20_64;
            for (;;) {
                if ((uint32_t)v45 == 0xfffffe) break;
                v46 = (uint64_t)(uint32_t)v45 << 2;
                v47 = (*(uint32_u *)(v43->f0x28_64 + v46) & 0xffffff) | (v45 & 0xffffffff00000000);
                v48 = atomic_cas64((uint64_t)&v43->f0x20_64, v45, v47);
                v49 = v45 == v48;
                if (v45 == v48) {
                    v50 = atomic_add32((uint64_t)&v43->f0x10_32, 1);
                    v51 = v43->f0x28_64 + v46;
                    *(uint32_u *)v51 = *(uint32_u *)v51 | v43->f0x30_32;
                    v52 = (void *)v43->f0x0_64;
                    if (v52 == NULL) break;
                    v53 = ((char *)(v52)) + v43->f0x8_32 * (uint32_t)v45;
                    if (v43->f0x18_64 != 0) {
                        sub_14004c030(v43, v53);
                    }
                    ((struct class_1465283f0 *)((struct class_1465283f0 *)v53))->ctor_5();
                    *(uint32_u *)(((char *)(v53)) + 32) = 1;
                    *(uint64_u *)(((char *)(v53)) + 40) = 0;
                    *(uint32_u *)(((char *)(v53)) + 48) = 0;
                    *(uint8_t *)(((char *)(v53)) + 36) = 1;
                    *(ptr_u *)v53 = (void *)&g_1466dfc30;
                    sub_140a41210(((struct s_14012f280_0 *)(v44)), ((struct s_1400016d0_33 *)(v53)));
                    *(uint32_u *)(this->f0x138_64 + 48) = 0x95fdd6d0;
                    local_148 = v16;
                    local_158 = v6;
                    sub_144ea6fe0(((struct class_1466d3c90 *)(v53)), &local_158, local_138, &local_148);
                    v54 = this->f0x138_64;
                    *(ptr_u *)local_d8 = &local_1c0;
                    *(ptr_u *)&local_d8[8] = (void *)sub_1426c33c0;
                    *(ptr_u *)&local_d8[16] = (void *)sub_1401167b0;
                    *(ptr_u *)&local_d8[24] = (void *)sub_140004380;
                    local_1c0 = v54;
                    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_d8)));
                    v42 = (struct s_1426c2bf0_32 *)this->f0x138_64;
                    if (v42 != NULL) goto L_b2;
                    return;
                }
                v45 = v49 ? v45 : v48;
            }
            __trap("bp");
        }
    L_b2:
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v42, 6))(v42)   != 0) {
            v55 = (struct s_1426c2bf0_32 *)this->f0x138_64;
            local_168 = v16;
            local_178 = v6;
            sub_144ea6fe0(((struct class_1466d3c90 *)(v55)), &local_178, local_138, &local_168);
        }
    }
    return;
}

void sub_1426c3270(struct class_1467149b0 *a1)
{
    sub_1426c3290(a1); return;
}

uint64_t class_1462789e0__vf147(void)
{
    return (uint64_t)&g_1477b7230;
}

void sub_1426c3290(struct class_1467149b0 *a1)
{
    uint64_t v1;
    void *v2;
    uint64_t local_30;
    uint8_t local_28[32];

    v1 = a1->f0x138_64;
    if (v1 != 0) {
        v2 = ((char *)((void *)a1)) + 304;
        local_30 = v1;
        *(ptr_u *)local_28 = &local_30;
        *(ptr_u *)&local_28[8] = (void *)sub_1426c3300;
        *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_28)));
        sub_140a41210(((struct s_14012f280_0 *)(v2)), 0);
    }
    return;
}

void sub_1426c3300(void *a1)
{
    sub_1406bc850(((void *)(*(uint64_u *)a1)));
    sub_1406bce60(((struct s_1406bcc90_0 *)(*(uint64_u *)a1))); return;
}

int8_t sub_1426c3320(struct class_1462789e0 *a1)
{
    uint64_t v1, v2;
    uint8_t v3;
    uint128_t v4, v5, v6;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = ((uint64_t)(sub_145245780(((struct class_14626b050 *)(a1)))));
    v2 = ((uint64_t)(sub_1408866d0(a1)));
    if (((v1 == 0) | (v2 == 0)) != 0) {
        v3 = 0;
    } else {
        local_48 = *(uint128_t *)(v2 + 112);
        sub_144dc3790(&local_48, &local_28);
        local_58 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_58, &local_38);
        v4 = v_fsub32x4(local_38, local_28);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v3 = (v_fcmp_uge32x4(u128(0x4361000043610000, 0x4361000043610000), v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
    }
    return v3;
}

void sub_1426c33c0(void *a1)
{
    struct s_1426c33c0_38 *v1;
    uint8_t local_80[120];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        *(uint32_u *)local_80 = 0x21001;
    } else {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            *(uint32_u *)local_80 = 0x21001;
        } else {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                *(uint32_u *)local_80 = 0x21001;
            } else {
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    *(uint32_u *)local_80 = 0x21001;
                } else {
                    sub_1455db994();
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v1 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        *(uint32_u *)local_80 = 0x21001;
                        if (v1->f0x8_8 == 0) {
                            sub_1455db994();
                        }
                    } else {
                        *(uint32_u *)local_80 = 0x21001;
                    }
                }
            }
        }
    }
    *(uint64_u *)&local_80[4] = 144;
    *(uint128_u *)&local_80[16] = 0;
    *(uint32_u *)&local_80[32] = 0;
    *(v256_u *)&local_80[72] = v256(0, 0, 0, 0);
    *(v256_u *)&local_80[40] = v256(0, 0, 0, 0);
    *(v256_u *)&local_80[88] = v256(0, 0, 0, 0);
    sub_141043870(((struct s_1406bc0f0_0 *)(sub_1410433e0(((struct class_1465283f0 *)(*(uint64_u *)a1)), ((struct s_141043640_1 *)(local_80)), 0, 2, 0, 0, 0, 0))), 0); return;
}

void class_1467149b0::dtor_2()
{
    struct s_1452e2b10_0 *v1;
    struct s_1450cb0e0_0 *v2;

    sub_1426c3270(this);
    v1 = (struct s_1452e2b10_0 *)this->f0x138_64;
    if (v1 != NULL) {
        sub_1452e2b10(v1, this->f0x130_16);
    }
    this->f0x138_64 = 0;
    this->vt = ((struct class_1467149b0_vtbl *)((void *)&g_1467149b0));
    v2 = (struct s_1450cb0e0_0 *)this->f0x100_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, ((char *)((void *)this)) + 256);
    }
    this->f0x100_64 = 0;
    ((struct class_146209880 *)((struct class_146209880 *)this))->dtor(); return;
}
