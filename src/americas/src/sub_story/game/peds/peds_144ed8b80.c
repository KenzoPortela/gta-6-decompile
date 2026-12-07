#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144ed8b80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/system/system_14006c4f0.h"
#include "americas/src/sub_story/game/peds/peds_140073490.h"
#include "americas/src/sub_story/game/camera/camera_140137a60.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/peds/peds_1402a8610.h"
#include "americas/src/sub_story/game/audio/audio_1403e0020.h"
#include "americas/src/sub_story/game/system/system_140471fc0.h"
#include "americas/src/sub_story/game/peds/peds_14053dce0.h"
#include "americas/src/sub_story/game/peds/peds_140866c90.h"
#include "americas/src/sub_story/game/control/control_140c1e8a0.h"
#include "americas/src/sub_story/game/control/control_140c1f180.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_140ccd070.h"
#include "americas/src/sub_story/game/system/system_1413d6920.h"
#include "americas/src/sub_story/game/animation/AnimSceneStore.h"
#include "americas/src/sub_story/game/animation/animation_142b93a00.h"
#include "americas/src/sub_story/game/peds/peds_142bd3670.h"
#include "americas/src/sub_story/game/camera/camera_143211990.h"
#include "americas/src/sub_story/game/physics/physics_143ba6b30.h"
#include "americas/src/sub_story/game/physics/physics_144db7960.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/peds/peds_144e70940.h"
#include "americas/src/sub_story/game/renderer/renderer_144f9a670.h"
#include "americas/src/sub_story/game/peds/peds_145423820.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_144ed8b80(void)
{
    uint32_t v1, v2, v3, v7, v9, v11, v12, v13, v14, v16, v17, v18, v19, v20, v21, v23, v26, v27, v28,
        v29, v31, v32, v39, v43, v44;
    void *v4, *v5, *v6, *v8, *v15, *v24, *v25, *v30;
    uint64_t v10, v22, v37, v40;
    struct s_144ed8f00_0 *v33;
    uint8_t v34, v36, v38, v41;
    uint128_t v35;
    bool v42;
    uint64_t local_30;

    v1 = *(uint32_u *)&g_147c17554;
    v2 = atomic_add32((uint64_t)&g_147c17550, 1);
    if (v2 >= v1) {
        return v2;
    }
    v3 = v2;
    v4 = *(ptr_u *)&g_147c17738;
    do {
        v5 = v4 + (uint64_t)v3 * 240;
        v6 = v5 + 124;
        if (*(uint32_u *)v6 == 0) goto continue_b15;
        v7 = atomic_add32((uint64_t)&g_147c1755c, 1);
        v8 = v5 + 172;
        *(uint32_u *)v8 = v7;
        v9 = *(uint32_u *)(v5 + 116);
        v10 = *(uint32_u *)&g_147c17820;
        v11 = atomic_add32((uint64_t)&g_147c17568, v9);
        *(uint32_u *)(v5 + 168) = v10 + ((uint64_t)(v11 * 3) << 2);
        v13 = *(uint32_u *)&g_147c17810;
        v12 = *(uint32_u *)v6;
        v14 = atomic_add32((uint64_t)&g_147c17574, v12);
        *(uint32_u *)(v5 + 160) = (v14 << 4) + v13;
        v15 = v5 + 164;
        *(uint32_u *)v15 = 0xffffffff;
        v16 = *(uint32_u *)(v5 + 128);
        if (v16 != 0) {
            v17 = *(uint32_u *)&g_147c17818;
            v18 = atomic_add32((uint64_t)&g_147c17580, v16);
            *(uint32_u *)v15 = (v18 << 4) + v17;
        }
        v19 = *(uint32_u *)(v5 + 132);
        if (__builtin_expect(!!(v19 != 0), 0)) {
            v20 = atomic_add32((uint64_t)&g_147c17598, v19);
            *(uint32_u *)(v5 + 140) = v20;
            *(uint32_u *)(v5 + 144) = (v20 << 4) + *(uint32_u *)&g_147c17828;
            v21 = *(uint16_u *)(v5 + 196);
            v22 = *(uint32_u *)&g_147c17830;
            v23 = atomic_add32((uint64_t)&g_147c175a4, v21);
            *(uint32_u *)(v5 + 148) = v22 + ((uint64_t)(v23 * 3) << 2);
            *(uint32_u *)(v5 + 152) = 0xffffffff;
            if (__builtin_expect(!!(*(uint8_t *)&g_147c178e0 != 1 || (uint8_t)(*(uint8_t *)(v5 + 215) - 8) > 24), 0)) {
                v24 = v5 + 235;
                *(uint8_t *)v24 = *(uint8_t *)v24 & 0xef;
            } else {
                v25 = v5 + 235;
                *(uint8_t *)v25 = *(uint8_t *)v25 | 0x10;
            }
        } else {
            v26 = *(uint32_u *)(v5 + 120);
            v27 = *(uint32_u *)&g_147c17800;
            v28 = atomic_add32((uint64_t)&g_147c1758c, v26);
            *(uint32_u *)(v5 + 152) = (v28 << 4) + v27;
            if (*(uint8_t *)&g_147c178d8 != 1) {
                *(uint32_u *)(v5 + 156) = 0xffffffff;
            } else {
                v29 = *(uint32_u *)(v5 + 156);
                if (v29 != -1) {
                    if (((*(uint8_t *)(v5 + 222) * (uint32_t)*(uint16_u *)(v5 + 196)) << 4) + (v29 - *(uint32_u *)&g_147c17808) > *(uint32_u *)&g_147c1780c) {
                        *(uint32_u *)(v5 + 156) = 0xffffffff;
                    }
                }
            }
            *(uint64_u *)(v5 + 140) = 0xffffffffffffffff;
            *(uint32_u *)(v5 + 148) = 0xffffffff;
        }
        v30 = v5 + 12;
        v31 = *(uint32_u *)v30;
        if (v31 != 0) {
            v32 = atomic_add32((uint64_t)&g_147c175c4, v31);
            *(uint32_u *)(v5 + 8) = v32;
        }
        *(uint16_u *)(*(uint64_u *)&g_147c17748 + ((uint64_t)*(uint32_u *)v8 << 1)) = v3;
        v33 = *(ptr_u *)(*(uint64_u *)&g_147c177a8 + ((uint64_t)*(uint16_u *)(v5 + 104) << 3));
        sub_144ed8f00(v33, v5);
        sub_144ed8f80(v33, v5);
        sub_144ed92d0(v33, v5);
        sub_144ed9070(v33, v5);
        memcpy((uint64_t)*(uint32_u *)v8 * 336 + *(uint64_u *)&g_147c177c0, v33, 336);
        v34 = *(uint8_t *)(v5 + 232);
        v4 = *(ptr_u *)&g_147c17738;
        if (__builtin_expect(!!((v34 & 2) != 0), 0)) {
            *(uint16_u *)(v5 + 210) = (uint16_t)sub_144ed8f60(*(uint8_t *)(v5 + 234), *(uint8_t *)(v5 + 235));
        }
        *(uint16_u *)(v5 + 208) = (uint16_t)sub_144ed8ee0(v34);
        sub_140073490(&local_30, v5);
        v35 = local_30;
        *(uint32_u *)(v5 + 204) = v_shuffle16x8(v35, v35, 0, 2, 2, 3, 4, 5, 6, 7);
        if (*(uint32_u *)v30 != 0) {
            v36 = ((*(uint8_t *)(v5 + 233) << 1) & 2) | ((v34 >> 1) & 1);
            *(uint8_t *)(v5 + 231) = ((*(uint8_t *)(v5 + 234) << 2) & 4) | v36;
            v37 = ((uint64_t)&local_30 & 0xffffffffffffff00) | v36;
        } else {
            v37 = (uint64_t)&local_30;
        }
        if ((v34 & 1) != 0) {
            *(uint8_t *)&g_147c178d9 = 1;
            v38 = *(uint8_t *)(v5 + 229);
            v39 = (v37 & 0xffffffffffffff00) | *(uint8_t *)&g_147c178db;
            for (;;) {
                if ((uint8_t)v39 >= v38) break;
                v40 = v39;
                v41 = atomic_cas8((uint64_t)&g_147c178db, (uint8_t)v39, v38);
                v42 = (uint8_t)v39 == v41;
                v43 = v42 ? v40 : (v40 & 0xffffffffffffff00) | v41;
                if ((uint8_t)v39 == (uint8_t)v43) break;
                v39 = v43;
            }
        }
    continue_b15:
        v44 = atomic_add32((uint64_t)&g_147c17550, 1);
        v3 = v44;
    } while (v3 < v1);
    return v44;
}

