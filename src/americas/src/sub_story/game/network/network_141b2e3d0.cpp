#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b2e3d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400093e0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400eb8c0.h"
#include "americas/src/sub_story/game/audio/audio_1401a1510.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403568b0.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/peds/peds_1408065c0.h"
#include "americas/src/sub_story/game/control/control_140df2510.h"
#include "americas/src/sub_story/game/frontend/frontend_141209310.h"
#include "americas/src/sub_story/game/control/control_14139c410.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ce410.h"
#include "americas/src/sub_story/game/text/text_1418a2810.h"
#include "americas/src/sub_story/game/text/text_1418a2a60.h"
#include "americas/src/sub_story/game/renderer/renderer_1418c2270.h"
#include "americas/src/sub_story/game/audio/audio_1418c9880.h"
#include "americas/src/sub_story/game/system/system_1419364d0.h"
#include "americas/src/sub_story/game/network/network_141a4ff60.h"
#include "americas/src/sub_story/game/audio/audio_141af5b20.h"
#include "americas/src/sub_story/game/audio/audio_144787580.h"
#include "americas/src/sub_story/game/renderer/renderer_1448fb410.h"
#include "americas/src/sub_story/game/renderer/renderer_1448fb7e0.h"
#include "americas/src/sub_story/game/physics/physics_144da54f0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/task/ai_144efb7f0.h"
#include "americas/src/sub_story/game/scene/scene_144efb860.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"
#include "americas/src/sub_story/game/peds/peds_144fe4690.h"
#include "americas/src/sub_story/game/peds/peds_144fe4850.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14518bae0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/task/ai_145251660.h"
#include "americas/src/sub_story/game/system/system_1454dce70.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_1458510f0.h"

uint64_t sub_141b2e3d0(struct class_146698380 *a1, struct class_14669a4c0 *a2)
{
    struct s_141b2e3d0_32 *v1;
    void *v2;
    uint64_t v3, v5;
    uint32_t v4;
    uint8_t local_3b78[8];
    uint8_t local_3b68[15176];

    __chkstk();
    v1 = (struct s_141b2e3d0_32 *)a1->f0x20_64;
    if (a1->f0x1c4_8 == 0) {
        a1->f0x1c0_f32 = f32_min_x86(a1->f0x40_f32 + a1->f0x1c0_f32, 1.0f);
        sub_144da54f0(((struct s_140034e90_1 *)(a1->f0x1430_64)), ((struct s_140034e90_1 *)(a1->f0x1428_64)), 0, ((uint64_t)(&g_14abbebc8)));
        sub_145251660(((struct s_140034e90_1 *)(a1->f0x1430_64)), a1->f0x1c0_32, ((struct s_145251660_2 *)(a1->f0x1420_64)));
        v2 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_14669a4c0 *)((struct class_14669a4c0 *)local_3b78))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint8_t *)(((char *)(v2)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), ((struct s_140034e90_1 *)(a1->f0x1430_64)));
        sub_141b2ec10(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8))));
        sub_1419364d0(((struct class_146696f80 *)(local_3b78)), ((struct s_1419364d0_1 *)(((char *)((void *)a1)) + 5248)));
        *(ptr_u *)local_3b78 = (void *)&g_146696f80;
        sub_144e2aa90(local_3b68);
    }
    sub_141b2e5e0(a1, a2);
    sub_141b31140(a1, 0);
    sub_141b2e5b0(a1);
    sub_141b30950(a1, a2);
    sub_141b31960(a1, ((struct class_146699020 *)(a2)));
    if (v1->f0x2a0_8 == 1) {
        sub_1448fb410(a1, a2, __noarg);
    }
    sub_141b2e9d0(a1, a2);
    *(uint8_t *)local_3b78 = 0;
    if (__builtin_expect(!!((a1->f0x60_8 & 0xfe) != 2), 0)) {
        ((void (*)(FD_ANYARGS))sub_1458510f0)(a1, a2, local_3b78,   &v3);
        if ((uint8_t)v3 != 0) {
            a1->f0x61_8 = 2;
            a1->f0x62_8 = a1->f0x62_8 | 2;
        }
    }
    v4 = -(uint32_t)*(uint8_t *)local_3b78 & 0x4000;
    a1->f0x1e8_32 = (a1->f0x1e8_32 & 0xffffbfff) | v4;
    if (__builtin_expect(!!(a1->f0x1c0_f32 >= 1.0f), 0)) {
        a1->f0x1c4_8 = 1;
        a1->f0x1c0_32 = 0x3f800000;
        sub_1454dce70(((char *)((void *)a1)) + 5160, 0);
        v5 = ((uint64_t)(sub_1454dce70(((char *)((void *)a1)) + 5152, 0)));
    } else {
        v5 = v4;
    }
    return v5;
}

void sub_141b2e5b0(struct class_146698380 *a1)
{
    v256_t v1;

    v1 = *(v256_u *)(((char *)((void *)a1)) + 192);
    *(v256_u *)(((char *)((void *)a1)) + 288) = *(v256_u *)(((char *)((void *)a1)) + 224);
    *(v256_u *)(((char *)((void *)a1)) + 256) = v1;
    return;
}

void sub_141b2e5e0(struct class_146698380 *a1, struct class_14669a4c0 *a2)
{
    sub_141b2e630(((struct s_141b2e630_0 *)(((char *)((void *)a1)) + 672)), a2);
    sub_141b2e630(((struct s_141b2e630_0 *)(((char *)((void *)a1)) + 1792)), a2);
    sub_141b2e630(((struct s_141b2e630_0 *)(((char *)((void *)a1)) + 2912)), a2);
    sub_141b2e630(((struct s_141b2e630_0 *)(((char *)((void *)a1)) + 4032)), a2); return;
}

void sub_141b2e630(struct s_141b2e630_0 *a1, struct class_14669a4c0 *a2)
{
    int32_t v1, v23;
    uint128_t v2, v3, v4, v5, v6, v12, v14, v15, v16, v17, v18, v19, v20, v21, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v39, v40, v41, v42, v43, v44, v45, v46;
    uint64_t v7, v8;
    uint8_t v9, v22;
    void *v10, *v11, *v13;
    float v36, v37;
    uint32_t v38;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[12];
    uint8_t local_f8[48];

    v1 = a1->f0x400_32;
    if (v1 == 0) {
        v2 = 0;
        v3 = 0;
        v4 = 0;
        v5 = 0;
        v6 = 0;
    } else {
        v7 = (int64_t)v1 << 6;
        v8 = 0;
        v6 = 0;
        v5 = 0;
        v2 = 0;
        v4 = 0;
        v3 = 0;
        v9 = 0;
        do {
            v10 = ((char *)((void *)a1)) + v8;
            v11 = ((char *)(v10)) + 272;
            v12 = *(uint128_t *)v11;
            v13 = ((char *)(v10)) + 288;
            v14 = *(uint128_t *)v13;
            v15 = v_shuffle32x4(v_fmul32x4(v12, v14), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v6 = v_fmuladd32x4(v17, *(uint128_u *)(((char *)(v10)) + 256), v6);
            local_148 = v14;
            local_138 = v12;
            v5 = v_fadd32x4(v17, v5);
            sub_14518c0a0(local_f8, &local_138, &local_148);
            v18 = *(uint128_t *)local_f8;
            v19 = *(uint32_u *)(((char *)(v10)) + 304);
            v2 = v_fadd32x4(v2, v18);
            v4 = v_fadd32x4(v_fsub32x4(v4, v18), *(uint128_u *)v11);
            v3 = v_fadd32x4(v3, v_shuffle32x4(v19, v19, 0, 0, 0, 0));
            sub_1415d4170(((struct class_146699020 *)(a2)), &local_128);
            v20 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)v13, local_128), 0, 0, 1, 2, 7);
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v8 = v8 + 64;
            v22 = v9 | (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))) > 0.7f);
            v9 = v22;
        } while (v7 != v8);
        if ((v22 & 1) != 0) {
            a1->f0xe8_32 = 0;
        }
    }
    v23 = a1->f0x400_32;
    if (__builtin_expect(!!(v23 > 0), 0)) {
        v24 = (uint128_t)as_u32((float)v23);
        v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
        v26 = rcpps(v25);
        v27 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = rsqrtps(v29);
        v31 = v_fmul32x4(v_fmul32x4(v3, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v26, v25, u128(0xbf800000bf800000, 0xbf800000bf800000))), v26, v26)), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v29) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v29));
        v32 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v33 = rcpps(v31);
        v34 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v35 = v_fmuladd32x4(v31, v33, u128(0xbf800000bf800000, 0xbf800000bf800000));
        v36 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)));
        v37 = as_f32(rsqrtss(as_u32(v36)));
        v38 = v_select32x4(insert128(v31, (uint32_t)-(int32_t)(as_f32((uint32_t)v31) == 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(v35, as_u32(f32_fma(-as_f32((uint32_t)v35), as_f32((uint32_t)v33), as_f32((uint32_t)v33)) * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v36) & as_u32(f32_fma(f32_fma(v37 * v37 * v36, -0.5f, 0.5f), v37, v37) * v36))), 0, 32));
    } else {
        v38 = 0x3f800000;
    }
    a1->f0x43c_32 = v38;
    v39 = rcpps(v5);
    *(uint128_t *)(((char *)((void *)a1)) + 1056) = v_fcmp_une32x4(v5, v5 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v5, v39, u128(0xbf800000bf800000, 0xbf800000bf800000))), v39, v39), v6);
    sub_141af6940(a2, local_108);
    v40 = *(uint32_u *)local_108;
    v41 = *(uint32_u *)&local_108[4];
    v42 = *(uint32_u *)&local_108[8];
    a2->vt->vf17(a2, local_f8);
    v43 = v_fmuladd32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), *(uint128_u *)&local_f8[32], v_fmuladd32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), *(uint128_u *)&local_f8[16], v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), *(uint128_u *)local_f8)));
    v44 = v_shuffle32x4(v43, v43, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    a2->vt->vf18(a2, &local_118, 1);
    v45 = v_fmul32x4(v44, local_118);
    v46 = rcpps(v45);
    a1->f0x438_f32 = f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v46, v45, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v46), as_f32((uint32_t)v46)) * as_f32((uint32_t)v5);
    return;
}

void sub_141b2e9d0(struct class_146698380 *a1, struct class_14669a4c0 *a2)
{
    uint8_t v1, v6;
    struct s_141b2e9d0_32 *v2;
    uint64_t v3, v11, v19;
    void *v4, *v5, *v7, *v16, *v18;
    uint128_t v8, v9, v10, v14;
    uint16_t v12;
    uint32_t v13, v15, v17;
    struct s_141b2e9d0_35 *v20;
    uint8_t local_c9;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[26];
    uint128_t local_98;
    uint128_t local_88;

    v1 = a1->f0x60_8;
    v2 = (struct s_141b2e9d0_32 *)a1->f0x20_64;
    local_c0 = (uint64_t)a1 + 384;
    local_c8 = (uint64_t)a1 + 320;
    local_c9 = v1 & 0xfe;
    v3 = 0;
    v4 = ((char *)((void *)a1)) + 1784;
    v5 = ((char *)((void *)a1)) + 5568;
    do {
        v6 = *(uint8_t *)(sub_14139c410(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + v3 + 74);
        *(ptr_u *)&local_b8[8] = a2;
        v7 = ((char *)(v4)) - 1112;
        *(uint8_t *)&local_b8[16] = v6;
        *(uint16_u *)&local_b8[24] = v3;
        *(ptr_u *)local_b8 = (void *)&g_14669deb0;
        if (__builtin_expect(!!(a1->f0x1c4_8 == 0), 0)) {
            local_98 = *(uint128_t *)v5;
            sub_141b2ec20(((struct s_1400525e0_33 *)(v7)), &local_98);
        }
        v8 = v2->f0x238_32;
        v9 = *(uint32_u *)(sub_141b2ec10(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 472);
        v10 = v_shuffle32x4(*(uint128_u *)(((char *)((void *)v2)) + 564), v8, 0, 4, 2, 3);
        v11 = sub_141b2ec10(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8))));
        v12 = *(uint16_u *)&local_b8[24];
        v13 = (uint32_t)v12 & 0xfffffffd;
        v14 = v_shuffle32x4(*(uint128_u *)(v11 + 472), v9, 0, 4, 2, 3);
        *(uint64_u *)(((char *)(v4)) - 904) = v_select32x4(v_shl32x4(insert128((uint128_t)(uint32_t)(((uint64_t)v13 & 0xffffffffffffff00) | (uint8_t)(v13 == 1)), (uint8_t)(v12 < 2), 32, 8), 31), v_fmuladd32x4(v_fneg32x4(v14), v10, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v14, v10));
        *(uint32_u *)(((char *)(v4)) - 896) = 0;
        v15 = *(uint32_u *)(((char *)(v4)) - 1104);
        v16 = (void *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
        v17 = a1->f0x40_32;
        v18 = (void *)local_c8;
        local_88 = *(uint128_t *)local_c0;
        v19 = sub_141b2ec70(((struct s_141b2ec70_0 *)(v7)), ((struct class_14669deb0 *)(local_b8)), v18, &local_88, v17, ((uint64_t)(v16)));
        if (local_c9 != 2) goto continue_b7;
        if (((v15 == 1) & ((uint8_t)v19 ^ 1)) == 0) {
            v20 = ((struct s_140df5050_90 *)(*(ptr_u *)v4));
            if (v20 != NULL && v20->f0x66_8 != 0) goto continue_b7;
        }
        a1->f0x1f0_32 = a1->f0x1f0_32 & ~((uint32_t)4 << ((uint8_t)v3 & 0x1f));
    continue_b7:
        v3 = v3 + 1;
        v4 = ((char *)(v4)) + 1120;
        v5 = ((char *)(v5)) + 16;
    } while (v3 != 4);
    a1->f0x1cc_f32 = a1->f0x1cc_f32 + a1->f0x40_f32;
    return;
}

uint64_t sub_141b2ec10(struct s_144efb860_0 *a1)
{
    return sub_144efb7f0(a1, 2);
}

void sub_141b2ec20(struct s_141b2ec20_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6;

    v1 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)(((char *)((void *)a1)) + 64));
    v2 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)(((char *)((void *)a1)) + 16)), 0, 0, 1, 2, 7);
    v3 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)(((char *)((void *)a1)) + 32)), 0, 0, 1, 2, 7);
    v4 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)(((char *)((void *)a1)) + 48)), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v3, 0, 2, 4, 6), v_shuffle32x4(v4, v3, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v2, v3, 0, 2, 4, 6), v_shuffle32x4(v2, v3, 1, 3, 5, 7));
    *(uint128_t *)(((char *)((void *)a1)) + 112) = v_fadd32x4(v_shuffle32x4(v6, v5, 0, 2, 4, 6), v_shuffle32x4(v6, v5, 1, 3, 5, 7));
    a1->f0x78_32 = 0;
    return;
}

