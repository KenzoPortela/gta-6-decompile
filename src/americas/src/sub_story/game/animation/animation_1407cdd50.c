#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1407cdd50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1402264d0.h"
#include "americas/src/sub_story/game/stats/stats_14026efb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140369980.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/camera/camera_1406c3940.h"
#include "americas/src/sub_story/game/scene/scene_1406f0340.h"
#include "americas/src/sub_story/game/camera/camera_1435c4b20.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/scene/scene_144da3570.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/peds/peds_144e737f0.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"

int8_t sub_1407cdd50(void)
{
    sub_1407cdd60();
    return 1;
}

void sub_1407cdd60(void)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52;
    struct s_1407cdd60_32 *v53;
    struct s_1407cdd60_33 *v54;
    struct s_1406f0340_0 *v55;
    uint8_t v56;
    uint8_t local_78[48];

    sub_1407ce220(0);
    sub_1407ce220(1);
    sub_1407ce220(2);
    sub_1407ce220(3);
    sub_1407ce5e0();
    if (*(float_u *)&g_1498e69f4 > 0.0f) {
        sub_1407ce2f0(0);
        v1 = *(uint128_t *)&g_1498e69e0;
        v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
        v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = rsqrtps(v4);
        *(uint128_t *)&g_1498e69e0 = v_fcmp_olt32x4(0, v4) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1);
        sub_1407ce410(local_78, *(uint32_u *)&g_1498e69f0);
        v6 = *(uint32_u *)&g_1498e69e0;
        v7 = *(uint32_u *)&g_1498e69e4;
        v8 = *(uint32_u *)&g_1498e69e8;
        v9 = v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)&local_78[32], v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)&local_78[16], v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)local_78)));
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = rsqrtps(v12);
        *(uint128_t *)&g_1498e69e0 = v_fcmp_olt32x4(0, v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v9);
    }
    if (*(float_u *)&g_1498e6a54 > 0.0f) {
        sub_1407ce2f0(1);
        v14 = *(uint128_t *)&g_1498e6a40;
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = rsqrtps(v17);
        *(uint128_t *)&g_1498e6a40 = v_fcmp_olt32x4(0, v17) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v14);
        sub_1407ce410(local_78, *(uint32_u *)&g_1498e6a50);
        v19 = *(uint32_u *)&g_1498e6a40;
        v20 = *(uint32_u *)&g_1498e6a44;
        v21 = *(uint32_u *)&g_1498e6a48;
        v22 = v_fmuladd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), *(uint128_u *)&local_78[32], v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)&local_78[16], v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)local_78)));
        v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = rsqrtps(v25);
        *(uint128_t *)&g_1498e6a40 = v_fcmp_olt32x4(0, v25) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v22);
    }
    if (*(float_u *)&g_1498e6ab4 > 0.0f) {
        sub_1407ce2f0(2);
        v27 = *(uint128_t *)&g_1498e6aa0;
        v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = rsqrtps(v30);
        *(uint128_t *)&g_1498e6aa0 = v_fcmp_olt32x4(0, v30) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v27);
        sub_1407ce410(local_78, *(uint32_u *)&g_1498e6ab0);
        v32 = *(uint32_u *)&g_1498e6aa0;
        v33 = *(uint32_u *)&g_1498e6aa4;
        v34 = *(uint32_u *)&g_1498e6aa8;
        v35 = v_fmuladd32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), *(uint128_u *)&local_78[32], v_fmuladd32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), *(uint128_u *)&local_78[16], v_fmul32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), *(uint128_u *)local_78)));
        v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v39 = rsqrtps(v38);
        *(uint128_t *)&g_1498e6aa0 = v_fcmp_olt32x4(0, v38) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v35);
    }
    if (*(float_u *)&g_1498e6b14 > 0.0f) {
        sub_1407ce2f0(3);
        v40 = *(uint128_t *)&g_1498e6b00;
        v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
        v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
        v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
        v44 = rsqrtps(v43);
        *(uint128_t *)&g_1498e6b00 = v_fcmp_olt32x4(0, v43) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), v40);
        sub_1407ce410(local_78, *(uint32_u *)&g_1498e6b10);
        v45 = *(uint32_u *)&g_1498e6b00;
        v46 = *(uint32_u *)&g_1498e6b04;
        v47 = *(uint32_u *)&g_1498e6b08;
        v48 = v_fmuladd32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), *(uint128_u *)&local_78[32], v_fmuladd32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), *(uint128_u *)&local_78[16], v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), *(uint128_u *)local_78)));
        v49 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
        v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
        v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
        v52 = rsqrtps(v51);
        *(uint128_t *)&g_1498e6b00 = v_fcmp_olt32x4(0, v51) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v52, v52), v51), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52), v48);
    }
    v53 = *(ptr_u *)&g_14ab56e38;
    if (v53 == NULL) {
        return;
    }
    if ((uint8_t)sub_144e52860(v53->f0x9c_32) == 0) {
        return;
    }
    v54 = (struct s_1407cdd60_33 *)sub_14504fd40(v53);
    if (v54 == NULL) {
        return;
    }
    v55 = (struct s_1406f0340_0 *)sub_144e737f0(v54->f0x70_64, v54->f0x78_64, 5);
    if (__builtin_expect(!!(v55 == NULL), 1)) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_1406f0340(v55) == 0 || *(uint8_t *)&g_14895e238 != 0), 1)) {
        if ((uint8_t)sub_1406f0340(v55) != 0) {
            return;
        }
        v56 = 0;
    } else {
        memcpy(&g_1498e6820, &g_1498e69d0, 384);
        *(uint32_u *)&g_1498e69c0 = *(uint32_u *)&g_1498e6b70;
        *(v256_u *)&g_1498e69a0 = *(v256_u *)&g_1498e6b50;
        v56 = 1;
    }
    *(uint8_t *)&g_14895e238 = v56;
    return;
}