int32_t sub_144ed8ee0(uint8_t a1)
{
    return (a1 & 8) == 0 ? (uint32_t)((a1 >> 1) & 2) : 1;
}

void sub_144ed8f00(struct s_144ed8f00_0 *a1, struct s_144ed8f00_1 *a2)
{
    uint8_t v1;
    uint64_t v2;

    v1 = a2->f0xe8_8;
    a2->f0xe8_8 = v1 & 0xfb;
    if (__builtin_expect(!!((*(uint8_t *)(sub_144db7960(a1) + 36) & 0x40) != 0 && (a2->f0xe9_8 & 0x10) == 0), 0)) {
        v2 = sub_144e3e2b0(a1->f0x1ec_32);
        a2->f0x0_64 = v2;
        if (v2 != 0) {
            a2->f0xe8_8 = v1 | 4;
        }
    }
    return;
}

int32_t sub_144ed8f60(uint8_t a1, int8_t a2)
{
    uint8_t v1;

    v1 = ((a1 >> 4) & 2) | ((a1 >> 3) & 1);
    return a2 > -1 ? (uint32_t)v1 : (uint32_t)((uint64_t)v1 + 4);
}

void sub_144ed8f80(struct s_144ed8f80_0 *a1, struct s_144ed8f80_1 *a2)
{
    struct s_144ed8f80_33 *v1;
    uint8_t v2, v3;
    struct s_144ed8f80_34 *v4;
    bool v5;

    a2->f0xe8_8 = a2->f0xe8_8 & 0xf7;
    if (__builtin_expect(!!(*(int8_t *)(sub_144db7960(a1) + 36) > -1), 0)) {
        return;
    }
    v1 = (struct s_144ed8f80_33 *)sub_144ed9020(a1->f0x20a_16);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if ((uint8_t)sub_144e3ea90(v1) == 0) {
        return;
    }
    v2 = v1->f0x98_8;
    if (__builtin_expect(!!(v2 != 1), 0)) {
        v3 = 0;
    } else {
        v4 = (struct s_144ed8f80_34 *)sub_145423820(a1);
        v3 = v4->f0x25_8 & 1;
    }
    v5 = v2 == 0;
    if (v5 || v3 != 0) {
        a2->f0xe8_8 = (v5 << 4) | (a2->f0xe8_8 & 0xe7) | 8;
        a2->f0xb8_32 = (uint32_t)sub_144ed9050(v1->f0x50_32);
    }
    return;
}