int8_t sub_141b2ec70(struct s_141b2ec70_0 *a1, struct class_14669deb0 *a2, void *a3, void *a4, uint32_t a5, uint64_t a6)
{
    v256_t v1;
    struct s_141b2ec70_32 *v2, *v4, *v24, *v40;
    uint32_t v3, v23, v39, v56;
    uint128_t v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v22, v25, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v38, v41, v43, v44, v45, v46, v47, v48, v49, v50, v51,
        v52, v58;
    uint64_t v7, v21, v26, v37, v42, v53, v59, v64;
    struct s_141b2ec70_34 *v54;
    float v55, v61;
    struct s_141b2ec70_36 *v57;
    struct s_144787580_0 *v60;
    uint16_t v62;
    uint8_t v63;
    void *v65;
    uint8_t local_e8[32];
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[16];

    v1 = *(v256_u *)a3;
    v2 = (struct s_141b2ec70_32 *)a2->f0x8_64;
    *(v256_u *)(((char *)((void *)a1)) + 48) = *(v256_u *)(((char *)(a3)) + 32);
    *(v256_u *)(((char *)((void *)a1)) + 16) = v1;
    sub_14505efe0(((struct class_14669edf0 *)(a2)), ((struct s_144dfbe50_1 *)(local_e8)), 0);
    v3 = *(uint32_u *)&local_e8[8];
    v4 = (struct s_141b2ec70_32 *)a2->f0x8_64;
    if (__builtin_expect(!!(v3 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v4->f0x8_64)))), 0)) {
        v5 = u128(0x3f80000000000000, 0x0);
        v6 = 0;
    } else {
        v7 = VCALL(v4, 30)(v4, v3);
        VCALL(v4, 33)(v4, (uint32_t)v7, local_e8);
        v5 = *(uint128_t *)local_e8;
        v6 = *(uint128_t *)&local_e8[16];
    }
    v8 = v_fadd32x4(v5, v5);
    v9 = v_shuffle32x4(v5, v5, 3, 3, 7, 7);
    v10 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v11 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
    v12 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
    v13 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
    v14 = v_fmuladd32x4(v11, v8, v_fmul32x4(v12, v9));
    v15 = v_fmuladd32x4(v_fneg32x4(v9), v13, v_fmul32x4(v10, v8));
    v16 = v_fmuladd32x4(v_fneg32x4(v13), v11, v_fneg32x4(v_fmuladd32x4(v10, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v17 = v_shuffle32x4(v14, v15, 0, 5, 2, 3);
    a2->vt->vf12(a2, local_e8, v17, v15);
    v18 = *(uint32_u *)local_e8;
    v19 = *(uint32_u *)&local_e8[4];
    v20 = *(uint32_u *)&local_e8[8];
    *(uint128_t *)(((char *)((void *)a1)) + 144) = v_fmuladd32x4(v_shuffle32x4(v16, v17, 4, 5, 2, 3), v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v14, v_shuffle32x4(v15, v16, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v15, v_shuffle32x4(v16, v14, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v18, v18, 0, 0, 0, 0), v6)));
    v21 = sub_141b2ec10(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(a2->f0x8_64 + 0x3b30) + 8))));
    v22 = *(uint128_t *)(v21 + ((int64_t)((int32_t (*)(FD_ANYARGS))a2->vt->vf1)(a2)   << 4) + 240);
    sub_14505efe0(((struct class_14669edf0 *)(a2)), ((struct s_144dfbe50_1 *)(local_e8)), 0);
    v24 = (struct s_141b2ec70_32 *)a2->f0x8_64;
    v23 = *(uint32_u *)&local_e8[8];
    if (v23 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v24->f0x8_64)))) {
        v25 = u128(0x3f80000000000000, 0x0);
    } else {
        v26 = VCALL(v24, 30)(v24, v23);
        VCALL(v24, 33)(v24, (uint32_t)v26, local_e8);
        v25 = *(uint128_t *)local_e8;
    }
    v27 = v_fadd32x4(v25, v25);
    v28 = v_shuffle32x4(v25, v25, 3, 3, 7, 7);
    v29 = v_shuffle32x4(v25, v25, 1, 2, 4, 7);
    v30 = v_shuffle32x4(v25, v25, 2, 0, 5, 7);
    v31 = v_shuffle32x4(v27, v27, 1, 2, 4, 7);
    v32 = v_shuffle32x4(v27, v27, 2, 0, 5, 7);
    v33 = v_fmuladd32x4(v30, v27, v_fmul32x4(v31, v28));
    v34 = v_fmuladd32x4(v_fneg32x4(v28), v32, v_fmul32x4(v29, v27));
    v35 = v_fmuladd32x4(v_fneg32x4(v32), v30, v_fneg32x4(v_fmuladd32x4(v29, v31, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v36 = (uint32_t)v22;
    *(uint128_t *)(((char *)((void *)a1)) + 160) = v_fmuladd32x4(v_shuffle32x4(v35, v_shuffle32x4(v33, v34, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v33, v_shuffle32x4(v34, v35, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v34, v_shuffle32x4(v35, v33, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v36, v36, 0, 0, 0, 0))));
    v37 = sub_141b2ec10(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(a2->f0x8_64 + 0x3b30) + 8))));
    v38 = *(uint128_t *)(v37 + ((int64_t)((int32_t (*)(FD_ANYARGS))a2->vt->vf1)(a2)   << 4) + 304);
    sub_14505efe0(((struct class_14669edf0 *)(a2)), ((struct s_144dfbe50_1 *)(local_e8)), 0);
    v39 = *(uint32_u *)&local_e8[8];
    v40 = (struct s_141b2ec70_32 *)a2->f0x8_64;
    if (v39 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v40->f0x8_64)))) {
        v41 = u128(0x3f80000000000000, 0x0);
    } else {
        v42 = VCALL(v40, 30)(v40, v39);
        VCALL(v40, 33)(v40, (uint32_t)v42, local_e8);
        v41 = *(uint128_t *)local_e8;
    }
    v43 = v_fadd32x4(v41, v41);
    v44 = v_shuffle32x4(v41, v41, 1, 2, 4, 7);
    v45 = v_shuffle32x4(v41, v41, 3, 3, 7, 7);
    v46 = v_shuffle32x4(v41, v41, 2, 0, 5, 7);
    v47 = v_shuffle32x4(v43, v43, 1, 2, 4, 7);
    v48 = v_shuffle32x4(v43, v43, 2, 0, 5, 7);
    v49 = v_fmuladd32x4(v46, v43, v_fmul32x4(v47, v45));
    v50 = v_fmuladd32x4(v_fneg32x4(v45), v48, v_fmul32x4(v44, v43));
    v51 = v_fmuladd32x4(v_fneg32x4(v48), v46, v_fneg32x4(v_fmuladd32x4(v44, v47, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v52 = (uint32_t)v38;
    *(uint128_t *)(((char *)((void *)a1)) + 176) = v_fmuladd32x4(v_shuffle32x4(v51, v_shuffle32x4(v49, v50, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v38, v38, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v49, v_shuffle32x4(v50, v51, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v38, v38, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v50, v_shuffle32x4(v51, v49, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v52, v52, 0, 0, 0, 0))));
    if (a2->f0x18_16 > 1) {
        v53 = 2;
    } else {
        v54 = ((struct s_1419364d0_38 *)(*(ptr_u *)*(uint64_u *)(a2->f0x8_64 + 0x3b30)));
        if (*(uint8_t *)(((char *)(sub_141209310(((void *)(v54->f0x68_64)), v54->f0x7c_8))) + 12) != 0) {
            v53 = 3;
        } else {
            v53 = 2;
        }
    }
    v55 = as_f32(a5);
    sub_14505efe0(((struct class_14669edf0 *)(a2)), ((struct s_144dfbe50_1 *)(local_e8)), v53);
    v56 = *(uint32_u *)&local_e8[8];
    v57 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_e8));
    if (v56 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v57->f0x8_64)))) {
        v58 = 0;
    } else {
        v59 = VCALL(v57, 30)(v57, v56);
        VCALL(v57, 33)(v57, (uint32_t)v59, local_e8);
        v58 = *(uint128_t *)&local_e8[16];
    }
    *(uint128_t *)(((char *)((void *)a1)) + 192) = v58;
    v60 = (struct s_144787580_0 *)a6;
    v61 = a1->f0xe8_f32;
    a1->f0x0_8 = 0.05f > v61;
    a1->f0xe8_f32 = v61 + v55;
    if (__builtin_expect(!!(a1->f0x8_32 == 1), 0)) {
        local_b8 = *(uint128_t *)a4;
        v62 = a2->f0x18_16;
        v63 = *(uint8_t *)(v62 + sub_14139c410(((struct class_146696f80 *)(*(uint64_u *)(v2->f0x3b30_64 + 8)))) + 74);
        *(ptr_u *)&local_e8[8] = v2;
        *(uint8_t *)&local_e8[16] = v63;
        *(uint16_u *)&local_e8[24] = v62;
        *(ptr_u *)local_e8 = (void *)&g_14669deb0;
        sub_141b2fbf0(a1, local_a8, ((struct class_146699e40 *)(a2->f0x8_64)), ((struct class_14669deb0 *)(local_e8)), ((uint64_t)(&local_b8)), v55);
        v64 = (uint64_t)local_a8;
    } else {
        sub_141b2f220(((struct s_141b2f220_0 *)(a1)), ((struct class_14669deb0 *)(local_e8)), v55);
        v64 = (uint64_t)local_e8;
    }
    v65 = ((char *)((void *)a1)) + 128;
    local_c8 = *(uint128_t *)v65;
    *(uint128_t *)v65 = *(uint128_t *)v64;
    sub_141b2f400(((struct s_141b2f400_0 *)(a1)), a2, &local_c8, v60);
    return a1->f0x8_32 == 1;
}

void *class_14669deb0::vf12(void *a2)
{
    uint64_t v1;

    v1 = sub_141b2ec10(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(this->f0x8_64 + 0x3b30) + 8))));
    *(uint128_t *)a2 = *(uint128_t *)(v1 + ((int64_t)((int32_t (*)(FD_ANYARGS))this->vt->vf1)(this)   << 4) + 176);
    return a2;
}

void sub_141b2f220(struct s_141b2f220_0 *a1, struct class_14669deb0 *a2, uint128_t a3)
{
    struct s_141b2f220_32 *v1;
    float v2, v14, v16, v31, v32;
    uint128_t v3, v6, v7, v8, v9, v10, v11, v12, v13, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30;
    uint32_t v4, v33;
    void *v5;

    a1->f0x444_32 = 0;
    v1 = (struct s_141b2f220_32 *)a1->f0x458_64;
    v2 = as_f32((uint32_t)a3) * v1->f0x50_f32;
    v3 = insert128(a3, as_u32(v2), 0, 32);
    v4 = v1->f0x60_32;
    if (__builtin_expect(!!(v4 != 1), 0)) {
        if (v4 == 2) {
            v5 = ((char *)((void *)a1)) + 80;
            v6 = *(uint128_t *)v5;
            v7 = (uint128_t)as_u32(v2 * v2);
            v8 = v_fsub32x4(v_fadd32x4(*(uint128_t *)(((char *)((void *)a1)) + 112), *(uint128_u *)(((char *)((void *)a1)) + 208)), v6);
            v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = rsqrtps(v11);
            v13 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8);
            *(uint128_t *)v5 = v_fadd32x4(v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v11), v_fmul32x4(v13, v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2), 0, 0, 0, 0)), v_select32x4(v_fcmp_olt32x4(v11, 0), v_fmul32x4(v13, 0), v8)), v6);
        }
    } else {
        v14 = a1->f0x58_f32;
        v15 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
        v16 = a1->f0x78_f32 + a1->f0xd8_f32 - v14;
        a1->f0x58_f32 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v16 < as_f32((uint32_t)v15)), v15, insert128(a3, as_u32(f32_min_x86(v2, v16)), 0, 32))) + v14;
    }
    *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    v17 = *(uint32_u *)a2;
    v18 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    v19 = *(uint32_u *)(((char *)((void *)a2)) + 4);
    v20 = *(uint128_t *)(((char *)((void *)a1)) + 32);
    v21 = a2->f0x8_32;
    v22 = v_fmuladd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 48), v_fmuladd32x4(v20, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(v18, v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 64))));
    *(uint128_t *)a2 = v22;
    v23 = v_fsub32x4(v22, *(uint128_u *)(((char *)((void *)a1)) + 144));
    v24 = v_shuffle32x4(v_fmul32x4(v23, v18), 0, 0, 1, 2, 7);
    v25 = v_shuffle32x4(v_fmul32x4(v23, v20), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v24, v25, 0, 2, 4, 6), v_shuffle32x4(v24, v25, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(0, v25, 0, 2, 4, 6), v_shuffle32x4(0, v25, 1, 3, 5, 7));
    v28 = v_fadd32x4(v_shuffle32x4(v26, v27, 0, 2, 4, 6), v_shuffle32x4(v26, v27, 1, 3, 5, 7));
    v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)));
    v32 = as_f32(rsqrtss(as_u32(v31)));
    v33 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v31), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v32 * v32 * v31, -0.5f, 0.5f), v32, v32) * v31), 0, 32);
    a1->f0xec_32 = v33;
    a1->f0xf0_32 = v33;
    return;
}