void sub_1407ce220(uint64_t a1)
{
    uint64_t v1, v2, v3, v5, v7;
    uint128_t v4, v9;
    v256_t v6;
    uint32_t v8, v10;

    v1 = (uint32_t)a1;
    v2 = (uint64_t)(uint32_t)(a1 << 3) << 2;
    v3 = *(uint64_u *)(g_14ab490cc + v2);
    v4 = *(uint32_u *)(g_14ab490c8 + v2);
    v5 = v1 * 96;
    v6 = *(v256_u *)&g_14ab490a8;
    *(uint128_t *)(g_1498e69d0 + v5) = v_shuffle32x4(v_shuffle32x4(insert128(v4, v3, 64, 64), (uint128_t)v3, 0, 2, 5, 7), v4, 0, 1, 2, 4);
    v7 = v1 << 2;
    v8 = *(uint32_u *)(g_1488cd880 + v7);
    *(uint32_u *)(g_1498e69fc + v5) = *(uint32_u *)(g_1488cd890 + v7);
    *(uint64_u *)(g_1498e69f4 + v5) = *(uint64_u *)(g_14ab490e0 + v2);
    v9 = *(uint64_u *)(g_14ab490d4 + v2);
    *(uint32_u *)(g_1498e69f0 + v5) = v8;
    v10 = *(uint32_u *)&g_1488cd8a0;
    *(uint128_t *)(g_1498e69e0 + v5) = v_shuffle32x4(v_shuffle32x4(v9, (uint128_t)*(uint32_u *)(g_14ab490dc + v2), 0, 1, 4, 3), v9, 0, 1, 2, 4);
    *(v256_u *)&g_1498e6b50 = v6;
    *(uint32_u *)&g_1498e6b70 = v10;
    return;
}

void sub_1407ce2f0(uint32_t a1)
{
    uint128_t xmm0;
    uint32_t v1, v2;
    float v3, v4;
    uint64_t v5;

    if (*(uint8_t *)&g_14aaec155 != 0) {
        return;
    }
    if ((uint8_t)sub_1407ce3d0() != 0) {
        *(uint32_u *)(g_1498e69f4 + (uint64_t)a1 * 96) = 0;
    } else if ((uint8_t)sub_1407ce3f0() != 0) {
        *(uint32_u *)(g_1498e69f4 + (uint64_t)a1 * 96) = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)&g_1488cd8c8 == 1), 0)) {
        v1 = *(uint32_u *)&g_14a943788;
        v2 = *(uint32_u *)&g_1488cd8cc;
        v3 = *(float_u *)&g_1488cd8d0;
        v4 = (float)(int64_t)(uint64_t)(v1 - v2) / v3;
        v5 = (uint64_t)a1 * 96 + (uint64_t)g_1498e69f4;
        *(float_u *)v5 = as_f32((uint32_t)(~insert128(xmm0, (uint32_t)-(int32_t)(v4 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v4)), 0, 32))) * *(float_u *)v5;
        if (v1 > (uint32_t)f32_to_i64_trunc(v3) + v2) {
            *(uint8_t *)&g_1488cd8c8 = 0;
            *(uint32_u *)&g_1488cd8cc = 0;
            *(uint32_u *)&g_1488cd8d0 = 0;
        }
    }
    return;
}

int8_t sub_1407ce3d0(void)
{
    return (*(uint32_u *)&g_1476d4b10 == 1) & *(uint8_t *)&g_1476d4a88;
}

int8_t sub_1407ce3f0(void)
{
    return (*(uint32_u *)&g_1476d4b10 > 12) & *(uint8_t *)&g_1476d4a88;
}