uint64_t sub_144ed9020(uint16_t a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1;
    if (*(uint32_u *)&g_147bdf00c > v1) {
        v2 = *(uint64_u *)&g_147bdf010 + (v1 << 4);
        if (*(uint16_u *)v2 != 0) {
            return *(uint64_u *)(v2 + 8);
        }
    }
    return 0;
}

int32_t sub_144ed9050(uint32_t a1)
{
    return *(uint32_u *)(*(uint64_u *)&g_14875b5b0 + (uint64_t)a1 * 20 + 8);
}

void sub_144ed9070(struct s_144ed9070_0 *a1, struct s_144ed9070_1 *a2)
{
    uint32_t v1, v2, v3, v4, v8, v9, v11, v13;
    uint64_t v5, v6;
    uint8_t v7, v12, v14, v15, v16, v17;
    void *v10;

    v1 = a2->f0x6c_32;
    v2 = a2->f0xa8_32;
    v4 = a2->f0xdc_8 * v1;
    v3 = a2->f0xa0_32;
    v5 = ((uint64_t)a2->f0x70_32 << 32) | (uint32_t)(v2 + ((uint64_t)(v1 * 3) << 2));
    a1->f0x100_64 = ((uint64_t)v1 << 32) | v2;
    a1->f0x108_64 = v5;
    a1->f0x110_32 = (v4 << 4) + v3;
    a1->f0x6c_32 = v3;
    a1->f0xfc_32 = a2->f0x98_32;
    a1->f0x7c_32 = a2->f0xa4_32;
    a1->f0x80_32 = (a2->f0xdd_8 * a2->f0x74_32) << 4;
    sub_144ed92c0(a1, a2->f0x4c_32);
    a1->f0x54_32 = a2->f0xd7_16 | (a2->f0xdc_32 << 16);
    v6 = sub_144ed9290((uint8_t)a1->f0x4c_32);
    v7 = ((a2->f0xe8_32 >> 1) & 1) | ((uint32_t)v6 & 0xfffffffe);
    sub_144ed92a0(a1, v7);
    v8 = a1->f0xf0_32;
    if (__builtin_expect(!!(((v8 != -1) & (a2->f0xe9_8 >> 3)) == 1), 0)) {
        v9 = *(uint32_u *)&g_147c178cc;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) == 0) {
            v10 = (void *)&g_14abce29c;
        } else {
            v10 = *(ptr_u *)&g_14abce2a8;
        }
        if (v9 == *(uint32_u *)v10 - 1) {
            a1->f0xf4_32 = v8;
        }
        a1->f0xf0_32 = a2->f0x8c_32;
    } else {
        v11 = a2->f0x8c_32;
        a1->f0xf0_32 = v11;
        a1->f0xf4_32 = v11;
    }
    a1->f0x140_64 = a2->f0x90_64;
    sub_144f9b690(a1, 4, (a2->f0xe8_8 & 0x10) >> 4);
    v12 = a2->f0xe8_8;
    if (__builtin_expect(!!((v12 & 8) != 0), 0)) {
        v13 = a2->f0xb8_32;
        a1->f0x13c_32 = v13;
        v14 = a2->f0xe8_8;
    } else {
        v14 = v12;
    }
    v15 = a2->f0xdb_8 != 0;
    v16 = v15 << 5;
    a2->f0xe8_8 = (v14 & 0xdf) | v16;
    v17 = (a2->f0xe9_8 & 0xfb) | (((a1->f0x124_32 != 0) & v15) << 2);
    a2->f0xe9_8 = v17;
    a2->f0xe9_8 = (v17 & 0xfe) | (uint8_t)((int8_t (*)(FD_ANYARGS))sub_144ed92b0)(a1->f0x50_32, v16);
    return;
}