void sub_141b2f400(struct s_141b2f400_0 *a1, struct class_14669deb0 *a2, void *a3, struct s_144787580_0 *a4)
{
    uint32_t v1, v5, v8, v69, v70, v71, v72, v73;
    struct s_141b2f400_33 *v2, *v21;
    uint64_t v3, v11, v60, v68, v76;
    struct s_141b2f400_35 *v4;
    uint128_t v6, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v23, v24, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v51, v52, v53, v54, v55, v56, v57, v58, v59, v61, v62, v63, v64, v66, v67;
    struct s_141b2f400_37 *v7;
    struct s_141b2f400_32 *v22, *v65, *v74;
    float v25, v26, v27;
    void *v75;
    uint128_t local_128;
    uint32_t local_110;
    uint32_t local_10c;
    uint128_t local_108;
    uint8_t local_f8[48];
    uint8_t local_b8[16];
    uint8_t local_98[12];

    v1 = a2->f0x18_16 < 2 ? (uint32_t)0x3ec4d464 : 0x6fd850e7;
    if (__builtin_expect(!!(*(uint8_t *)(a1->f0x458_64 + 102) != 1), 0)) {
        sub_144ffb0b0(a4, v1, 0); return;
    }
    sub_144ffb0b0(a4, v1, 1);
    v2 = (struct s_141b2f400_33 *)a2->f0x8_64;
    sub_144e4e150(a4, 0x5d959247, 0);
    if (a2->f0x18_16 > 1) {
        v3 = 2;
    } else {
        v4 = ((struct s_1419364d0_38 *)(*(ptr_u *)*(uint64_u *)(a2->f0x8_64 + 0x3b30)));
        if (*(uint8_t *)(((char *)(sub_141209310(((void *)(v4->f0x68_64)), v4->f0x7c_8))) + 12) != 0) {
            v3 = 3;
        } else {
            v3 = 2;
        }
    }
    sub_14505efe0(((struct class_14669edf0 *)(a2)), ((struct s_144dfbe50_1 *)(local_f8)), v3);
    v5 = *(uint32_u *)&local_f8[8];
    *(uint64_u *)local_b8 = *(uint64_u *)local_f8;
    *(uint32_u *)&local_b8[8] = v5;
    sub_14505ef20(((struct s_14001cf40_32 *)(local_b8)), ((struct s_14001cf40_32 *)(local_98)));
    v6 = *(uint128_t *)a3;
    v7 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_98));
    v8 = *(uint32_u *)&local_98[8];
    if (v8 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v7->f0x8_64)))) {
        v9 = 0;
        v10 = u128(0x3f80000000000000, 0x0);
    } else {
        v11 = VCALL(v7, 30)(v7, v8);
        VCALL(v7, 33)(v7, (uint32_t)v11, local_f8);
        v9 = *(uint128_t *)&local_f8[16];
        v10 = *(uint128_t *)local_f8;
    }
    v12 = v_fsub32x4(v6, v9);
    v13 = v_shuffle32x4(v10 ^ u128(0x8000000080000000, 0x8000000080000000), v10, 0, 1, 2, 7);
    v14 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
    v15 = v_shuffle32x4(v13, v13, 2, 0, 5, 7);
    v16 = v_fneg32x4(v15);
    v17 = v_fmuladd32x4(v16, v_shuffle32x4(v12, v12, 1, 2, 4, 7), v_fmul32x4(v14, v_shuffle32x4(v12, v12, 2, 0, 5, 7)));
    v18 = v_fadd32x4(v17, v17);
    v19 = v_fmuladd32x4(v16, v_shuffle32x4(v18, v18, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 0, 5, 7), v14));
    v20 = v_fadd32x4(v_fmuladd32x4(v18, v_shuffle32x4(v10, v10, 3, 3, 7, 7), v12), v19);
    a2->vt->vf11(a2, local_b8, v15, v19);
    v21 = (struct s_141b2f400_33 *)a2->f0x8_64;
    VCALL(v21, 17)(v21, local_f8);
    v22 = (struct s_141b2f400_32 *)a1->f0x458_64;
    v23 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = (*(float_u *)&local_f8[28] + 1.0f) * *(float_u *)local_b8;
    v26 = v25 * 10.0f;
    v27 = v25 * v22->f0x54_f32;
    v28 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v29 = rsqrtps(v28);
    v30 = (uint128_t)as_u32(v26 * v26);
    v31 = (uint128_t)as_u32(v27 * v27);
    v32 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v20);
    local_108 = v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v28), v_fmul32x4(v32, v_shuffle32x4((uint128_t)as_u32(v26), (uint128_t)as_u32(v26), 0, 0, 0, 0)), v_select32x4(v_fcmp_olt32x4(v28, v_shuffle32x4(v31, v31, 0, 0, 0, 0)), v_fmul32x4(v32, v_shuffle32x4((uint128_t)as_u32(v27), (uint128_t)as_u32(v27), 0, 0, 0, 0)), v20));
    local_128 = u128(0x3f80000000000000, 0x0);
    if (__builtin_expect(!!(v22->f0x28_32 == 0xa2f8048), 0)) {
        sub_1448fb7e0(local_f8, a2);
        v33 = *(uint128_t *)local_f8;
        v34 = *(uint128_t *)&local_f8[16];
        v35 = *(uint128_t *)&local_f8[32];
        v36 = v_shuffle32x4(v35, v_shuffle32x4(v33, v34, 0, 5, 2, 3), 4, 5, 2, 3);
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 2, 0, 5, 6), v_shuffle32x4(v36, v36, 1, 2, 4, 5));
        v38 = v_fadd32x4(v37, v_shuffle32x4(v36, v36, 0, 1, 6, 4));
        v39 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v36, v37), v38, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v40 = rsqrtps(v39);
        v41 = v_shuffle32x4(v_shuffle32x4(v34, v35, 4, 5, 2, 3), v33, 2, 0, 5, 4);
        v42 = v_shuffle32x4(v_shuffle32x4(v33, v34, 4, 5, 2, 3), v35, 0, 5, 2, 3);
        v43 = v_shuffle32x4(v42, v42, 1, 2, 4, 4);
        v44 = v_fadd32x4(v41, v43);
        v45 = v_fsub32x4(v41, v43);
        v46 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40));
        v47 = *(uint32_u *)&local_f8[40];
        v48 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
        v49 = v_shuffle32x4(v44, v45, 4, 1, 2, 3);
        v50 = v_shuffle32x4(v44, v45, 0, 5, 2, 3);
        v51 = (uint32_t)v46;
        v52 = *(uint32_u *)local_f8;
        v53 = v_shuffle32x4(v52, v52, 0, 0, 0, 0);
        v54 = *(uint32_u *)&local_f8[20];
        v55 = v_shuffle32x4(v54, v54, 0, 0, 0, 0);
        v56 = v_select32x4(v_fcmp_olt32x4(v55, v48) & v_fcmp_olt32x4(v53, v48), v_fmul32x4(v_shuffle32x4(v46, v46, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v44, v45, 1, 0, 6, 6), v39, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v53, v55), v_fmul32x4(v_shuffle32x4(v46, v46, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v50, v50, 1, 2), v39, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v49, v49, 0, 2, 5, 4), v39, 4, 1, 2, 3))));
        v57 = (uint32_t)v_fcmp_olt32x4(0, v38);
        v58 = v_select32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v46, v46, 3, 3, 7, 7), v_shuffle32x4(v45, v39, 0, 1, 2, 7)), v56);
        if (v8 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v7->f0x8_64)))) {
            v59 = u128(0x3f80000000000000, 0x0);
        } else {
            v60 = VCALL(v7, 30)(v7, v8, v56, 0.0);
            VCALL(v7, 33)(v7, (uint32_t)v60, local_b8);
            v59 = *(uint128_t *)local_b8;
        }
        v61 = v58 ^ u128(0x8000000080000000, 0x8000000080000000);
        v62 = (uint32_t)v59;
        v63 = v_shuffle32x4(v61, v58, 0, 5, 2, 7);
        v64 = v_shuffle32x4(v61, v58, 4, 1, 2, 7);
        local_128 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v59, v59, 2, 2, 6, 6)), v_shuffle32x4(v64, v64, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v59, v59, 1, 1, 5, 5), v_shuffle64x2(v58, v61, 1, 2), v_fmuladd32x4(v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_shuffle32x4(v63, v63, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v59, v59, 3, 3, 7, 7), v58))))));
        v22 = (struct s_141b2f400_32 *)a1->f0x458_64;
    }
    if (!(a2->f0x18_16 > 1)) {
        sub_144e4e110(a4, 0xc0e7d5f3, v22->f0x28_32);
        sub_144e4e110(a4, 0x5e8d3d56, *(uint32_u *)(a1->f0x458_64 + 32));
        sub_144fe4850(a4, ((uint32_t)a2->f0x18_16 & 0xfffd) == 0 ? (uint32_t)0x40d6788e : 0xcdbfd2b8, &local_128);
        sub_144e4df00(a4, 0xfe266284, *(uint32_u *)(a1->f0x458_64 + 92));
        v74 = (struct s_141b2f400_32 *)a1->f0x458_64;
        if (__builtin_expect(!!(v74->f0x65_8 == 1), 0)) {
            v75 = ((char *)((void *)v74)) + 16;
        } else {
            v76 = sub_141b2ec10(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(a2->f0x8_64 + 0x3b30) + 8))));
            v75 = (void *)(v76 + ((int64_t)((int32_t (*)(FD_ANYARGS))a2->vt->vf1)(a2)   << 4) + 176);
        }
        *(uint128_t *)local_f8 = *(uint128_t *)v75;
        sub_144fe4690(a4, 0x9d3d24d5, local_f8);
        sub_1401a1510(v7, v8, ((uint64_t)(&local_10c)));
        sub_141b2fb80(a4, 0x64a1aebe, local_10c);
        v69 = a2->f0x18_16;
        v70 = 0x665d85c8;
        v71 = 0xc531fe02;
        v72 = 0xa70856ea;
        v73 = 0xb0087e7f;
    } else {
        sub_144e4e110(a4, 0x98b3e649, v22->f0x24_32);
        sub_144e4e110(a4, 0xa28481fe, *(uint32_u *)(a1->f0x458_64 + 40));
        sub_144e4e110(a4, 0x573537cd, *(uint32_u *)(a1->f0x458_64 + 32));
        sub_144fe4850(a4, ((uint32_t)a2->f0x18_16 & 0xfffd) == 0 ? (uint32_t)0xd2eb1479 : 0x79aa2c9a, &local_128);
        sub_144e4df00(a4, 0xac706d48, *(uint32_u *)(a1->f0x458_64 + 92));
        v65 = (struct s_141b2f400_32 *)a1->f0x458_64;
        if (__builtin_expect(!!(v65->f0x65_8 == 1), 0)) {
            v66 = *(uint128_t *)(((char *)((void *)v65)) + 16);
            v67 = *(uint32_u *)(sub_141b2ec10(((struct class_146696f80 *)(*(uint64_u *)(v2->f0x3b30_64 + 8)))) + 472);
            *(uint128_t *)local_f8 = v_fmul32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0), v66);
        } else {
            v68 = sub_141b2ec10(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(a2->f0x8_64 + 0x3b30) + 8))));
            *(uint128_t *)local_f8 = *(uint128_t *)(v68 + ((int64_t)((int32_t (*)(FD_ANYARGS))a2->vt->vf1)(a2)   << 4) + 176);
        }
        sub_144fe4690(a4, 0x5097d7e8, local_f8);
        sub_1401a1510(v7, v8, ((uint64_t)(&local_110)));
        sub_141b2fb80(a4, 0x3b78e76a, local_110);
        v69 = a2->f0x18_16;
        v70 = 0xb1a228e0;
        v71 = 0x8d5b07ad;
        v72 = 0x88f39c5a;
        v73 = 0xe5bce46b;
    }
    sub_144fe4690(a4, (v69 & 0xfffd) == 0 ? v71 : v70, &local_108);
    sub_144e4df00(a4, v72, *(uint32_u *)(a1->f0x458_64 + 88));
    sub_144e4df00(a4, v73, *(uint32_u *)(a1->f0x458_64 + 84));
    return;
}

uint64_t sub_141b2fb80(struct s_144787580_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t local_8;

    local_8 = 0;
    return sub_144787580(a1, a2, ((struct s_140005030_32 *)(&local_8)), a3);
}

void *class_14669deb0::vf11(void *a2)
{
    uint64_t v1;
    uint128_t v2;

    v1 = sub_141b2ec10(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(this->f0x8_64 + 0x3b30) + 8))));
    v2 = *(uint32_u *)(v1 + ((int64_t)((int32_t (*)(FD_ANYARGS))this->vt->vf1)(this)   << 2) + 432);
    *(uint128_t *)a2 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    return a2;
}

void sub_141b2fbf0(struct s_141b2fbf0_0 *a1, void *a2, struct s_141b2fbf0_2 *a3, struct class_14669deb0 *a4, uint64_t a5, uint32_t a6)
{
    float v1, v2, v3, v22, v23, v24, v25, v26, v27, v29, v30, v31, v32;
    uint128_t v4, v6, v7, v9, v10, v14, v15, v16, v17, v18, v19, v20, v21, v33, v34, v35, v36, v37, v38;
    void *v5, *v8, *v11, *v12, *v13, *v28;
    struct s_141b2fbf0_33 *v39;
    uint128_t local_78;

    v1 = a1->f0xe4_f32;
    v2 = a1->f0xe0_f32 + as_f32(a6);
    a1->f0xe0_f32 = v2;
    v3 = *(float_u *)(a1->f0x458_64 + 76);
    if (v2 > f32_fma(v3, *(float_u *)(sub_141b2ec10(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8)))) + 468), v1)) {
        a1->f0x444_8 = a1->f0x444_8 | 1;
        a1->f0x8_32 = 0;
    }
    sub_141b30040(a1, a4);
    v4 = a1->f0x50_32;
    v5 = ((char *)((void *)a1)) + 16;
    v6 = *(uint128_t *)v5;
    v7 = a1->f0x54_32;
    v8 = ((char *)((void *)a1)) + 32;
    v9 = *(uint128_t *)v8;
    v10 = a1->f0x58_32;
    v11 = ((char *)((void *)a1)) + 64;
    v12 = ((char *)((void *)a1)) + 48;
    v13 = ((char *)((void *)a1)) + 144;
    v14 = v_fsub32x4(v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)v12, v_fmuladd32x4(v9, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)v11))), *(uint128_u *)v13);
    v15 = v_shuffle32x4(v_fmul32x4(v14, v6), 0, 0, 1, 2, 7);
    v16 = v_shuffle32x4(v_fmul32x4(v14, v9), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v15, v16, 0, 2, 4, 6), v_shuffle32x4(v15, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(0, v16, 0, 2, 4, 6), v_shuffle32x4(0, v16, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v17, v18, 0, 2, 4, 6), v_shuffle32x4(v17, v18, 1, 3, 5, 7));
    v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
    v23 = as_f32(rsqrtss(as_u32(v22)));
    v24 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v22), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v23 * v23 * v22, -0.5f, 0.5f), v23, v23) * v22), 0, 32)));
    a1->f0xec_f32 = v24;
    a1->f0xf0_f32 = f32_min_x86(v24, a1->f0xf0_f32);
    v25 = *(float_u *)(a1->f0x458_64 + 68);
    if (v25 * *(float_u *)(sub_141b2ec10(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8)))) + 472) > v24) {
        a1->f0x8_32 = 0;
    }
    v26 = a1->f0xe4_f32;
    v27 = a1->f0xe0_f32;
    v28 = (void *)a5;
    v29 = v26 * 0.5f;
    v30 = *(float_u *)(a1->f0x458_64 + 52);
    if (__builtin_expect(!!(v27 > f32_max_x86(v30 * *(float_u *)(sub_141b2ec10(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8)))) + 468), v29)), 0)) {
        if (a1->f0x0_8 == 1) {
            v31 = a1->f0xec_f32;
            v32 = *(float_u *)(a1->f0x458_64 + 72);
            if (v32 * *(float_u *)(sub_141b2ec10(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8)))) + 472) > v31) {
                if (*(uint8_t *)(a1->f0x458_64 + 100) == 1) {
                    v33 = v_fsub32x4(*(uint128_t *)v13, *(uint128_u *)v11);
                    v34 = v_shuffle32x4(v_fmul32x4(v33, *(uint128_u *)v5), 0, 0, 1, 2, 7);
                    v35 = v_shuffle32x4(v_fmul32x4(v33, *(uint128_u *)v8), 0, 0, 1, 2, 7);
                    v36 = v_shuffle32x4(v_fmul32x4(v33, *(uint128_u *)v12), 0, 0, 1, 2, 7);
                    v37 = v_fadd32x4(v_shuffle32x4(v36, v35, 0, 2, 4, 6), v_shuffle32x4(v36, v35, 1, 3, 5, 7));
                    v38 = v_fadd32x4(v_shuffle32x4(v34, v35, 0, 2, 4, 6), v_shuffle32x4(v34, v35, 1, 3, 5, 7));
                    *(uint128_t *)&a1->f0x50_32 = v_fadd32x4(v_shuffle32x4(v38, v37, 0, 2, 4, 6), v_shuffle32x4(v38, v37, 1, 3, 5, 7));
                }
                a1->f0x444_8 = a1->f0x444_8 | 2;
                a1->f0x8_32 = 0;
            }
        }
    }
    local_78 = *(uint128_t *)v28;
    v39 = (struct s_141b2fbf0_33 *)a3->f0x3b30_64;
    sub_141b2fed0(a1, a2, v39, f32_min_x86(v27 / v26, 1.0f), ((uint64_t)(&local_78)));
    return;
}