void sub_1407ce410(void *a1, uint32_t a2)
{
    v256_t v1;
    void *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[64];

    sub_14520bd90(local_58);
    v1 = *(v256_u *)local_58;
    v2 = a1 + 32;
    *(v256_u *)v2 = *(v256_u *)&local_58[32];
    *(v256_u *)a1 = v1;
    sub_1407ce5c0(&local_68);
    sub_1407ce5d0(&local_78);
    if (a2 >= 4) {
        return;
    }
    switch ((uint64_t)a2) {
    case 0:
        v3 = local_78;
        v4 = v_fmuladd32x4(u128(0xbf800000bf800000, 0x8000000080000000), v_shuffle32x4(v3, v3, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v3, v3, 1, 2, 4, 7), u128(0x3f80000000000000, 0x3f80000000000000)));
        *(uint128_t *)v2 = v_fmuladd32x4(u128(0xbf80000080000000, 0xbf80000080000000), v_shuffle32x4(v4, v4, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 7), u128(0x3f8000003f800000, 0x0)));
        *(uint128_t *)(a1 + 16) = v4;
        *(uint64_u *)a1 = 0x3f800000;
        *(uint64_u *)(a1 + 8) = 0x3f80000000000000;
        break;
    case 1:
        v5 = local_78;
        v6 = v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v_shuffle32x4(v5, v5, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7), 0x3f800000));
        v7 = v_fmul32x4(v6, 0x3f800000);
        *(uint128_t *)v2 = v_fmuladd32x4(u128(0x8000000080000000, 0x80000000bf800000), v_shuffle32x4(v6, v6, 2, 0, 5, 7), v_shuffle32x4(v7, v7, 1, 2, 4, 7));
        *(uint64_u *)(a1 + 16) = 0x3f80000000000000;
        *(uint64_u *)(a1 + 24) = 0;
        *(uint128_t *)a1 = v6;
        break;
    case 2:
        v8 = local_68;
        v9 = v_fmul32x4(v8, 0x3f800000);
        v10 = v_fmuladd32x4(u128(0x8000000080000000, 0x80000000bf800000), v_shuffle32x4(v8, v8, 1, 2, 4, 7), v_shuffle32x4(v9, v9, 2, 0, 5, 7));
        *(uint64_u *)v2 = 0;
        *(uint64_u *)(v2 + 8) = 0x3f800000;
        *(uint128_t *)(a1 + 16) = v10;
        *(uint128_t *)a1 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v10, v10, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v10, v10, 1, 2, 4, 7), 0x3f800000));
        break;
    case 3:
        *(uint64_u *)a1 = 0x3f800000;
        *(uint64_u *)(a1 + 8) = 0;
        *(uint64_u *)(a1 + 16) = 0x3f80000000000000;
        *(uint64_u *)(a1 + 24) = 0;
        *(uint64_u *)v2 = 0;
        *(uint64_u *)(v2 + 8) = 0x3f800000;
        break;
    default:
        __unreachable();
    }
    return;
}

void sub_1407ce5c0(void *a1)
{
    *(uint128_t *)a1 = *(uint128_t *)&g_14a02cf40;
    return;
}

void sub_1407ce5d0(void *a1)
{
    *(uint128_t *)a1 = *(uint128_t *)&g_14a02cf60;
    return;
}

uint64_t sub_1407ce5e0(void)
{
    uint64_t v1;
    struct s_1407ce5e0_32 *v2;
    uint8_t local_38[16];

    sub_144da3570(local_38);
    v1 = sub_144da3550(*(uint64_u *)&local_38[8]);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        sub_140004b40(&g_1487ba8c8);
        v2 = *(ptr_u *)&g_146dd5c18;
        *(uint32_u *)&g_1498e69f4 = (uint32_t)sub_1435c8660(v2, *(uint32_u *)&g_1498e69f4);
        v2->f0x0_64 = 0xbf800000bf800000;
        v2->f0x8_8 = 0;
        *(uint32_u *)&g_1498e6a54 = (uint32_t)sub_1435c8660((void *)v2 + 12, *(uint32_u *)&g_1498e6a54);
        v2->f0xc_64 = 0xbf800000bf800000;
        v2->f0x14_8 = 0;
        *(uint32_u *)&g_1498e6ab4 = (uint32_t)sub_1435c8660((void *)v2 + 24, *(uint32_u *)&g_1498e6ab4);
        v2->f0x18_64 = 0xbf800000bf800000;
        v2->f0x20_8 = 0;
        *(uint32_u *)&g_1498e6b14 = (uint32_t)sub_1435c8660((void *)v2 + 36, *(uint32_u *)&g_1498e6b14);
        v2->f0x24_64 = 0xbf800000bf800000;
        v2->f0x2c_8 = 0;
        v1 = sub_144d9dab0(&g_1487ba8c8);
    }
    return v1;
}