int8_t sub_144ed9290(uint8_t a1)
{
    return a1;
}

void sub_144ed92a0(struct s_144ed92a0_0 *a1, uint8_t a2)
{
    a1->f0x4c_8 = a2;
    return;
}

int8_t sub_144ed92b0(uint8_t a1)
{
    return a1 >> 7;
}

void sub_144ed92c0(struct s_144ed92c0_0 *a1, uint128_t a2)
{
    uint128_t v1;

    __unknown("unlifted vcvtps2ph",   a2,   &v1);
    a1->f0x5c_16 = v1;
    return;
}

void sub_144ed92d0(struct s_144ed92d0_0 *a1, struct s_144ed92d0_1 *a2)
{
    uint64_t rbp;
    uint128_t xmm0;
    float v1, v12, v13, v15, v16, v21, v23;
    uint8_t v2, v4, v5, v9, v10, v18, v22, v25, v27, v30, v31, v33, v36, v37, v38, v40, v42, v43, v44,
        v45, v47, v48;
    bool v3, v20, v26, v39;
    uint32_t v6, v7, v28;
    uint16_t v8;
    uint128_t v11, v14, v17, v24;
    void *v19, *v32;
    int32_t v29;
    int8_t v34;
    uint64_t v35, v41, v46;

    v1 = *(float_u *)&g_14abbef4c;
    v2 = a2->f0xe8_8;
    if (__builtin_expect(!!(!(v1 > 0.0001f)), 0)) {
        v1 = 0.0001f;
    }
    v3 = (v2 & 2) != 0;
    if (v3 && (a1->f0x20c_8 & 4) == 0) {
        v4 = a1->f0x214_8;
    } else {
        v5 = a1->f0x214_8 & 0xfd;
        a1->f0x214_8 = v5;
        v4 = v5;
    }
    a2->f0xe9_8 = (a2->f0xe9_8 & 0xf7) | ((v4 << 2) & 8);
    if ((a1->f0x214_8 & 2) != 0) {
        v7 = a2->f0xc4_16;
        v6 = a1->f0x14c_32;
    } else {
        v8 = a2->f0xc4_16;
        a1->f0x14c_32 = v8;
        v6 = v8;
        v7 = v8;
    }
    v9 = a2->f0xeb_8;
    if (v6 < v7) {
        v10 = 128;
    } else {
        v10 = 0;
    }
    a2->f0xeb_8 = (v9 & 0x7f) | v10;
    ((int16_t (*)(FD_ANYARGS))sub_144ed97a0)(insert128(xmm0, a1->f0x3c_16, 0, 16),   &v11);
    if (__builtin_expect(!!(!v3), 1)) {
        return;
    }
    if (__builtin_expect(!!(0.0001f > as_f32((uint32_t)v11)), 0)) {
        v12 = as_f32((uint32_t)v11) + 0.0001f;
        sub_142bd3720(a1, insert128(v11, as_u32(v12), 0, 32));
    } else {
        v12 = as_f32((uint32_t)v11);
    }
    v13 = 0.033333335f / f32_max_x86(v12, v1);
    __unknown("unlifted vcvtph2ps",   a1->f0x150_16,   &v14);
    v15 = -v12;
    v16 = f32_fma(v15, as_f32((uint32_t)v14), 1.0f);
    if (__builtin_expect(!!(!(v16 > 1e-6f) || !(2.0f > v13)), 0)) {
        sub_144ed97b0(a1, insert128(v14, as_u32(f32_min_x86(f32_max_x86(v16, 1e-6f), 1.0f)), 0, 32));
        __unknown("unlifted vcvtph2ps",   a1->f0x152_16,   &v17);
        sub_144ed97d0(a1, insert128(v17, as_u32(f32_min_x86(f32_max_x86(f32_fma(v15, as_f32((uint32_t)v17), 1.0f), 1e-6f), 1.0f)), 0, 32));
        v18 = a1->f0x20c_8;
        if ((v18 & 4) == 0) {
            v19 = (void *)a1 + 524;
            goto L_b15;
        }
        v20 = (v18 & 8) == 0;
        if ((a2->f0xea_8 & 0x40) == 0) {
            v19 = (void *)a1 + 524;
            goto L_b15;
        }
        v21 = (float)(int32_t)(uint32_t)a2->f0xe6_8;
        if (!(v21 * 0.003921569f > *(float_u *)(g_146166590 + ((uint64_t)v20 << 2)))) {
            v19 = (void *)a1 + 524;
            goto L_b15;
        }
        if ((a1->f0x154_8 & 1) == 0) {
            v19 = (void *)a1 + 524;
            goto L_b15;
        }
        v22 = a2->f0xe8_8;
        a2->f0xe8_8 = v22 | 1;
        v23 = f32_min_x86(v13, 2.0f) * (float)(int32_t)(uint32_t)*(uint8_t *)((a1->f0x20c_8 & 8) != 0 ? (uint64_t)&g_1469c3f06 : (uint64_t)&g_1469c3f07);
        rbp = (rbp & 0xffffffffffffff00) | v22;
        v19 = (void *)a1 + 524;
    } else {
        sub_144ed97b0(a1, insert128(v14, as_u32(f32_min_x86(v16, 1.0f)), 0, 32));
        __unknown("unlifted vcvtph2ps",   a1->f0x152_16,   &v24);
        sub_144ed97d0(a1, insert128(v24, as_u32(f32_min_x86(f32_max_x86(f32_fma(v15, as_f32((uint32_t)v24), 1.0f), 1e-6f), 1.0f)), 0, 32));
        v25 = a1->f0x20c_8;
        if ((v25 & 4) == 0) {
            v19 = (void *)a1 + 524;
            goto L_b15;
        }
        v26 = (v25 & 8) == 0;
        if ((a2->f0xea_8 & 0x40) == 0) {
            v19 = (void *)a1 + 524;
            goto L_b15;
        }
        v21 = (float)(int32_t)(uint32_t)a2->f0xe6_8;
        if (!(v21 * 0.003921569f > *(float_u *)(g_146166590 + ((uint64_t)v26 << 2)))) {
            v19 = (void *)a1 + 524;
            goto L_b15;
        }
        if ((a1->f0x154_8 & 1) == 0) {
            v19 = (void *)a1 + 524;
            goto L_b15;
        }
        v27 = a2->f0xe8_8;
        a2->f0xe8_8 = v27 | 1;
        v23 = v13 * (float)(int32_t)(uint32_t)*(uint8_t *)((a1->f0x20c_8 & 8) != 0 ? (uint64_t)&g_1469c3f06 : (uint64_t)&g_1469c3f07);
        rbp = (rbp & 0xffffffffffffff00) | v27;
        v19 = (void *)a1 + 524;
    }
    v28 = f32_to_i64_trunc(v23);
    v29 = v28 < 255 ? v28 : 255;
    v30 = f32_to_i32_trunc(as_f32((uint32_t)as_u128(expf(f32_fma(v21, 0.010784314f, -2.75f)))) * (float)v29);
    a2->f0xe5_8 = v30;
    if (v30 > 2) {
    } else {
        v31 = (uint8_t)rbp & 0xfe;
        a2->f0xe8_8 = v31;
        v32 = (void *)a2 + 229;
        rbp = (rbp & 0xffffffffffffff00) | v31;
        goto L_b16;
    L_b15:
        v32 = (void *)a2 + 229;
    L_b16:
        *(uint8_t *)v32 = 0;
    }
    if ((*(uint8_t *)v19 & 4) != 0) {
        a1->f0xec_32 = a1->f0xe8_32;
    }
    v33 = a2->f0xe9_8;
    v34 = a2->f0xea_8;
    a2->f0x64_f32 = v12;
    v35 = (uint32_t)((rbp & 0xffffffffffffff00) | v33);
    v36 = v34 < 0;
    v37 = (a2->f0xeb_8 & 0xf8) | ((v33 >> 3) & 1);
    v38 = v33 & 8;
    v39 = v38 == 0;
    v40 = v39 & v36;
    v41 = (v35 & 0xffffffffffffff00) | v40;
    v42 = (v38 >> 3) | v36;
    if (v42 == 0 || v40 != 0) {
        v43 = ((v42 ^ 1) << 1) | (uint8_t)(v41 << 2) | v37;
        a2->f0xeb_8 = v43;
        v44 = (v43 & 0xf7) | ((*(uint8_t *)v19 << 2) & v33 & 8);
    } else {
        a2->f0xeb_8 = v37;
        v45 = v37 & 0xf1;
        v44 = v45 | ((*(uint8_t *)v19 << 2) & v33 & 8);
    }
    a2->f0xeb_8 = v44;
    if (v40 != 0 || (!v39 && (*(uint8_t *)v19 & 2) != 0)) {
        v46 = sub_144e70f40(a1->f0x4c_32);
        v47 = ((uint8_t)v46 != 0) << 5;
    } else {
        v47 = 0;
    }
    v48 = (v44 & 0xdf) | v47;
    a2->f0xeb_8 = v48;
    a2->f0xeb_8 = (v48 & 0xbf) | ((~*(uint8_t *)v19 << 5) & (v33 << 3) & 0x40);
    return;
}

int16_t sub_144ed97a0(float a1)
{
    __unknown("unlifted vcvtph2ps",   (uint16_t)as_u32(a1));
    return as_u32(a1);
}

void sub_144ed97b0(struct s_144ed97b0_0 *a1, uint128_t a2)
{
    uint128_t v1;

    __unknown("unlifted vcvtps2ph",   a2,   &v1);
    a1->f0xa6_16 = v1;
    return;
}

void sub_144ed97d0(struct s_144ed97d0_0 *a1, uint128_t a2)
{
    uint128_t v1;

    __unknown("unlifted vcvtps2ph",   a2,   &v1);
    a1->f0xc4_16 = v1;
    return;
}