void sub_141b2fed0(struct s_141b2fed0_0 *a1, void *a2, struct s_141b2fed0_2 *a3, uint128_t a4, uint64_t a5)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v10, v11, v13, v14;
    struct s_141b2fed0_32 *v8;
    float v9, v12;

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 96);
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    v3 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 32);
    v5 = *(uint128_t *)(((char *)((void *)a1)) + 48);
    v6 = *(uint128_t *)(((char *)((void *)a1)) + 64);
    v7 = *(uint128_t *)a5;
    v8 = (struct s_141b2fed0_32 *)a1->f0x448_64;
    if (__builtin_expect(!!(v8 == NULL), 0)) {
        v9 = as_f32((uint32_t)-(int32_t)(as_f32((uint32_t)a4) < 0.85f) & 0x3f800000);
    } else {
        v9 = as_f32((uint32_t)sub_14519d310(v8->f0x14_32, ((struct s_14519d310_1 *)(v8->f0x18_64)), a4));
    }
    v10 = (uint32_t)a4;
    v11 = v_fmuladd32x4(v_fsub32x4(v2, v1), v_shuffle32x4(v10, v10, 0, 0, 0, 0), v1);
    v12 = *(float_u *)(a1->f0x458_64 + 44);
    v13 = (uint32_t)v11;
    v14 = (uint128_t)as_u32(v12 * *(float_u *)(sub_141b2ec10(((struct class_146696f80 *)(a3->f0x8_64))) + 456) * v9);
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v7, v_fmuladd32x4(v_shuffle32x4(v11, v11, 2, 2, 6, 6), v5, v_fmuladd32x4(v_shuffle32x4(v11, v11, 1, 1, 5, 5), v4, v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v3, v6))));
    return;
}

void sub_141b30040(struct s_141b30040_0 *a1, struct class_14669deb0 *a2)
{
    uint128_t v1, v3, v4, v5, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v26,
        v27, v28, v29, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65,
        v66, v67, v68, v69;
    void *v2, *v6, *v7, *v8, *v10, *v25, *v30;
    uint32_t v24;
    uint128_t local_d8;
    uint8_t local_c8[64];
    uint8_t local_88[12];

    v1 = a1->f0x50_32;
    v2 = ((char *)((void *)a1)) + 16;
    v3 = a1->f0x54_32;
    v4 = a1->f0x58_32;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = ((char *)((void *)a1)) + 64;
    v7 = ((char *)((void *)a1)) + 32;
    v8 = ((char *)((void *)a1)) + 48;
    v9 = v_fmuladd32x4(v5, *(uint128_u *)v8, v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)v7, v_fmuladd32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_t *)v2, *(uint128_u *)v6)));
    v10 = (void *)a2->f0x8_64;
    VCALL(v10, 17)(v10, local_c8, v5);
    v11 = *(uint128_t *)&local_c8[16];
    v12 = *(uint128_t *)&local_c8[32];
    v13 = *(uint128_t *)&local_c8[48];
    v14 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v11, v_shuffle32x4(v12, v11, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), v9);
    v15 = (uint32_t)v14;
    v16 = v_fmuladd32x4(v12, v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)local_c8, v13)));
    v17 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v18 = v_shuffle32x4(v16, v13, 0, 1, 2, 7);
    v19 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v17), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v17, v17);
    v20 = v_fround_rtz32x4(v_fmul32x4(v19, v18));
    v21 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v20));
    v22 = v_shuffle32x4(v_shuffle32x4(v16, v_fmuladd32x4(v_fneg32x4(v20), u128(0x4200000042000000, 0x4200000042000000), v18), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v13), 0, 1, 2, 7);
    v23 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    sub_14505efe0(((struct class_14669edf0 *)(a2)), ((struct s_144dfbe50_1 *)(local_c8)), 0);
    v24 = *(uint32_u *)&local_c8[8];
    *(uint64_u *)local_88 = a2->f0x8_64;
    *(uint32_u *)&local_88[8] = v24;
    sub_141b303d0(((struct s_141b303d0_0 *)(local_88)), &local_d8);
    v25 = (void *)a2->f0x8_64;
    v26 = local_d8;
    VCALL(v25, 17)(v25, local_c8);
    v27 = *(uint128_t *)&local_c8[16];
    v28 = *(uint128_t *)&local_c8[32];
    v29 = *(uint128_t *)&local_c8[48];
    v30 = (void *)a2->f0x8_64;
    v31 = v_fmul32x4(v26, v_fadd32x4(v_shuffle32x4(v27, v_shuffle32x4(v28, v27, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    v32 = (uint32_t)v31;
    v33 = v_shuffle32x4(v31, v31, 2, 2, 6, 6);
    v34 = v_fmuladd32x4(v28, v33, v_fmuladd32x4(v27, v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), *(uint128_u *)local_c8, v29)));
    v35 = v_shuffle32x4(v34, v29, 0, 1, 2, 7);
    v36 = v_fround_rtz32x4(v_fmul32x4(v19, v35));
    v37 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v36));
    v38 = v_shuffle32x4(v_shuffle32x4(v34, v_fmuladd32x4(v_fneg32x4(v36), u128(0x4200000042000000, 0x4200000042000000), v35), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v29), 0, 1, 2, 7);
    v39 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v38, v38, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    VCALL(v30, 17)(v30, local_c8, v29, v33);
    v40 = *(uint128_t *)&local_c8[32];
    v41 = *(uint128_t *)&local_c8[16];
    v42 = *(uint128_t *)&local_c8[48];
    v43 = *(uint128_t *)local_c8;
    v44 = v_shuffle32x4(v40, v40, 2, 0, 5, 7);
    v45 = v_shuffle32x4(v40, v40, 1, 2, 4, 7);
    v46 = v_fadd32x4(v_shuffle32x4(v41, v_shuffle32x4(v40, v41, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v47 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v42, v42, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v48 = v_shuffle32x4(v41, v41, 2, 0, 5, 7);
    v49 = v_shuffle32x4(v41, v41, 1, 2, 4, 7);
    v50 = v_shuffle32x4(v43, v43, 1, 2, 4, 7);
    v51 = v_shuffle32x4(v43, v43, 2, 0, 5, 7);
    v52 = v_fmuladd32x4(v_fneg32x4(v49), v51, v_fmul32x4(v50, v48));
    v53 = v_fmuladd32x4(v_fneg32x4(v45), v48, v_fmul32x4(v44, v49));
    v54 = v_fmuladd32x4(v_fneg32x4(v50), v44, v_fmul32x4(v45, v51));
    v55 = v_shuffle32x4(v_fmul32x4(v52, v40), 0, 0, 1, 2, 7);
    v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
    v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
    v58 = rcpps(v57);
    v59 = v_shuffle32x4(v54, 0, 0, 4, 1, 5);
    v60 = v_fmul32x4(v_fsub32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v47, v47, 1, 3), v42), v_shuffle32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v23, v23, 1, 3), v22), v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v39, v39, 1, 3), v38), 0, 1, 6, 3)), v_fmuladd32x4(v_fmuladd32x4(v58, v57, u128(0xbf800000bf800000, 0xbf800000bf800000)), v58, v_fneg32x4(v58)));
    v61 = v_shuffle32x4(v53, v52, 0, 4, 1, 5);
    v62 = (uint32_t)v60;
    v63 = rcpps(v46);
    v64 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v53, v52, 2, 6, 3, 7), v_shuffle32x4(v54, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v60, v60, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v61, v59, 2, 6, 3, 7), v_shuffle32x4(v60, v60, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_shuffle32x4(v61, v59, 0, 4, 1, 5))))), v_fmuladd32x4(v_fmuladd32x4(v63, v46, u128(0xbf800000bf800000, 0xbf800000bf800000)), v63, v_fneg32x4(v63)), v_fneg32x4(*(uint128_u *)v6));
    v65 = v_shuffle32x4(v_fmul32x4(v64, *(uint128_u *)v2), 0, 0, 1, 2, 7);
    v66 = v_shuffle32x4(v_fmul32x4(v64, *(uint128_u *)v7), 0, 0, 1, 2, 7);
    v67 = v_shuffle32x4(v_fmul32x4(v64, *(uint128_u *)v8), 0, 0, 1, 2, 7);
    v68 = v_fadd32x4(v_shuffle32x4(v67, v66, 0, 2, 4, 6), v_shuffle32x4(v67, v66, 1, 3, 5, 7));
    v69 = v_fadd32x4(v_shuffle32x4(v65, v66, 0, 2, 4, 6), v_shuffle32x4(v65, v66, 1, 3, 5, 7));
    *(uint128_t *)&a1->f0x50_32 = v_fadd32x4(v_shuffle32x4(v69, v68, 0, 2, 4, 6), v_shuffle32x4(v69, v68, 1, 3, 5, 7));
    return;
}

void sub_141b303d0(struct s_141b303d0_0 *a1, void *a2)
{
    struct s_141b303d0_32 *v1, *v3, *v7;
    uint64_t v2, v5, v8, v12;
    void *v4;
    uint8_t v6;
    uint128_t v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[64];

    v1 = (struct s_141b303d0_32 *)a1->f0x0_64;
    v2 = sub_141b2ec10(((struct class_146696f80 *)(*(uint64_u *)(v1->f0x3b30_64 + 8)))) + 512;
    if (*(uint64_u *)v2 != 0) {
        if ((uint8_t)sub_141b30640(a1) != 0) {
            v3 = (struct s_141b303d0_32 *)a1->f0x0_64;
            v4 = *(ptr_u *)v2;
            v5 = VCALL(v3, 49)(v3, a1->f0x8_32);
            if ((uint8_t)v5 == 255) {
                v6 = 255;
            } else {
                v7 = (struct s_141b303d0_32 *)a1->f0x0_64;
                VCALL(v7, 9)(v7, local_a8, (uint32_t)v5);
                v6 = *(uint8_t *)&local_a8[16];
            }
            if (v6 == *(uint8_t *)(sub_14139c410(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 0x3b30) + 8)))) + 74)) {
                v8 = 0;
            } else if (v6 == *(uint8_t *)(sub_14139c410(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 0x3b30) + 8)))) + 75)) {
                v8 = 1;
            } else if (v6 == *(uint8_t *)(sub_14139c410(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 0x3b30) + 8)))) + 76)) {
                v8 = 2;
            } else {
                v8 = ((uint64_t)(v6 == *(uint8_t *)(sub_14139c410(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 0x3b30) + 8)))) + 77)) << 2) - 1;
            }
            v9 = *(uint128_t *)(((char *)(v4)) + v8 * 48);
            VCALL(v1, 17)(v1, local_a8);
            v10 = *(uint128_t *)&local_a8[48];
            local_b8 = v_sub16x8(v9, v10);
            v11 = v_shuffle32x4(v_fsub32x4(v9, v10), local_b8, 0, 1, 2, 7);
            v12 = (uint64_t)local_a8;
            goto L_b10;
        }
    }
    v13 = *(uint128_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(v1->f0x3b30_64 + 8)))) + 48);
    VCALL(v1, 17)(v1, local_a8);
    v14 = *(uint128_t *)&local_a8[48];
    local_c8 = v_sub16x8(v13, v14);
    v11 = v_shuffle32x4(v_fsub32x4(v13, v14), local_c8, 0, 1, 2, 7);
    v12 = (uint64_t)local_a8;
L_b10:
    v15 = *(uint128_t *)(v12 + 16);
    v16 = *(uint128_t *)(v12 + 32);
    v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v18 = v_fmuladd32x4(v_shuffle64x2(v17, v17, 1, 3), 0x4200000042000000, v11);
    v19 = *(uint128_t *)v12;
    v20 = v_shuffle32x4(v15, 0, 0, 4, 1, 5);
    v21 = v_fadd32x4(v_shuffle32x4(v15, v_shuffle32x4(v16, v15, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v22 = v_shuffle32x4(v19, v16, 0, 4, 1, 5);
    v23 = (uint32_t)v18;
    v24 = rcpps(v21);
    *(uint128_t *)a2 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v19, v16, 2, 6, 3, 7), v_shuffle32x4(v15, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v22, v20, 2, 6, 3, 7), v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_shuffle32x4(v22, v20, 0, 4, 1, 5))))), v_fmuladd32x4(v_fmuladd32x4(v24, v21, u128(0xbf800000bf800000, 0xbf800000bf800000)), v24, v_fneg32x4(v24)));
    return;
}

int8_t sub_141b30640(struct s_141b30640_0 *a1)
{
    void *v1;
    uint8_t v2, v5;
    struct s_141b30640_32 *v3, *v6;
    uint64_t v4, v7, v8;
    uint8_t local_30[17];

    v1 = *(ptr_u *)(sub_141b2ec10(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 0x3b30) + 8)))) + 512);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = (struct s_141b30640_32 *)a1->f0x0_64;
        v4 = VCALL(v3, 49)(v3, a1->f0x8_32);
        if ((uint8_t)v4 == 255) {
            v5 = 255;
        } else {
            v6 = (struct s_141b30640_32 *)a1->f0x0_64;
            VCALL(v6, 9)(v6, local_30, (uint32_t)v4);
            v5 = *(uint8_t *)&local_30[16];
        }
        if (v5 == *(uint8_t *)(sub_14139c410(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 0x3b30) + 8)))) + 74)) {
            v7 = 0;
        } else if (v5 == *(uint8_t *)(sub_14139c410(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 0x3b30) + 8)))) + 75)) {
            v7 = 1;
        } else if (v5 == *(uint8_t *)(sub_14139c410(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 0x3b30) + 8)))) + 76)) {
            v7 = 2;
        } else {
            v7 = ((uint64_t)(v5 == *(uint8_t *)(sub_14139c410(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 0x3b30) + 8)))) + 77)) << 2) - 1;
        }
        v8 = v7 * 48;
        v2 = *(uint8_t *)(((char *)(v1)) + v8 + 40);
    }
    return v2;
}

void sub_141b30740(struct s_141a4ff60_0 *a1, void *a2)
{
    uint128_t v1, v2;
    uint128_t local_48;
    uint128_t local_38;

    sub_141b307b0(a1, &local_38);
    v1 = local_38;
    sub_141a4ff60(a1, &local_48);
    v2 = local_48;
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v2, v2, 2, 0, 5, 7), v_shuffle32x4(v1, v1, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_shuffle32x4(v1, v1, 2, 0, 5, 7))));
    return;
}

void sub_141b307b0(struct s_141b307b0_0 *a1, void *a2)
{
    void *v1, *v10, *v14;
    uint128_t v2, v6, v8, v9, v12, v13, v15, v16, v17;
    uint32_t v3, v5, v11;
    struct s_141b307b0_32 *v4;
    uint64_t v7;
    uint8_t local_b8[12];
    uint128_t local_a8;

    v1 = (void *)a1->f0x8_64;
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 50))(v1, a1->f0x10_8)   == 0) {
        v2 = 0;
    } else {
        v3 = 0;
        v2 = 0;
        for (;;) {
            sub_14505efe0(a1, ((struct s_144dfbe50_1 *)(local_b8)), v3);
            v4 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_b8));
            v5 = *(uint32_u *)&local_b8[8];
            if (v5 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v4->f0x8_64)))) {
                v6 = u128(0x3f80000000000000, 0x0);
            } else {
                v7 = VCALL(v4, 30)(v4, v5);
                VCALL(v4, 33)(v4, (uint32_t)v7, &local_a8);
                v6 = local_a8;
            }
            v8 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
            v9 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
            v10 = (void *)a1->f0x8_64;
            v11 = v3 + 1;
            v12 = v_fmuladd32x4(v9, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(0x3f800000, v8));
            v13 = v_fadd32x4(v12, v12);
            v2 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v13), v_shuffle32x4(v6, v6, 3, 3, 7, 7), v_fadd32x4(u128(0x80000000bf800000, 0x8000000080000000), v2)), v_fmuladd32x4(v9, v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v13, v13, 2, 0, 5, 7), v8))));
            if (__builtin_expect(!!(v11 < ((uint32_t (*)(FD_ANYARGS))VCALL(v10, 50))(v10, a1->f0x10_8, v9, v13)), 0)) {
                v3 = v11;
            } else {
                break;
            }
        }
    }
    v14 = (void *)a1->f0x8_64;
    v15 = (uint128_t)as_u32((float)(int64_t)(uint64_t)((uint32_t (*)(FD_ANYARGS))VCALL(v14, 50))(v14, a1->f0x10_8));
    v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    v17 = rcpps(v16);
    *(uint128_t *)a2 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v17, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))), v17, v17), v2);
    return;
}

void sub_141b30950(struct class_146698380 *a1, struct class_14669a4c0 *a2)
{
    uint64_t v1, v5, v12, v29, v52, v60, v87;
    uint128_t v2, v3, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v54, v55, v56, v57, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72,
        v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v88, v89, v90, v91, v92,
        v93, v94, v95, v96, v97, v98, v99, v100;
    void *v4, *v53, *v59;
    uint32_t v6, v9;
    float v7, v61;
    uint8_t v8, v51;
    struct class_146698380 *v58;
    uint8_t local_1f8[32];
    uint8_t local_1d8[80];
    uint8_t local_188[80];
    uint128_t local_138;
    uint8_t local_128[64];

    v1 = a1->f0x20_64;
    *(ptr_u *)&local_1d8[64] = a1;
    *(uint64_u *)&local_1d8[72] = v1;
    v2 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    *(uint64_u *)&local_188[64] = 0x8000000080000000;
    *(uint64_u *)&local_188[72] = 0x8000000080000000;
    v3 = v_fmuladd32x4(v_fneg32x4(v2), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000));
    *(uint128_t *)&local_188[48] = v2;
    *(uint128_t *)&local_188[32] = v3;
    v4 = ((char *)((void *)a1)) + 680;
    v5 = 0;
    v6 = 0;
    v7 = 0.0f;
    do {
        if (*(uint32_u *)v4 == 1) {
            if (*(uint8_t *)(*(uint64_u *)&local_1d8[72] + 675) != 1) goto continue_b6;
        }
        v8 = *(uint8_t *)(sub_14139c410(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + v5 + 74);
        *(ptr_u *)&local_188[8] = a2;
        *(uint8_t *)&local_188[16] = v8;
        *(uint16_u *)&local_188[24] = v5;
        *(ptr_u *)local_188 = (void *)&g_14669deb0;
        sub_14505efe0(((struct class_14669edf0 *)(local_188)), ((struct s_144dfbe50_1 *)(local_1d8)), 0);
        v9 = *(uint32_u *)&local_1d8[8];
        if (v9 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a2->f0x8_64)))) {
            v10 = u128(0x3f80000000000000, 0x0);
            v11 = 0;
        } else {
            v12 = a2->vt->vf30(a2, v9);
            a2->vt->vf33(a2, (uint32_t)v12, local_1d8);
            v10 = *(uint128_t *)local_1d8;
            v11 = *(uint128_t *)&local_1d8[16];
        }
        v13 = v_fadd32x4(v10, v10);
        v14 = v_shuffle32x4(v10, v10, 3, 3, 7, 7);
        v15 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
        v16 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
        v17 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
        v18 = v_shuffle32x4(v13, v13, 2, 0, 5, 7);
        v19 = v_fmuladd32x4(v16, v13, v_fmul32x4(v17, v14));
        v20 = v_fmuladd32x4(v_fneg32x4(v14), v18, v_fmul32x4(v15, v13));
        v21 = v_fmuladd32x4(v_fneg32x4(v18), v16, v_fneg32x4(v_fmuladd32x4(v15, v17, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v22 = v_shuffle32x4(v19, v20, 0, 5, 2, 3);
        v23 = v_shuffle32x4(v20, v_shuffle32x4(v21, v19, 0, 5, 2, 3), 4, 5, 2, 3);
        a2->vt->vf17(a2, local_1d8, v22, v20);
        v24 = *(uint128_t *)local_1d8;
        v25 = *(uint128_t *)&local_1d8[16];
        v26 = *(uint128_t *)&local_1d8[32];
        v27 = *(uint128_t *)&local_1d8[48];
        v28 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
        v29 = (int64_t)(int32_t)v6 << 4;
        v30 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v31 = v_fmul32x4(v11, v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v25, v_shuffle32x4(v26, v25, 3, 0, 7, 4), 3, 3, 4, 6)));
        v32 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v33 = rsqrtps(v32);
        v34 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v32) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v32);
        v35 = rcpps(v34);
        v36 = v_select32x4(v_fcmp_oeq32x4(v34 ^ *(uint128_u *)&local_188[64], v34), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v34, v35, u128(0xbf800000bf800000, 0xbf800000bf800000))), v35, v35));
        v37 = v_fmul32x4(v36, v23);
        v38 = v_fmul32x4(v36, v_shuffle32x4(v19, v_shuffle32x4(v20, v21, 0, 5, 2, 3), 4, 5, 2, 3));
        v39 = v_fmul32x4(v36, v_shuffle32x4(v21, v22, 4, 5, 2, 3));
        v40 = (uint32_t)v37;
        v41 = (uint32_t)v38;
        v42 = (uint32_t)v39;
        v43 = (uint32_t)v31;
        v44 = v_fmuladd32x4(v26, v_shuffle32x4(v31, v31, 2, 2, 6, 6), v_fmuladd32x4(v25, v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_fmuladd32x4(v24, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v27)));
        v45 = v_fadd32x4(v34, u128(0xbf800000bf800000, 0xbf800000bf800000));
        v46 = v_shuffle32x4(v44, v27, 0, 1, 2, 7);
        v47 = v_fround_rtz32x4(v_fmul32x4(v46, v_fmuladd32x4(v3, v2, v2)));
        v48 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v47));
        v49 = v_shuffle32x4(v_shuffle32x4(v44, v_fmuladd32x4(v_fneg32x4(v47), u128(0x4200000042000000, 0x4200000042000000), v46), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v27), 0, 1, 2, 7);
        v50 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v49, v49, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v51 = *(uint8_t *)(sub_14139c410(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + v5 + 74);
        *(ptr_u *)&local_1d8[8] = a2;
        *(uint8_t *)&local_1d8[16] = v51;
        *(uint16_u *)&local_1d8[24] = v5;
        *(ptr_u *)local_1d8 = (void *)&g_14669deb0;
        v52 = sub_141b2ec10(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8))));
        v53 = (void *)(v52 + ((int64_t)((int32_t (*)(FD_ANYARGS))VCALL(local_1d8, 1))(local_1d8)   << 4));
        v54 = *(uint32_u *)(((char *)(v53)) + 176);
        v55 = *(uint32_u *)(((char *)(v53)) + 180);
        v56 = *(uint32_u *)(((char *)(v53)) + 184);
        v57 = v_fmuladd32x4(v_shuffle32x4(v_fmuladd32x4(v26, v_shuffle32x4(v39, v39, 2, 2, 6, 6), v_fmuladd32x4(v25, v_shuffle32x4(v39, v39, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v24))), v45, 0, 1, 2, 6), v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v_fmuladd32x4(v26, v_shuffle32x4(v38, v38, 2, 2, 6, 6), v_fmuladd32x4(v25, v_shuffle32x4(v38, v38, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v24))), v45, 0, 1, 2, 4), v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_fmuladd32x4(v_fmuladd32x4(v26, v_shuffle32x4(v37, v37, 2, 2, 6, 6), v_fmuladd32x4(v25, v_shuffle32x4(v37, v37, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v24))), v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v50, v50, 1, 3), 0x4200000042000000, v49))));
        *(uint128_t *)(local_1f8 + v29 + 208) = v57;
        v6 = v6 + 1;
        v7 = v7 + as_f32((uint32_t)v_shuffle64x2(v57, v57, 1, 2));
    continue_b6:
        v4 = ((char *)(v4)) + 1120;
        v5 = v5 + 1;
    } while (v5 != 4);
    v58 = ((struct class_146698380 *)(*(ptr_u *)&local_1d8[64]));
    v59 = ((char *)((void *)v58)) + 512;
    v60 = sub_141b31090(local_128, v6, ((struct s_1405a6a00_1 *)(v59)));
    if (v58->f0x204_32 != 0) {
        if (__builtin_expect(!!((int32_t)v6 > 0), 0)) {
            v61 = v7 / (float)(int32_t)v6;
        } else {
            v61 = 0.0f;
        }
        sub_141b310e0(((struct s_140001550_33 *)(v59)), ((struct class_14669deb0 *)(local_188)));
        v58->f0x1a0_64 = *(uint64_u *)local_188;
        v62 = *(uint128_t *)&v58->f0x1a0_64;
        v58->f0x1a8_f32 = v61;
        a2->vt->vf17(a2, local_1d8);
        v63 = *(uint128_t *)&local_1d8[32];
        v64 = *(uint128_t *)&local_1d8[16];
        v65 = *(uint128_t *)&local_1d8[48];
        v66 = *(uint128_t *)local_1d8;
        v67 = v_shuffle32x4(v63, v63, 1, 2, 4, 7);
        v68 = v_shuffle32x4(v63, v63, 2, 0, 5, 7);
        v69 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v64, v_shuffle32x4(v63, v64, 3, 0, 7, 4), 3, 3, 4, 6));
        v70 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v65, v65, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v71 = v_shuffle32x4(v66, v66, 1, 2, 4, 7);
        v72 = v_shuffle32x4(v64, v64, 2, 0, 5, 7);
        v73 = v_shuffle32x4(v66, v66, 2, 0, 5, 7);
        v74 = v_shuffle32x4(v64, v64, 1, 2, 4, 7);
        v75 = v_fmuladd32x4(v_fneg32x4(v74), v73, v_fmul32x4(v71, v72));
        v76 = v_fmuladd32x4(v_fneg32x4(v71), v68, v_fmul32x4(v67, v73));
        v77 = v_fmuladd32x4(v_fneg32x4(v67), v72, v_fmul32x4(v68, v74));
        v78 = v_shuffle32x4(v_fmul32x4(v75, v63), 0, 0, 1, 2, 7);
        v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
        v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
        v81 = rcpps(v80);
        v82 = v_shuffle32x4(v76, 0, 0, 4, 1, 5);
        v83 = v_fmul32x4(v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v70, v70, 1, 3), 0x4200000042000000, v65), v62), v_fmuladd32x4(v_fmuladd32x4(v81, v80, u128(0xbf800000bf800000, 0xbf800000bf800000)), v81, v_fneg32x4(v81)));
        v84 = v_shuffle32x4(v77, v75, 0, 4, 1, 5);
        v85 = (uint32_t)v83;
        v86 = rcpps(v69);
        *(uint128_t *)&v58->f0x1a0_64 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v77, v75, 2, 6, 3, 7), v_shuffle32x4(v76, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v83, v83, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v84, v82, 2, 6, 3, 7), v_shuffle32x4(v83, v83, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v85, v85, 0, 0, 0, 0), v_shuffle32x4(v84, v82, 0, 4, 1, 5))))), v_fmuladd32x4(v_fmuladd32x4(v86, v69, u128(0xbf800000bf800000, 0xbf800000bf800000)), v86, v_fneg32x4(v86)));
    }
    if (__builtin_expect(!!((uint8_t)v60 == 0), 0)) {
        v87 = 0;
    } else {
        v88 = *(uint128_t *)(((char *)((void *)v58)) + 400);
        a2->vt->vf17(a2, local_1d8);
        v89 = *(uint128_t *)&local_1d8[16];
        v90 = *(uint128_t *)&local_1d8[32];
        v91 = *(uint128_t *)&local_1d8[48];
        v92 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v89, v_shuffle32x4(v90, v89, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), v88);
        v93 = (uint32_t)v92;
        v94 = v_fmuladd32x4(v90, v_shuffle32x4(v92, v92, 2, 2, 6, 6), v_fmuladd32x4(v89, v_shuffle32x4(v92, v92, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v93, v93, 0, 0, 0, 0), *(uint128_u *)local_1d8, v91)));
        v95 = *(uint128_t *)&local_188[48];
        v96 = v_shuffle32x4(v94, v91, 0, 1, 2, 7);
        v97 = v_fround_rtz32x4(v_fmul32x4(v96, v_fmuladd32x4(v95, *(uint128_u *)&local_188[32], v95)));
        v98 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v97));
        v99 = v_shuffle32x4(v_shuffle32x4(v94, v_fmuladd32x4(v_fneg32x4(v97), u128(0x4200000042000000, 0x4200000042000000), v96), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v98, v98, 0, 0, 0, 0), v91), 0, 1, 2, 7);
        v100 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v99, v99, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_138 = v_fmuladd32x4(v_shuffle64x2(v100, v100, 1, 3), 0x4200000042000000, v99);
        v87 = sub_1418ca660(((struct s_140001550_33 *)(v59)), &local_138, local_1d8);
    }
    v58->f0x290_8 = v87;
    return;
}

int8_t sub_141b31090(void *a1, uint32_t a2, struct s_1418ca9d0_0 *a3)
{
    uint64_t v1;
    uint8_t local_58[64];

    v1 = a2;
    if (a2 >= 3) {
        memcpy(local_58, a1, v1 << 4);
        sub_1418ca9d0(a3, local_58, (uint8_t)a2);
    }
    return a2 > 2;
}

void sub_141b310e0(struct s_141b310e0_0 *a1, struct class_14669deb0 *a2)
{
    uint32_t v1;
    uint64_t v2, v4;
    uint128_t v3, v5, v6, v7;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = (uint64_t)v1 << 4;
        v3 = 0;
        v4 = 0;
        for (;;) {
            v3 = v_fadd32x4(v3, *(uint128_u *)(((char *)((void *)a1)) + v4 + 16));
            v4 = v4 + 16;
            if (v2 == v4) {
                v5 = (uint128_t)as_u32((float)(int64_t)(uint64_t)v1);
                v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
                v7 = rcpps(v6);
                *(uint128_t *)a2 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v7, v6, u128(0xbf800000bf800000, 0xbf800000bf800000))), v7, v7), v3);
                return;
            }
        }
    }
    v3 = 0;
    v5 = (uint128_t)as_u32((float)(int64_t)(uint64_t)v1);
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = rcpps(v6);
    *(uint128_t *)a2 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v7, v6, u128(0xbf800000bf800000, 0xbf800000bf800000))), v7, v7), v3);
    return;
}

void sub_141b31140(struct class_146698380 *a1, uint8_t a2)
{
    void *v1, *v5, *v15;
    uint128_t v2, v4, v8, v9, v11, v12, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83,
        v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102,
        v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118,
        v119, v120, v121, v122;
    bool v3;
    uint32_t v6;
    uint64_t v7, v10;
    uint128_t local_3ca8;
    uint128_t local_3c98;
    uint128_t local_3c88;
    uint128_t local_3c78;
    uint128_t local_3c68;
    uint128_t local_3c58;
    uint128_t local_3c48;
    uint8_t local_3c38[32];
    uint8_t local_3c18[16];
    uint8_t local_3c08[15144];

    __chkstk();
    v1 = ((char *)((void *)a1)) + 240;
    v2 = *(uint128_t *)v1;
    v3 = a2 != 0;
    if (!v3 && a1->f0x1c4_8 != 0) {
        v4 = v2;
        *(uint128_t *)v1 = v_shuffle32x4(v2, v4, 0, 5, 2, 3);
        return;
    }
    v5 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    ((struct class_14669a4c0 *)((struct class_14669a4c0 *)local_3c18))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v5)) + ((uint64_t)*(uint8_t *)(((char *)(v5)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), ((struct s_140034e90_1 *)(a1->f0x1430_64)));
    v6 = *(uint32_u *)(sub_141b2ec10(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3c08[15136] + 8)))) + 520);
    v7 = sub_144e05fa0(((struct class_146699e40 *)(*(uint64_u *)&local_3c18[8])));
    local_3c78 = v2;
    if (v6 == (uint32_t)v7) {
        v8 = u128(0x3f80000000000000, 0x0);
        v9 = 0;
    } else {
        v10 = VCALL(local_3c18, 30)(local_3c18, v6);
        VCALL(local_3c18, 33)(local_3c18, (uint32_t)v10, local_3c38);
        v8 = *(uint128_t *)local_3c38;
        v9 = *(uint128_t *)&local_3c38[16];
    }
    v11 = v_fadd32x4(v8, v8);
    v12 = v_shuffle32x4(v8, v8, 3, 3, 7, 7);
    v13 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
    v14 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
    v15 = *(ptr_u *)&local_3c08[16];
    local_3ca8 = v9;
    v16 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
    v17 = v_shuffle32x4(v11, v11, 2, 0, 5, 7);
    v18 = v_fmuladd32x4(v14, v11, v_fmul32x4(v16, v12));
    v19 = v_fmuladd32x4(v_fneg32x4(v12), v17, v_fmul32x4(v13, v11));
    v20 = v_fmuladd32x4(v_fneg32x4(v17), v14, v_fneg32x4(v_fmuladd32x4(v13, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    if (v15 == NULL) {
        v21 = 0;
        v22 = u128(0x3f800000, 0x0);
        v23 = 0x3f800000;
        v24 = 0x3f80000000000000;
    } else {
        v21 = *(uint128_t *)(((char *)(v15)) + 48);
        v22 = *(uint128_t *)(((char *)(v15)) + 32);
        v23 = *(uint128_t *)v15;
        v24 = *(uint128_t *)(((char *)(v15)) + 16);
    }
    local_3c98 = v21;
    local_3c48 = v_shuffle32x4(v19, v_shuffle32x4(v20, v18, 0, 5, 2, 3), 4, 5, 2, 3);
    local_3c58 = v_shuffle32x4(v18, v_shuffle32x4(v19, v20, 0, 5, 2, 3), 4, 5, 2, 3);
    v25 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
    local_3c68 = v_shuffle32x4(v20, v_shuffle32x4(v18, v19, 0, 5, 2, 3), 4, 5, 2, 3);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = rsqrtps(v27);
    v29 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v22);
    v30 = *(uint128_t *)(((char *)((void *)a1)) + 5216);
    v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = rsqrtps(v33);
    v35 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v30);
    v36 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = rsqrtps(v38);
    v40 = v_fmul32x4(v29, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39));
    v41 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v44 = rsqrtps(v43);
    v45 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), v35);
    v46 = v_shuffle32x4(v_fmul32x4(v45, v40), 0, 0, 1, 2, 7);
    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v48, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v49 = u128(0x3f80000000000000, 0x0);
    } else {
        v50 = v29 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v51 = (uint32_t)v50;
        v52 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
        v53 = v_shuffle32x4(v50, v50, 1, 1, 5, 5);
        v54 = v_shuffle32x4(v50, v50, 2, 2, 6, 6);
        v55 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v48, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), v_select32x4(v_fcmp_olt32x4(v52, v53), v_select32x4(v_fcmp_olt32x4(v52, v54), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v53, v54), 0x3f80000000000000, u128(0x3f800000, 0x0))), v45);
        v56 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v40, v40, 2, 0, 5, 7)), v_shuffle32x4(v55, v55, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v55, v55, 2, 0, 5, 7), v_shuffle32x4(v40, v40, 1, 2, 4, 7))), v_fadd32x4(0x3f800000, v48), 0, 1, 2, 4);
        v57 = v_fmul32x4(v56, v56);
        v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
        v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
        v60 = rsqrtps(v59);
        v49 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v60, v60), v59), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60), v56);
    }
    v61 = v_shuffle32x4(v24, v24, 1, 1, 5, 5);
    local_3c88 = v22;
    v62 = v_shuffle32x4(v22, v_shuffle32x4(v23, v24, 0, 5, 2, 3), 4, 5, 2, 3);
    v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 2, 0, 5, 6), v_shuffle32x4(v62, v62, 1, 2, 4, 5));
    v64 = v_fadd32x4(v63, v_shuffle32x4(v62, v62, 0, 1, 6, 4));
    v65 = v_shuffle32x4(v_shuffle32x4(v23, v24, 4, 5, 2, 3), v22, 0, 5, 2, 3);
    v66 = v_shuffle32x4(v65, v65, 1, 2, 4, 4);
    v67 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v62, v63), v64, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v68 = rsqrtps(v67);
    v69 = v_shuffle32x4(v_shuffle32x4(v24, v22, 4, 5, 2, 3), v23, 2, 0, 5, 4);
    v70 = v_fadd32x4(v69, v66);
    v71 = v_fsub32x4(v69, v66);
    v72 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v67, v_fmul32x4(v68, v68)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v68, v68));
    v73 = v_shuffle32x4(v70, v71, 4, 1, 2, 3);
    v74 = (uint32_t)v72;
    v75 = v_shuffle32x4(v70, v71, 0, 5, 2, 3);
    v76 = (uint32_t)v23;
    v77 = v_shuffle32x4(v76, v76, 0, 0, 0, 0);
    v78 = v_shuffle32x4(v22, v22, 2, 2, 6, 6);
    v79 = (uint32_t)v_fcmp_olt32x4(0, v64);
    v80 = v_select32x4(v_shuffle32x4(v79, v79, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v72, v72, 3, 3, 7, 7), v_shuffle32x4(v71, v67, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v61, v78) & v_fcmp_olt32x4(v77, v78), v_fmul32x4(v_shuffle32x4(v72, v72, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v70, v71, 1, 0, 6, 6), v67, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v77, v61), v_fmul32x4(v_shuffle32x4(v72, v72, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v75, v75, 1, 2), v67, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v73, v73, 0, 2, 5, 4), v67, 4, 1, 2, 3)))));
    v81 = (uint32_t)v80;
    v82 = v49 ^ u128(0x8000000080000000, 0x8000000080000000);
    v83 = v_shuffle32x4(v82, v49, 0, 5, 2, 7);
    v84 = v_shuffle32x4(v82, v49, 4, 1, 2, 7);
    v85 = v_fmuladd32x4(v_shuffle32x4(v80, v80, 2, 2, 6, 6), v_shuffle32x4(v84, v84, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v80, v80, 1, 1, 5, 5), v_shuffle64x2(v49, v82, 1, 2), v_fmuladd32x4(v_shuffle32x4(v81, v81, 0, 0, 0, 0), v_shuffle32x4(v83, v83, 3, 2, 5, 4), v_fmul32x4(v49, v_shuffle32x4(v80, v80, 3, 3, 7, 7)))));
    v86 = local_3c48;
    v87 = v_fadd32x4(v85, v85);
    v88 = v_shuffle32x4(v85, v85, 1, 2, 4, 7);
    v89 = v_shuffle32x4(v85, v85, 3, 3, 7, 7);
    v90 = v_shuffle32x4(v85, v85, 2, 0, 5, 7);
    v91 = v_shuffle32x4(v87, v87, 1, 2, 4, 7);
    v92 = v_fmuladd32x4(v90, v87, v_fmul32x4(v91, v89));
    v93 = v_shuffle32x4(v87, v87, 2, 0, 5, 7);
    v94 = v_fmuladd32x4(v_fneg32x4(v89), v93, v_fmul32x4(v88, v87));
    v95 = v_fmuladd32x4(v_fneg32x4(v93), v90, v_fneg32x4(v_fmuladd32x4(v88, v91, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v96 = v_shuffle32x4(v_fmul32x4(v86, v86), 0, 0, 1, 2, 7);
    v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
    v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
    v99 = rsqrtps(v98);
    v100 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v98) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v99, v99), v98), u128(0x3f0000003f000000, 0x3f0000003f000000)), v99, v99), v98);
    v101 = rcpps(v100);
    v102 = v_select32x4(v_fcmp_oeq32x4(v100, v100 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v100, v101, u128(0xbf800000bf800000, 0xbf800000bf800000))), v101, v101));
    v103 = v_fmul32x4(v102, local_3c58);
    v104 = v_fmul32x4(v102, v86);
    v105 = v_shuffle32x4(v_shuffle32x4(v92, v_shuffle32x4(v94, v95, 0, 5, 2, 3), 4, 5, 2, 3), v24, 0, 1, 2, 7);
    v106 = v_shuffle32x4(v94, v_shuffle32x4(v95, v92, 0, 5, 2, 3), 4, 5, 2, 3);
    v107 = v_fmul32x4(v102, local_3c68);
    v108 = (uint32_t)v104;
    v109 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v24, v_shuffle32x4(local_3c88, v24, 3, 3, 7, 7), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), local_3ca8);
    v110 = local_3c98;
    v111 = (uint32_t)v103;
    v112 = (uint32_t)v107;
    v113 = (uint32_t)v109;
    v114 = v_shuffle32x4(v_shuffle32x4(v95, v_shuffle32x4(v92, v94, 0, 5, 2, 3), 4, 5, 2, 3), local_3c88, 0, 1, 2, 7);
    v115 = v_fmuladd32x4(v114, v_shuffle32x4(v109, v109, 2, 2, 6, 6), v_fmuladd32x4(v105, v_shuffle32x4(v109, v109, 1, 1, 5, 5), v_fmuladd32x4(v106, v_shuffle32x4(v113, v113, 0, 0, 0, 0), v110)));
    *(uint128_t *)(((char *)((void *)a1)) + 192) = v_fmuladd32x4(v114, v_shuffle32x4(v104, v104, 2, 2, 6, 6), v_fmuladd32x4(v105, v_shuffle32x4(v104, v104, 1, 1, 5, 5), v_fmul32x4(v106, v_shuffle32x4(v108, v108, 0, 0, 0, 0))));
    v116 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v117 = v_fadd32x4(v100, u128(0xbf800000bf800000, 0xbf800000bf800000));
    *(uint128_t *)(((char *)((void *)a1)) + 208) = v_shuffle32x4(v_fmuladd32x4(v114, v_shuffle32x4(v103, v103, 2, 2, 6, 6), v_fmuladd32x4(v105, v_shuffle32x4(v103, v103, 1, 1, 5, 5), v_fmul32x4(v106, v_shuffle32x4(v111, v111, 0, 0, 0, 0)))), v117, 0, 1, 2, 4);
    *(uint128_t *)(((char *)((void *)a1)) + 224) = v_shuffle32x4(v_fmuladd32x4(v114, v_shuffle32x4(v107, v107, 2, 2, 6, 6), v_fmuladd32x4(v105, v_shuffle32x4(v107, v107, 1, 1, 5, 5), v_fmul32x4(v106, v_shuffle32x4(v112, v112, 0, 0, 0, 0)))), v117, 0, 1, 2, 6);
    v118 = v_shuffle32x4(v115, v110, 0, 1, 2, 7);
    v119 = v_fround_rtz32x4(v_fmul32x4(v118, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v116), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v116, v116)));
    v120 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v119));
    v121 = v_shuffle32x4(v_shuffle32x4(v115, v_fmuladd32x4(v_fneg32x4(v119), u128(0x4200000042000000, 0x4200000042000000), v118), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v120, v120, 0, 0, 0, 0), v110), 0, 1, 2, 7);
    v122 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v121, v121, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)v1 = v_fmuladd32x4(v_shuffle64x2(v122, v122, 1, 3), 0x4200000042000000, v121);
    *(ptr_u *)local_3c18 = (void *)&g_146696f80;
    sub_144e2aa90(local_3c08);
    if (v3) {
        return;
    }
    v2 = local_3c78;
    v4 = *(uint128_t *)v1;
    *(uint128_t *)v1 = v_shuffle32x4(v2, v4, 0, 5, 2, 3);
    return;
}

void sub_141b31960(struct class_146698380 *a1, struct s_141b31960_1 *a2)
{
    struct s_141b31960_32 *v1;
    float v2, v3, v75, v76, v77, v225, v227, v229, v232, v233;
    uint128_t v4, v5, v6, v7, v8, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v43, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v72, v73, v74, v78, v80, v81, v83, v84, v85, v86, v87, v88, v89, v90,
        v91, v92, v93, v94, v95, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108,
        v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124,
        v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140,
        v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156,
        v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172,
        v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188,
        v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204,
        v205, v206, v207, v208, v209, v210, v211, v212, v213, v214, v215, v216, v217, v218, v219, v220,
        v221, v222, v223, v224, v226, v228, v230, v231, v234;
    uint32_t v9;
    uint64_t v12, v82;
    void *v40, *v41, *v42, *v44, *v79, *v96;
    uint8_t local_1c8[16];
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[48];
    uint8_t local_108[12];
    uint8_t local_f8[12];
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = (struct s_141b31960_32 *)a1->f0x20_64;
    v2 = v1->f0x23c_f32;
    v3 = v2 * *(float_u *)(sub_141b2ec10(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 468);
    VCALL(a2, 19)(a2, local_148, 1);
    VCALL(a2, 22)(a2, &local_d8);
    *(uint128_t *)(((char *)((void *)a1)) + 400) = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0), local_d8, *(uint128_u *)local_148);
    VCALL(a2, 17)(a2, local_148);
    v4 = *(uint128_t *)local_148;
    v5 = *(uint128_t *)&local_148[32];
    v6 = *(uint128_t *)&local_148[16];
    v7 = v_shuffle32x4(v4, v5, 0, 4, 1, 5);
    v8 = v_shuffle32x4(v6, 0, 0, 4, 1, 5);
    *(uint128_t *)(((char *)((void *)a1)) + 384) = v_fmuladd32x4(0, v_shuffle32x4(v7, v8, 2, 6, 3, 7), v_fmuladd32x4(0, v_shuffle32x4(v7, v8, 0, 4, 1, 5), v_shuffle32x4(v_shuffle32x4(v4, v5, 2, 6, 3, 7), v_shuffle32x4(v6, 0, 2, 6, 3, 7), 0, 4, 1, 5)));
    v9 = *(uint32_u *)(sub_141b2ec10(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 520);
    if (v9 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a2->f0x8_64)))) {
        v10 = u128(0x3f80000000000000, 0x0);
        v11 = 0;
    } else {
        v12 = VCALL(a2, 30)(a2, v9);
        VCALL(a2, 33)(a2, (uint32_t)v12, local_148);
        v10 = *(uint128_t *)local_148;
        v11 = *(uint128_t *)&local_148[16];
    }
    v13 = v_fadd32x4(v10, v10);
    v14 = v_shuffle32x4(v10, v10, 3, 3, 7, 7);
    v15 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
    v16 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
    v17 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
    v18 = v_shuffle32x4(v13, v13, 2, 0, 5, 7);
    v19 = v_fmuladd32x4(v16, v13, v_fmul32x4(v17, v14));
    v20 = v_fmuladd32x4(v_fneg32x4(v14), v18, v_fmul32x4(v15, v13));
    v21 = v_fmuladd32x4(v_fneg32x4(v18), v16, v_fneg32x4(v_fmuladd32x4(v15, v17, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v22 = v_shuffle32x4(v20, v_shuffle32x4(v21, v19, 0, 5, 2, 3), 4, 5, 2, 3);
    v23 = a1->f0x14c0_32;
    v24 = v_shuffle32x4(v19, v_shuffle32x4(v20, v21, 0, 5, 2, 3), 4, 5, 2, 3);
    v25 = v_shuffle32x4(v21, v_shuffle32x4(v19, v20, 0, 5, 2, 3), 4, 5, 2, 3);
    v26 = a1->f0x14c4_32;
    v27 = a1->f0x14c8_32;
    v28 = a1->f0x14d0_32;
    v29 = a1->f0x14d4_32;
    v30 = a1->f0x14e0_32;
    v31 = v_fmuladd32x4(v25, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmuladd32x4(v24, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmul32x4(v22, v_shuffle32x4(v23, v23, 0, 0, 0, 0))));
    v32 = a1->f0x14d8_32;
    v33 = a1->f0x14e4_32;
    local_168 = v31;
    v34 = a1->f0x14f0_32;
    v35 = v_fmuladd32x4(v25, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmuladd32x4(v24, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmul32x4(v22, v_shuffle32x4(v28, v28, 0, 0, 0, 0))));
    v36 = a1->f0x14e8_32;
    v37 = a1->f0x14f4_32;
    local_178 = v35;
    v38 = v_fmuladd32x4(v25, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmuladd32x4(v24, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmul32x4(v22, v_shuffle32x4(v30, v30, 0, 0, 0, 0))));
    v39 = a1->f0x14f8_32;
    v40 = ((char *)((void *)a1)) + 320;
    *(uint128_t *)v40 = v31;
    v41 = ((char *)((void *)a1)) + 336;
    *(uint128_t *)v41 = v35;
    v42 = ((char *)((void *)a1)) + 352;
    *(uint128_t *)v42 = v38;
    local_188 = v38;
    local_198 = u128(0x3f0000003f000000, 0x3f0000003f000000);
    v43 = v_fmuladd32x4(v25, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmuladd32x4(v24, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmuladd32x4(v22, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v11)));
    local_1a8 = u128(0x200000002, 0x200000002);
    v44 = ((char *)((void *)a1)) + 368;
    v45 = v1->f0x210_64;
    *(uint128_t *)v44 = v43;
    v46 = v_fmul32x4(v45, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v47 = v_ftosi_rtz32x4(v_fadd32x4(v46, (v46 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v48 = v_sitof32x4(v47);
    v49 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v48, v_fmuladd32x4(v48, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v45));
    v50 = v_fmul32x4(v49, v49);
    v51 = v_fmuladd32x4(v_fmul32x4(v50, v49), v_fmuladd32x4(v50, v_fmuladd32x4(v50, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v49);
    v52 = v_fmuladd32x4(v50, v_fmuladd32x4(v50, v_fmuladd32x4(v50, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    local_1b8 = u128(0x100000001, 0x100000001);
    v53 = v47 & u128(0x100000001, 0x100000001);
    v54 = v_select32x4(v_eq32x4(v53, 0), v51, v52);
    v55 = v_select32x4(v_sub32x4(0, v53), v51, v52);
    v56 = v54 ^ u128(0x8000000080000000, 0x8000000080000000);
    v57 = v_select32x4(v_eq32x4(v47 & u128(0x200000002, 0x200000002), 0), v54, v56);
    v58 = v_select32x4(v_eq32x4(v_sub32x4(v47, v_eq32x4(v56, v56)) & u128(0x200000002, 0x200000002), 0), v55, v55 ^ u128(0x8000000080000000, 0x8000000080000000));
    v59 = v57 ^ u128(0x8000000080000000, 0x8000000080000000);
    v60 = (uint32_t)v58;
    v61 = v_shuffle32x4(v60, v60, 0, 0, 0, 0);
    v62 = v_shuffle32x4(v_shuffle32x4(v59, v58, 2, 6, 3, 7), 0, 0, 1, 2, 7);
    v63 = v_shuffle32x4(v58, v57, 2, 6, 3, 7);
    v64 = (uint32_t)v57;
    v65 = v_shuffle32x4(v64, v64, 0, 0, 0, 0);
    v66 = v_fmul32x4(v63, v_shuffle32x4(v57, v58, 1, 1, 5, 4));
    v67 = v_fmuladd32x4(v_fneg32x4(v65), v62, v_fmul32x4(v61, v66));
    v68 = v_fmuladd32x4(v62, v61, v_fmul32x4(v66, v65));
    *(uint128_t *)v44 = v_fadd32x4((uint128_t)v1->f0x200_64, v43);
    v69 = v_fmul32x4(v63, v_shuffle32x4(v58, v59, 1, 1, 5, 4));
    v70 = (uint32_t)v69;
    v71 = v_fmuladd32x4(v38, v_shuffle32x4(v69, v69, 2, 2, 6, 6), v_fmuladd32x4(v35, v_shuffle32x4(v69, v69, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0), v31)));
    v72 = (uint32_t)v68;
    *(uint128_t *)v40 = v71;
    v73 = (uint32_t)v67;
    *(uint128_t *)v41 = v_fmuladd32x4(v38, v_shuffle32x4(v68, v68, 2, 2, 6, 6), v_fmuladd32x4(v35, v_shuffle32x4(v68, v68, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0), v31)));
    v74 = v_fmuladd32x4(v38, v_shuffle32x4(v67, v67, 2, 2, 6, 6), v_fmuladd32x4(v35, v_shuffle32x4(v67, v67, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0), v31)));
    *(uint128_t *)v42 = v74;
    v75 = f32_min_x86(a1->f0x48_f32 * 3.3333333f, 1.0f);
    v76 = v75 * v1->f0x284_f32;
    v77 = v75 * v1->f0x288_f32;
    if (a1->f0x1e0_8 != 1) {
        v78 = *(uint128_t *)(((char *)((void *)a1)) + 160);
        *(uint128_t *)local_1c8 = (uint128_t)as_u32(v77);
    } else if ((a1->f0x1e1_8 & 1) == 0) {
        a1->f0x1e1_8 = 1;
        v79 = ((char *)((void *)a1)) + 160;
        v78 = *(uint128_t *)v79;
        *(uint128_t *)local_1c8 = (uint128_t)as_u32(f32_max_x86(v77, -0.3f));
        v80 = v_shuffle32x4(v_fmul32x4(v78, v78), 0, 0, 1, 2, 7);
        v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
        if (1.1920929e-7f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7)))) {
            VCALL(a2, 22)(a2, local_148, v71, v74);
            VCALL(a2, 61)(a2, &local_e8);
            v82 = *(uint64_u *)(a2->f0x0_64 + 488);
            v83 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)local_148, local_e8), 0, 0, 1, 2, 7);
            v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7))) > 0.0f)) {
                ((fn_t)v82)(a2, local_108);
                v85 = *(uint32_u *)local_108;
                v86 = *(uint32_u *)&local_108[4];
                v87 = *(uint32_u *)&local_108[8];
                VCALL(a2, 17)(a2, local_148);
                v78 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v87, v87, 0, 0, 0, 0)), *(uint128_u *)&local_148[32], v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v86, v86, 0, 0, 0, 0), *(uint128_u *)&local_148[16], v_fmul32x4(v_shuffle32x4(v85, v85, 0, 0, 0, 0), *(uint128_u *)local_148))));
            } else {
                ((fn_t)v82)(a2, local_f8);
                v88 = *(uint32_u *)local_f8;
                v89 = *(uint32_u *)&local_f8[4];
                v90 = *(uint32_u *)&local_f8[8];
                VCALL(a2, 17)(a2, local_148);
                v78 = v_fmuladd32x4(v_shuffle32x4(v90, v90, 0, 0, 0, 0), *(uint128_u *)&local_148[32], v_fmuladd32x4(v_shuffle32x4(v89, v89, 0, 0, 0, 0), *(uint128_u *)&local_148[16], v_fmul32x4(v_shuffle32x4(v88, v88, 0, 0, 0, 0), *(uint128_u *)local_148)));
            }
            *(uint128_t *)v79 = v78;
        }
    } else {
        v78 = *(uint128_t *)(((char *)((void *)a1)) + 160);
        *(uint128_t *)local_1c8 = (uint128_t)as_u32(v77);
    }
    v91 = v_shuffle32x4(v_fmul32x4(v78, v78), 0, 0, 1, 2, 7);
    v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7))) > 1.1920929e-7f)) {
        v93 = *(uint128_t *)v41;
        v94 = *(uint128_t *)v42;
        v95 = u128(0x8000000080000000, 0x8000000080000000);
    } else {
        v96 = (void *)a2->f0x0_64;
        local_158 = u128(0x8000000080000000, 0x8000000080000000);
        VTCALL(v96, 17)(a2, local_148);
        v97 = *(uint128_t *)&local_148[16];
        v98 = *(uint128_t *)local_148;
        v99 = *(uint128_t *)&local_148[32];
        v100 = v_shuffle32x4(v98, v99, 0, 4, 1, 5);
        v101 = v_shuffle32x4(v97, 0, 0, 4, 1, 5);
        v102 = (uint32_t)v78;
        v103 = v_fmuladd32x4(0, v_shuffle32x4(v_shuffle32x4(v98, v99, 2, 6, 3, 7), v_shuffle32x4(v97, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v_shuffle32x4(v100, v101, 2, 6, 3, 7), v_shuffle32x4(v78, v78, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v100, v101, 0, 4, 1, 5), v_shuffle32x4(v102, v102, 0, 0, 0, 0))));
        *(uint128_t *)v44 = v_fmuladd32x4(v_fneg32x4(v103), v_shuffle32x4((uint128_t)as_u32(v76), (uint128_t)as_u32(v76), 0, 0, 0, 0), *(uint128_u *)v44);
        v104 = *(uint128_t *)v42;
        v105 = v_shuffle32x4(v_fmul32x4(v104, v104), 0, 0, 1, 2, 7);
        v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
        v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
        v108 = rsqrtps(v107);
        v109 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v108, v108), v107), u128(0x3f0000003f000000, 0x3f0000003f000000)), v108, v108), v104);
        v110 = v_shuffle32x4(v_fmul32x4(v103, v103), 0, 0, 1, 2, 7);
        v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
        v112 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
        v113 = rsqrtps(v112);
        v114 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v113, v113), v112), u128(0x3f0000003f000000, 0x3f0000003f000000)), v113, v113), v103);
        v115 = v_shuffle32x4(v_fmul32x4(v114, v109), 0, 0, 1, 2, 7);
        v116 = v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7));
        v117 = v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v117, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v118 = u128(0x3f80000000000000, 0x0);
        } else {
            v119 = v104 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v120 = (uint32_t)v119;
            v121 = v_shuffle32x4(v120, v120, 0, 0, 0, 0);
            v122 = v_shuffle32x4(v119, v119, 1, 1, 5, 5);
            v123 = v_shuffle32x4(v119, v119, 2, 2, 6, 6);
            v124 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v117) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), v_select32x4(v_fcmp_olt32x4(v121, v122), v_select32x4(v_fcmp_olt32x4(v121, v123), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v122, v123), 0x3f80000000000000, u128(0x3f800000, 0x0))), v114);
            v125 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v109, v109, 2, 0, 5, 7)), v_shuffle32x4(v124, v124, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v124, v124, 2, 0, 5, 7), v_shuffle32x4(v109, v109, 1, 2, 4, 7))), v_fadd32x4(0x3f800000, v117), 0, 1, 2, 4);
            v126 = v_fmul32x4(v125, v125);
            v127 = v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7));
            v128 = v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7));
            v129 = rsqrtps(v128);
            v118 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v129, v129), v128), u128(0x3f0000003f000000, 0x3f0000003f000000)), v129, v129), v125);
        }
        v95 = local_158;
        v130 = local_1a8;
        v131 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v118, v118, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v132 = v131 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v133 = v_fmul32x4(v131, v131);
        v134 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v132);
        v135 = v_fmuladd32x4(v_fmul32x4(v133, v133), v_fmuladd32x4(v132, v_fmuladd32x4(v132, v_fmuladd32x4(v132, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v132, v_fmuladd32x4(v132, v_fmuladd32x4(v132, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v136 = rsqrtps(v134);
        v137 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v134) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v136, v136), v134), u128(0x3f0000003f000000, 0x3f0000003f000000)), v136, v136), v134);
        v138 = v_select32x4(v131, v_fmuladd32x4(v_fneg32x4(v135), v137, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v137, v135));
        v139 = *(uint32_u *)local_1c8;
        v140 = v_shuffle32x4(v139, v139, 0, 0, 0, 0);
        v141 = v_fmul32x4(v_select32x4(v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v140), v_select32x4(v_fcmp_uge32x4(u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), v138), v138, v_fadd32x4(v138, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb))), v138), v140);
        v142 = v_fmul32x4(v141, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
        v143 = v_ftosi_rtz32x4(v_fadd32x4(v142, (v95 & v142) | local_198));
        v144 = v_sitof32x4(v143);
        v145 = v_fmuladd32x4(v144, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v144, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v141));
        v146 = v_fmul32x4(v145, v145);
        v147 = v_fmuladd32x4(v_fmul32x4(v146, v145), v_fmuladd32x4(v146, v_fmuladd32x4(v146, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v145);
        v148 = v_shuffle32x4(v_fmul32x4(v118, v118), 0, 0, 1, 2, 7);
        v149 = v_fadd32x4(v_shuffle32x4(v148, v148, 0, 2, 4, 6), v_shuffle32x4(v148, v148, 1, 3, 5, 7));
        v150 = v_fmuladd32x4(v146, v_fmuladd32x4(v146, v_fmuladd32x4(v146, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v151 = v143 & local_1b8;
        v152 = v_fadd32x4(v_shuffle32x4(v149, v149, 0, 2, 4, 6), v_shuffle32x4(v149, v149, 1, 3, 5, 7));
        v153 = v_select32x4(v_eq32x4(v151, 0), v147, v150);
        v154 = v_select32x4(v_sub32x4(0, v151), v147, v150);
        v155 = rsqrtps(v152);
        v156 = v_select32x4(v_fcmp_olt32x4(u128(0x3400000034000000, 0x3400000034000000), v152), v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v155, v155), v152), u128(0x3f0000003f000000, 0x3f0000003f000000)), v155, v155), v118), v_select32x4(v_eq32x4(v130 & v143, 0), v153, v95 ^ v153)), v_select32x4(v_eq32x4(v130 & v_sub32x4(v143, v_eq32x4(v155, v155)), 0), v154, v95 ^ v154), 0, 1, 2, 7), v118);
        v157 = v_fadd32x4(v156, v156);
        v158 = v_shuffle32x4(v156, v156, 3, 3, 7, 7);
        v159 = v_shuffle32x4(v156, v156, 1, 2, 4, 7);
        v160 = v_shuffle32x4(v156, v156, 2, 0, 5, 7);
        v161 = v_shuffle32x4(v157, v157, 1, 2, 4, 7);
        v162 = v_shuffle32x4(v157, v157, 2, 0, 5, 7);
        v163 = v_fmuladd32x4(v160, v157, v_fmul32x4(v161, v158));
        v164 = v_fmuladd32x4(v_fneg32x4(v158), v162, v_fmul32x4(v159, v157));
        v165 = v_fmuladd32x4(v_fneg32x4(v162), v160, v_fneg32x4(v_fmuladd32x4(v159, v161, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v166 = *(uint128_t *)v40;
        v167 = *(uint128_t *)v41;
        v168 = (uint32_t)v165;
        v169 = (uint32_t)v164;
        v170 = (uint32_t)v163;
        v93 = v_fmuladd32x4(v104, v_shuffle32x4(v163, v163, 2, 2, 6, 6), v_fmuladd32x4(v167, v_shuffle32x4(v165, v165, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v169, v169, 0, 0, 0, 0), v166)));
        v94 = v_fmuladd32x4(v104, v_shuffle32x4(v165, v165, 2, 2, 6, 6), v_fmuladd32x4(v167, v_shuffle32x4(v164, v164, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v170, v170, 0, 0, 0, 0), v166)));
        *(uint128_t *)v40 = v_fmuladd32x4(v104, v_shuffle32x4(v164, v164, 2, 2, 6, 6), v_fmuladd32x4(v167, v_shuffle32x4(v163, v163, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v168, v168, 0, 0, 0, 0), v166)));
        *(uint128_t *)v41 = v93;
        *(uint128_t *)v42 = v94;
    }
    v171 = local_168;
    v172 = local_178;
    v173 = local_188;
    v174 = v_shuffle32x4(v_fmul32x4(v172, v93), 0, 0, 1, 2, 7);
    v175 = v_shuffle32x4(v_fmul32x4(v173, v93), 0, 0, 1, 2, 7);
    v176 = v_shuffle32x4(v_fmul32x4(v93, v171), 0, 0, 1, 2, 7);
    v177 = v_fadd32x4(v_shuffle32x4(v176, v174, 0, 2, 4, 6), v_shuffle32x4(v176, v174, 1, 3, 5, 7));
    v178 = v_fadd32x4(v_shuffle32x4(v175, v176, 0, 2, 4, 6), v_shuffle32x4(v175, v176, 1, 3, 5, 7));
    v179 = v_shuffle32x4(v_fmul32x4(v94, v171), 0, 0, 1, 2, 7);
    v180 = v_shuffle32x4(v_fmul32x4(v172, v94), 0, 0, 1, 2, 7);
    v181 = v_shuffle32x4(v_fmul32x4(v173, v94), 0, 0, 1, 2, 7);
    v182 = v_fadd32x4(v_shuffle32x4(v181, v180, 0, 2, 4, 6), v_shuffle32x4(v181, v180, 1, 3, 5, 7));
    v183 = v_fadd32x4(v_shuffle32x4(v179, v180, 0, 2, 4, 6), v_shuffle32x4(v179, v180, 1, 3, 5, 7));
    v184 = v_fadd32x4(v_shuffle32x4(v183, v182, 0, 2, 4, 6), v_shuffle32x4(v183, v182, 1, 3, 5, 7));
    v185 = v_shuffle32x4(v_fmul32x4(v184, v184), 0, 0, 1, 2, 7);
    v186 = v_fadd32x4(v_shuffle32x4(v185, v185, 0, 2, 4, 6), v_shuffle32x4(v185, v185, 1, 3, 5, 7));
    v187 = v_fadd32x4(v_shuffle32x4(v186, v186, 0, 2, 4, 6), v_shuffle32x4(v186, v186, 1, 3, 5, 7));
    v188 = rsqrtps(v187);
    v189 = v_fadd32x4(v_shuffle32x4(v174, v175, 0, 2, 4, 6), v_shuffle32x4(v174, v175, 1, 3, 5, 7));
    v190 = v_fadd32x4(v_shuffle32x4(v174, v174, 0, 2, 4, 6), v_shuffle32x4(v174, v174, 1, 3, 5, 7));
    v191 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v188, v188), v187), u128(0x3f0000003f000000, 0x3f0000003f000000)), v188, v188), v184);
    v192 = v_shuffle32x4(v191, v191, 2, 0, 5, 7);
    v193 = v_shuffle32x4(v191, v191, 1, 2, 4, 7);
    v194 = v_fmuladd32x4(v_fneg32x4(v193), v_fadd32x4(v_shuffle32x4(v178, v190, 0, 2, 4, 6), v_shuffle32x4(v178, v190, 1, 3, 5, 7)), v_fmul32x4(v192, v_fadd32x4(v_shuffle32x4(v189, v177, 0, 2, 4, 6), v_shuffle32x4(v189, v177, 1, 3, 5, 7))));
    v195 = v_shuffle32x4(v_fmul32x4(v194, v194), 0, 0, 1, 2, 7);
    v196 = v_fadd32x4(v_shuffle32x4(v195, v195, 0, 2, 4, 6), v_shuffle32x4(v195, v195, 1, 3, 5, 7));
    v197 = v_fadd32x4(v_shuffle32x4(v196, v196, 0, 2, 4, 6), v_shuffle32x4(v196, v196, 1, 3, 5, 7));
    v198 = rsqrtps(v197);
    v199 = (uint32_t)v191;
    v200 = v_fmul32x4(v194, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v198, v198), v197), u128(0x3f0000003f000000, 0x3f0000003f000000)), v198, v198));
    v201 = v_fmuladd32x4(v_fneg32x4(v192), v_shuffle32x4(v200, v200, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v200, v200, 2, 0, 5, 7), v193));
    v202 = v_shuffle32x4(v200, v200, 2, 2, 6, 6);
    v203 = rcpps(v202);
    v204 = v_fmuladd32x4(v_fmuladd32x4(v202, v203, u128(0xbf800000bf800000, 0xbf800000bf800000)), v203, v_fneg32x4(v203));
    v205 = (uint32_t)v201;
    v206 = v_fmuladd32x4(v_fneg32x4(v200), v200, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v207 = rsqrtps(v206);
    v208 = v202 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v209 = v_fcmp_ugt32x4(v_fadd32x4(v208, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v208));
    v210 = v_select32x4(v209, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v206) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v207, v207), v206), u128(0x3f0000003f000000, 0x3f0000003f000000)), v207, v207), v206), v191, 1, 3), v_shuffle64x2(v191, v200, 1, 2), 2, 0, 6, 4), v_fmul32x4(v_shuffle32x4(v199, v199, 0, 0, 0, 0), v204));
    v211 = v_select32x4(v209, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v201, v200, 1, 3), v200, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_shuffle32x4(v205, v205, 0, 0, 0, 0), v204));
    v212 = rcpps(v210);
    v213 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v210, v212, u128(0xbf800000bf800000, 0xbf800000bf800000))), v212, v212), v211);
    v214 = rcpps(v213);
    v215 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v213 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v216 = v_select32x4(v215, v_fmuladd32x4(v_fmuladd32x4(v213, v214, u128(0xbf800000bf800000, 0xbf800000bf800000)), v214, v_fneg32x4(v214)), v213);
    v217 = v_fmul32x4(v216, v216);
    v218 = v_fmul32x4(v217, v217);
    v219 = *(uint128_t *)(((char *)((void *)a1)) + 5584);
    v220 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v218, v218), v216), v_fmuladd32x4(v217, v_fmuladd32x4(v217, v_fmuladd32x4(v217, v_fmuladd32x4(v217, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v217, v216), v_fmuladd32x4(v217, v_fmuladd32x4(v217, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v215 & ((v95 & v213) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v216)));
    v221 = v95 ^ v210;
    v222 = *(uint128_t *)(((char *)((void *)a1)) + 5600);
    v223 = v_select32x4(v_fcmp_oeq32x4(v210, v221), v_select32x4(v_fcmp_olt32x4(0, v211), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v210, v221), v_fadd32x4(v220, v_select32x4(v_fcmp_olt32x4(v211, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v220));
    v224 = v_select32x4(v209, v223, v_fmul32x4(v202, u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)));
    if (!(as_f32((uint32_t)v223) > -1.0f)) {
        v225 = -1.5707964f;
    } else if (!(1.0f > as_f32((uint32_t)v223))) {
        v225 = 1.5707964f;
    } else {
        v225 = as_f32((uint32_t)as_u128(asinf(v223)));
    }
    v226 = v_shuffle32x4(v224, v224, 1, 1, 3, 3);
    if (!(as_f32((uint32_t)v226) > -1.0f)) {
        v227 = -1.5707964f;
    } else if (!(1.0f > as_f32((uint32_t)v226))) {
        v227 = 1.5707964f;
    } else {
        v227 = as_f32((uint32_t)as_u128(asinf(v226)));
    }
    v228 = v_fsub32x4(v222, v219);
    v229 = as_f32((uint32_t)v_shuffle32x4(v228, v228, 1, 1, 3, 3));
    v230 = v_shuffle32x4(v222, v219, 0, 4, -1, -1);
    v231 = v_fmax_x86_32x4(v95 ^ v230, v230);
    v232 = a1->f0x1610_f32;
    v233 = f32_max_x86((1.0f - v1->f0x230_f32) * v232, f32_max_x86(f32_max_x86(as_f32((uint32_t)v95 ^ as_u32(v229)), v229) * 0.5f * f32_max_x86(as_f32((uint32_t)v95 ^ as_u32(v225)), v225), f32_max_x86(as_f32((uint32_t)v95 ^ as_u32(v227)), v227) * f32_max_x86(as_f32((uint32_t)v231), as_f32((uint32_t)v_shuffle32x4(v231, v231, 1, 1, 3, 3)))));
    v234 = insert128(0x3f800000, as_u32(v233), 0, 32);
    *(uint128_t *)v44 = v_fadd32x4(v_shuffle32x4(v234, v234, -1, -1, 4, -1), *(uint128_u *)v44);
    a1->f0x1c8_f32 = v232 - v233;
    return;
}
