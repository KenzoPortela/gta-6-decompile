#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143ee4c80.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_14003f3e0.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/scene/scene_14006feb0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14013d470.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/network/network_140266500.h"
#include "americas/src/sub_story/game/task/ai_1402f0930.h"
#include "americas/src/sub_story/game/scene/scene_1403283c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140458600.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719c0.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/script/script_14074b7c0.h"
#include "americas/src/sub_story/game/task/ai_14074b810.h"
#include "americas/src/sub_story/game/frontend/frontend_14078acd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140796ea0.h"
#include "americas/src/sub_story/game/physics/physics_14082f150.h"
#include "americas/src/sub_story/game/renderer/renderer_1408af7b0.h"
#include "americas/src/sub_story/game/audio/audio_140974f90.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/task/ai_140a61320.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6db00.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa4e60.h"
#include "americas/src/sub_story/game/control/control_140bbc130.h"
#include "americas/src/sub_story/game/camera/camera_140bc0a40.h"
#include "americas/src/sub_story/game/animation/animation_140cfe950.h"
#include "americas/src/sub_story/game/streaming/streaming_1410934d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e0af0.h"
#include "americas/src/sub_story/game/audio/audio_1413e0be0.h"
#include "americas/src/sub_story/game/frontend/frontend_141545e20.h"
#include "americas/src/sub_story/game/scene/scene_141586780.h"
#include "americas/src/sub_story/game/script/script_14196c0a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a682b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a9ed00.h"
#include "americas/src/sub_story/game/system/system_143ed6f50.h"
#include "americas/src/sub_story/game/audio/audio_1440a4180.h"
#include "americas/src/sub_story/game/audio/audio_1440a9c80.h"
#include "americas/src/sub_story/game/audio/audio_1440a9ca0.h"
#include "americas/src/sub_story/game/audio/audio_1440a9dc0.h"
#include "americas/src/sub_story/game/audio/audio_1440a9f00.h"
#include "americas/src/sub_story/game/audio/audio_1440aa280.h"
#include "americas/src/sub_story/game/audio/audio_1440aa360.h"
#include "americas/src/sub_story/game/audio/audio_1440aa530.h"
#include "americas/src/sub_story/game/audio/audio_1440aa7d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144dacd30.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144e3c970.h"
#include "americas/src/sub_story/game/system/system_144e3cac0.h"
#include "americas/src/sub_story/game/audio/audio_144eaac10.h"
#include "americas/src/sub_story/game/audio/audio_144eaac60.h"
#include "americas/src/sub_story/game/audio/audio_144f1e030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/scene/scene_14513ca10.h"
#include "americas/src/sub_story/game/peds/peds_1451b4230.h"
#include "americas/src/sub_story/game/peds/peds_1451b44c0.h"
#include "americas/src/sub_story/game/task/ai_14523f910.h"
#include "americas/src/sub_story/game/physics/physics_14525b700.h"
#include "americas/src/sub_story/game/physics/physics_14525b7d0.h"
#include "americas/src/sub_story/game/peds/peds_14526b480.h"
#include "americas/src/sub_story/game/peds/peds_14526b7b0.h"

void class_14668c330::sub_143ee4c80(struct class_146699e40 *a2)
{
    struct s_140993d40_0 *v1;
    uint64_t v2;

    v1 = (struct s_140993d40_0 *)this->f0x8_64;
    if (v1 == a2) {
        return;
    }
    if (v1 != NULL && this->f0x18_8 != 0) {
        sub_140993d40(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 224);
        v2 = this->f0x10_64;
        if (v2 != 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 64);
        }
        this->f0x10_64 = 0;
    }
    this->f0x8_64 = (uint64_t)a2;
    this->f0x18_8 = 0;
    return;
}

void class_14668c330::sub_143ee4cf0(uint64_t a2)
{
    void *v1;
    struct s_1400b8ca0_0 *v2, *v3;
    uint64_t v4;

    v1 = (void *)sub_144f97130(64);
    if (v1 != NULL) {
        *(uint64_u *)v1 = 0x3f800000;
        *(uint64_u *)(((char *)(v1)) + 8) = 0;
        *(uint64_u *)(((char *)(v1)) + 16) = 0x3f80000000000000;
        *(uint64_u *)(((char *)(v1)) + 24) = 0;
        *(uint64_u *)(((char *)(v1)) + 32) = 0;
        *(uint64_u *)(((char *)(v1)) + 40) = 0x3f800000;
        *(uint128_t *)(((char *)(v1)) + 48) = 0;
    }
    v2 = (struct s_1400b8ca0_0 *)sub_144f97130(480);
    sub_140328550(v2);
    sub_1400b8ca0(v2, ((void *)(a2)), v1);
    if (this->f0x18_8 == 1) {
        v3 = (struct s_1400b8ca0_0 *)this->f0x8_64;
        if (v3 != NULL) {
            sub_140993d40(v3);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 224);
            v4 = this->f0x10_64;
            if (v4 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 64);
            }
        }
    }
    this->f0x8_64 = (uint64_t)v2;
    this->f0x10_64 = (uint64_t)v1;
    this->f0x18_8 = 1;
    return;
}

void sub_143ee4db0(struct s_140266500_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_140266500(a1, a3)));
    if (v1 == 0) {
        *(uint128_t *)a2 = 0;
    } else {
        *(uint128_t *)a2 = *(uint128_t *)(v1 + 32);
    }
    return;
}

void sub_143ee4de0(struct s_140266500_0 *a1, void *a2, uint32_t a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    uint128_t local_88;

    sub_143ee5070(a1, &local_88, a3);
    v1 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), local_88);
    v2 = v_fmul32x4(v1, v1);
    v3 = v_shuffle32x4(v1, v1, 3, 3, 7, 7);
    v4 = v_fmuladd32x4(v1, v3, v_fmul32x4(v_shuffle32x4(v1, v1, 1, 0, 4, 4), v_shuffle32x4(v1, v1, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
    v5 = (uint32_t)v1;
    v6 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v4, v4)));
    v7 = rsqrtps(v6);
    v8 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v4, v4, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v9 = v_shuffle32x4(0, v8, 4, 1, 2, 3);
    v10 = v_select32x4(v9, v3, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v2, v_shuffle32x4(v2, v2, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v6) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v6), 0, 5, 2, 3));
    v11 = v_select32x4(v9, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v4);
    v12 = rcpps(v10);
    v13 = v10 ^ u128(0x8000000080000000, 0x8000000080000000);
    v14 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v10, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))), v12, v12), v11);
    v15 = rcpps(v14);
    v16 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v14 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v17 = v_select32x4(v16, v_fmuladd32x4(v_fmuladd32x4(v14, v15, u128(0xbf800000bf800000, 0xbf800000bf800000)), v15, v_fneg32x4(v15)), v14);
    v18 = v_fmul32x4(v17, v17);
    v19 = v_fmul32x4(v18, v18);
    v20 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v17), v_fmuladd32x4(v18, v_fmuladd32x4(v18, v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v18, v17), v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v16 & ((v14 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v17)));
    *(uint128_t *)a2 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v10, v13), v_select32x4(v_fcmp_olt32x4(0, v11), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v10, v13), v_fadd32x4(v20, v_select32x4(v_fcmp_olt32x4(v11, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v20)), v_select32x4(v8, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)));
    return;
}

void sub_143ee5070(struct s_140266500_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_140266500(a1, a3)));
    if (v1 == 0) {
        *(uint64_u *)a2 = 0;
        *(uint64_u *)(((char *)(a2)) + 8) = 0x3f80000000000000;
    } else {
        *(uint128_t *)a2 = *(uint128_t *)v1;
    }
    return;
}

void sub_143ee50b0(struct s_143ee50b0_0 *a1, void *a2, uint32_t a3)
{
    uint32_t local_14;

    if ((uint8_t)sub_1400746e0(((struct class_146699e40 *)(a1->f0x8_64)), a3, &local_14) == 0) {
        *(uint64_u *)a2 = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(a2)) + 8) = 0x3f8000003f800000;
        return;
    }
    sub_1440a8fc0(((void *)(a1->f0x8_64)), a2, local_14); return;
}

void sub_143ee5100(struct s_14074b7c0_0 *a1, void *a2, uint32_t a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    uint128_t local_88;

    sub_14074b7c0(a1, &local_88, a3);
    v1 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), local_88);
    v2 = v_fmul32x4(v1, v1);
    v3 = v_shuffle32x4(v1, v1, 3, 3, 7, 7);
    v4 = v_fmuladd32x4(v1, v3, v_fmul32x4(v_shuffle32x4(v1, v1, 1, 0, 4, 4), v_shuffle32x4(v1, v1, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
    v5 = (uint32_t)v1;
    v6 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v4, v4)));
    v7 = rsqrtps(v6);
    v8 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v4, v4, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v9 = v_shuffle32x4(0, v8, 4, 1, 2, 3);
    v10 = v_select32x4(v9, v3, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v2, v_shuffle32x4(v2, v2, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v6) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v6), 0, 5, 2, 3));
    v11 = v_select32x4(v9, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v4);
    v12 = rcpps(v10);
    v13 = v10 ^ u128(0x8000000080000000, 0x8000000080000000);
    v14 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v10, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))), v12, v12), v11);
    v15 = rcpps(v14);
    v16 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v14 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v17 = v_select32x4(v16, v_fmuladd32x4(v_fmuladd32x4(v14, v15, u128(0xbf800000bf800000, 0xbf800000bf800000)), v15, v_fneg32x4(v15)), v14);
    v18 = v_fmul32x4(v17, v17);
    v19 = v_fmul32x4(v18, v18);
    v20 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v17), v_fmuladd32x4(v18, v_fmuladd32x4(v18, v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v18, v17), v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v16 & ((v14 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v17)));
    *(uint128_t *)a2 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v10, v13), v_select32x4(v_fcmp_olt32x4(0, v11), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v10, v13), v_fadd32x4(v20, v_select32x4(v_fcmp_olt32x4(v11, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v20)), v_select32x4(v8, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)));
    return;
}

void sub_143ee5390(struct s_140266500_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    uint128_t v2, v3;

    v1 = ((uint64_t)(sub_140266500(a1, a3)));
    if (v1 == 0) {
        v2 = u128(0x3f80000000000000, 0x0);
        v3 = 0;
    } else {
        v2 = *(uint128_t *)v1;
        v3 = *(uint128_t *)(v1 + 16);
    }
    *(uint128_t *)a2 = v2;
    *(uint128_t *)(((char *)(a2)) + 16) = v3;
    return;
}

void sub_143ee53d0(struct s_143ee53d0_0 *a1, void *a2, uint32_t a3)
{
    uint128_t v1, v2;
    struct s_1400746e0_0 *v3;
    uint32_t v4;
    uint32_t local_4c;
    uint128_t local_48;
    uint128_t local_38;

    if ((uint8_t)sub_1400746e0(((struct class_146699e40 *)(a1->f0x8_64)), a3, &local_4c) == 0) {
        v1 = u128(0x3f80000000000000, 0x0);
        v2 = 0;
    } else {
        v3 = (struct s_1400746e0_0 *)a1->f0x8_64;
        v4 = local_4c;
        sub_144e1ecf0(v3, &local_38, v4);
        sub_14074b810(v3, &local_48, v4);
        v1 = local_48;
        v2 = local_38;
    }
    *(uint128_t *)a2 = v1;
    *(uint128_t *)(((char *)(a2)) + 16) = v2;
    *(uint64_u *)(((char *)(a2)) + 32) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)(a2)) + 40) = 0x3f8000003f800000;
    return;
}

void *sub_143ee5470(struct s_143ee5470_0 *a1, void *a2, uint32_t a3, struct s_143ee5470_3 *a4)
{
    uint128_t v1, v8, v9, v10;
    int32_t v2, v4, v7;
    struct s_143ee5470_32 *v3;
    uint32_t v5;
    void *v6;
    uint64_t v11;
    uint32_t local_1c;

    if ((uint8_t)sub_1400746e0(((struct class_146699e40 *)(a1->f0x8_64)), a3, &local_1c) == 0) {
        v1 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    } else {
        v2 = local_1c;
        v3 = (struct s_143ee5470_32 *)a1->f0x8_64;
        v4 = v3->f0x1d0_32;
        v5 = v2 - v4;
        if (!(v2 >= v4)) {
            v6 = (void *)(v3->f0x18_64 + 48);
            v7 = v2;
        } else {
            v6 = ((char *)((void *)v3)) + 416;
            v7 = v5;
        }
        v8 = a4->f0x0_32;
        v9 = a4->f0x4_32;
        v10 = a4->f0x8_32;
        v11 = *(uint64_u *)v6 + ((int64_t)v7 << 6);
        v1 = v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)(v11 + 32), v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)(v11 + 16), v_fmuladd32x4(*(uint128_t *)v11, v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)(v11 + 48))));
    }
    *(uint128_t *)a2 = v1;
    return a2;
}

void *sub_143ee5510(struct s_143ee5510_0 *a1, void *a2, uint32_t a3, struct s_143ee5510_3 *a4)
{
    uint128_t v1, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22;
    int32_t v2, v4, v7;
    struct s_143ee5510_32 *v3;
    uint32_t v5;
    void *v6;
    uint64_t v8;
    uint32_t local_2c;

    if ((uint8_t)sub_1400746e0(((struct class_146699e40 *)(a1->f0x8_64)), a3, &local_2c) == 0) {
        v1 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    } else {
        v2 = local_2c;
        v3 = (struct s_143ee5510_32 *)a1->f0x8_64;
        v4 = v3->f0x1d0_32;
        v5 = v2 - v4;
        if (!(v2 >= v4)) {
            v6 = (void *)(v3->f0x18_64 + 48);
            v7 = v2;
        } else {
            v6 = ((char *)((void *)v3)) + 416;
            v7 = v5;
        }
        v8 = *(uint64_u *)v6 + ((int64_t)v7 << 6);
        v9 = *(uint128_t *)(v8 + 16);
        v10 = *(uint128_t *)v8;
        v11 = *(uint128_t *)(v8 + 32);
        v12 = v_shuffle32x4(v10, v11, 0, 4, 1, 5);
        v13 = v_shuffle32x4(v9, 0, 0, 4, 1, 5);
        v14 = *(uint32_u *)(v8 + 52);
        v15 = v_shuffle32x4(v_shuffle32x4(v10, v11, 2, 6, 3, 7), v_shuffle32x4(v9, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v16 = *(uint32_u *)(v8 + 48);
        v17 = v_shuffle32x4(v12, v13, 0, 4, 1, 5);
        v18 = v_shuffle32x4(v12, v13, 2, 6, 3, 7);
        v19 = *(uint32_u *)(v8 + 56);
        v20 = a4->f0x0_32;
        v21 = a4->f0x4_32;
        v22 = a4->f0x8_32;
        v1 = v_fmuladd32x4(v15, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v18), v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v17), v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(v15, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(v18, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmul32x4(v17, v_shuffle32x4(v16, v16, 0, 0, 0, 0))))))));
    }
    *(uint128_t *)a2 = v1;
    return a2;
}

void *sub_143ee5610(struct s_143ee5610_0 *a1, void *a2, uint32_t a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9;
    uint32_t local_3c;
    uint8_t local_38[16];

    if ((uint8_t)sub_1400746e0(((struct class_146699e40 *)(a1->f0x8_64)), a3, &local_3c) == 0) {
        v1 = u128(0x3f80000000000000, 0x0);
    } else {
        sub_14074b810(((struct class_146699e40 *)(a1->f0x8_64)), local_38, local_3c);
        v2 = *(uint128_t *)a4;
        v3 = *(uint32_u *)&local_38[12];
        v4 = *(uint32_u *)local_38;
        v5 = *(uint32_u *)&local_38[4];
        v6 = *(uint32_u *)&local_38[8];
        v7 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
        v8 = v_shuffle32x4(v7, v2, 0, 5, 2, 7);
        v9 = v_shuffle32x4(v7, v2, 4, 1, 2, 7);
        v1 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0)), v_shuffle32x4(v9, v9, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_shuffle64x2(v2, v7, 1, 2), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_shuffle32x4(v8, v8, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v2))))));
    }
    *(uint128_t *)a2 = v1;
    return a2;
}

void *sub_143ee56d0(struct s_143ee56d0_0 *a1, void *a2, uint32_t a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9;
    uint32_t local_3c;
    uint8_t local_38[16];

    if ((uint8_t)sub_1400746e0(((struct class_146699e40 *)(a1->f0x8_64)), a3, &local_3c) == 0) {
        v1 = u128(0x3f80000000000000, 0x0);
    } else {
        sub_14074b810(((struct class_146699e40 *)(a1->f0x8_64)), local_38, local_3c);
        v2 = *(uint128_t *)a4;
        v3 = *(uint32_u *)&local_38[12];
        v4 = *(uint32_u *)local_38;
        v5 = *(uint32_u *)&local_38[4];
        v6 = *(uint32_u *)&local_38[8];
        v7 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
        v8 = v_shuffle32x4(v7, v2, 0, 5, 2, 7);
        v9 = v_shuffle32x4(v7, v2, 4, 1, 2, 7);
        v1 = v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_shuffle32x4(v9, v9, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_shuffle64x2(v2, v7, 1, 2), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_shuffle32x4(v8, v8, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v2))));
    }
    *(uint128_t *)a2 = v1;
    return a2;
}

void *sub_143ee5790(struct s_143ee5790_0 *a1, void *a2, uint32_t a3, struct s_143ee5790_3 *a4)
{
    struct s_143ee5790_32 *v1, *v5;
    void *v2, *v8, *v11, *v14;
    uint128_t v3, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39;
    int32_t v4, v6, v9;
    uint32_t v7;
    uint64_t v10;
    uint32_t local_6c;

    v1 = (struct s_143ee5790_32 *)a1->f0x8_64;
    v2 = (void *)a1->f0x10_64;
    if (v2 == NULL) {
        v2 = (void *)v1->f0x8_64;
    }
    if ((uint8_t)sub_1400746e0(v1, a3, &local_6c) == 0) {
        v3 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    } else {
        v4 = local_6c;
        v5 = (struct s_143ee5790_32 *)a1->f0x8_64;
        v6 = v5->f0x1d0_32;
        v7 = v4 - v6;
        if (!(v4 >= v6)) {
            v8 = (void *)(v5->f0x18_64 + 48);
            v9 = v4;
        } else {
            v8 = ((char *)((void *)v5)) + 416;
            v9 = v7;
        }
        v10 = *(uint64_u *)v8 + ((int64_t)v9 << 6);
        v11 = (void *)(v10 + 16);
        v12 = *(uint128_t *)v11;
        v13 = *(uint128_t *)v10;
        v14 = (void *)(v10 + 32);
        v15 = *(uint128_t *)v14;
        v16 = *(uint32_u *)v11;
        v17 = *(uint32_u *)v14;
        v18 = *(uint32_u *)(v10 + 36);
        v19 = *(uint32_u *)(v10 + 40);
        v20 = v_shuffle32x4(v13, v15, 0, 4, 1, 5);
        v21 = v_shuffle32x4(v12, 0, 0, 4, 1, 5);
        v22 = *(uint128_t *)(((char *)(v2)) + 48);
        v23 = *(uint32_u *)(v10 + 48);
        v24 = *(uint32_u *)(v10 + 52);
        v25 = *(uint32_u *)(v10 + 56);
        v26 = *(uint128_t *)(((char *)(v2)) + 16);
        v27 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v13, v15, 2, 6, 3, 7), v_shuffle32x4(v12, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v20, v21, 2, 6, 3, 7), v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v20, v21, 0, 4, 1, 5), v_shuffle32x4(v23, v23, 0, 0, 0, 0)))));
        v28 = *(uint128_t *)(((char *)(v2)) + 32);
        v29 = *(uint128_t *)v2;
        v30 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v31 = *(uint32_u *)v10;
        v32 = *(uint32_u *)(v10 + 4);
        v33 = *(uint32_u *)(v10 + 20);
        v34 = *(uint32_u *)(v10 + 8);
        v35 = *(uint32_u *)(v10 + 24);
        v36 = (uint32_t)v27;
        v37 = a4->f0x0_32;
        v38 = a4->f0x4_32;
        v39 = a4->f0x8_32;
        v3 = v_fmuladd32x4(v_fmuladd32x4(v28, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(v26, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v29))), v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmuladd32x4(v_fmuladd32x4(v28, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmuladd32x4(v26, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v29))), v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmuladd32x4(v_fmuladd32x4(v28, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v26, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v29))), v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmuladd32x4(v28, v_shuffle32x4(v27, v27, 2, 2, 6, 6), v_fmuladd32x4(v26, v_shuffle32x4(v27, v27, 1, 1, 5, 5), v_fmuladd32x4(v29, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v30, v30, 1, 3), 0x4200000042000000, v22)))))));
    }
    *(uint128_t *)a2 = v3;
    return a2;
}

void *sub_143ee5970(struct s_143ee5970_0 *a1, void *a2, uint32_t a3, void *a4)
{
    struct s_143ee5970_32 *v1;
    struct s_143ee5970_33 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39;
    uint32_t local_7c;
    uint128_t local_78;

    v1 = (struct s_143ee5970_32 *)a1->f0x8_64;
    v2 = (struct s_143ee5970_33 *)a1->f0x10_64;
    if (v2 == NULL) {
        v2 = (struct s_143ee5970_33 *)v1->f0x8_64;
    }
    if ((uint8_t)sub_1400746e0(v1, a3, &local_7c) == 0) {
        v3 = u128(0x3f80000000000000, 0x0);
    } else {
        sub_14074b810(((struct class_146699e40 *)(a1->f0x8_64)), &local_78, local_7c);
        v4 = *(uint128_t *)v2;
        v5 = *(uint128_t *)(((char *)((void *)v2)) + 16);
        v6 = *(uint128_t *)(((char *)((void *)v2)) + 32);
        v7 = local_78;
        v8 = v_shuffle32x4(v6, v_shuffle32x4(v4, v5, 0, 5, 2, 3), 4, 5, 2, 3);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 6), v_shuffle32x4(v8, v8, 1, 2, 4, 5));
        v10 = v_fadd32x4(v9, v_shuffle32x4(v8, v8, 0, 1, 6, 4));
        v11 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v8, v9), v10, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v12 = rsqrtps(v11);
        v13 = v_shuffle32x4(v_shuffle32x4(v5, v6, 4, 5, 2, 3), v4, 2, 0, 5, 4);
        v14 = v_shuffle32x4(v_shuffle32x4(v4, v5, 4, 5, 2, 3), v6, 0, 5, 2, 3);
        v15 = v_shuffle32x4(v14, v14, 1, 2, 4, 4);
        v16 = v_fadd32x4(v13, v15);
        v17 = v_fsub32x4(v13, v15);
        v18 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12));
        v19 = v2->f0x28_32;
        v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
        v21 = v_shuffle32x4(v16, v17, 4, 1, 2, 3);
        v22 = v_shuffle32x4(v16, v17, 0, 5, 2, 3);
        v23 = (uint32_t)v18;
        v24 = v2->f0x0_32;
        v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
        v26 = v2->f0x14_32;
        v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
        v28 = (uint32_t)v_fcmp_olt32x4(0, v10);
        v29 = v_select32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v18, v18, 3, 3, 7, 7), v_shuffle32x4(v17, v11, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v25, v20) & v_fcmp_olt32x4(v27, v20), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v16, v17, 1, 0, 6, 6), v11, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v25, v27), v_fmul32x4(v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v22, v22, 1, 2), v11, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v21, v21, 0, 2, 5, 4), v11, 4, 1, 2, 3)))));
        v30 = (uint32_t)v29;
        v31 = v7 ^ u128(0x8000000080000000, 0x8000000080000000);
        v32 = v_shuffle32x4(v31, v7, 0, 5, 2, 7);
        v33 = v_shuffle32x4(v31, v7, 4, 1, 2, 7);
        v34 = *(uint128_t *)a4;
        v35 = v_fmuladd32x4(v_shuffle32x4(v29, v29, 2, 2, 6, 6), v_shuffle32x4(v33, v33, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v29, v29, 1, 1, 5, 5), v_shuffle64x2(v7, v31, 1, 2), v_fmuladd32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_shuffle32x4(v32, v32, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v29, v29, 3, 3, 7, 7), v7))));
        v36 = v34 ^ u128(0x8000000080000000, 0x8000000080000000);
        v37 = (uint32_t)v35;
        v38 = v_shuffle32x4(v36, v34, 0, 5, 2, 7);
        v39 = v_shuffle32x4(v36, v34, 4, 1, 2, 7);
        v3 = v_fmuladd32x4(v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_shuffle32x4(v39, v39, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_shuffle64x2(v34, v36, 1, 2), v_fmuladd32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_shuffle32x4(v38, v38, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v35, v35, 3, 3, 7, 7), v34))));
    }
    *(uint128_t *)a2 = v3;
    return a2;
}

int32_t sub_143ee5be0(struct s_143ee5be0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_14006e9a0_0 *v2;
    uint64_t v3;
    uint32_t local_1c;
    uint8_t local_18[8];

    if ((uint8_t)sub_1400746e0(((struct class_146699e40 *)(a1->f0x8_64)), a2, &local_1c) == 0) {
        v1 = 0;
    } else {
        v2 = (struct s_14006e9a0_0 *)a1->f0x8_64;
        v3 = sub_14006e9a0(v2, local_1c);
        if ((uint32_t)v3 == -1) {
            v1 = 0;
        } else {
            sub_1402f0930(((struct class_146699e40 *)(v2)), ((struct s_14002cac0_1 *)(local_18)), (uint32_t)v3);
            v1 = *(uint32_u *)&local_18[4];
        }
    }
    return v1;
}

int32_t sub_143ee5c40(struct s_143ee5c40_0 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_14006ef00_0 *v2;
    uint64_t v3;
    uint32_t local_1c;
    uint8_t local_18[8];

    if ((uint8_t)sub_1400746e0(((struct class_146699e40 *)(a1->f0x8_64)), a2, &local_1c) == 0) {
        v1 = 0;
    } else {
        v2 = (struct s_14006ef00_0 *)a1->f0x8_64;
        v3 = sub_14006eaf0(v2, local_1c);
        if ((uint32_t)v3 == -1) {
            v1 = 0;
        } else {
            sub_1402f0930(((struct class_146699e40 *)(v2)), ((struct s_14002cac0_1 *)(local_18)), (uint32_t)v3);
            v1 = *(uint32_u *)&local_18[4];
        }
    }
    return v1;
}

int32_t sub_143ee5ca0(struct s_143ee5ca0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint32_t local_c;

    if (a1->f0x1d4_32 <= a2) {
        v1 = 0;
    } else {
        local_c = 0;
        if ((uint8_t)sub_140a61320(a1, a2, &local_c) == 0) {
            v1 = 0;
        } else {
            v1 = local_c;
        }
    }
    return v1;
}

int32_t sub_143ee5cd0(struct s_1400746e0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint32_t local_4;

    if (__builtin_expect(!!((uint8_t)sub_1400746e0(a1, a2, &local_4) == 0), 1)) {
        v1 = 0xffffffff;
    } else {
        v1 = local_4;
    }
    return v1;
}

uint64_t sub_143ee5d00(struct s_140266500_0 *a1, uint32_t a2)
{
    struct s_143ee5d00_32 *v1;
    void *v2;
    uint64_t v3;

    v1 = (struct s_143ee5d00_32 *)sub_140266500(a1, a2);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x30_64;
        if (v2 != NULL) {
            v3 = strlen(v2);
            return ((uint64_t)(sub_1406b19e0(v2, v3, 0)));
        }
    }
    v2 = NULL;
    v3 = 0;
    return ((uint64_t)(sub_1406b19e0(v2, v3, 0)));
}

void sub_143ee5d40(void *a1)
{
    uint32_t v1;
    uint64_t local_8;

    v1 = *(uint32_u *)&g_149930758;
    local_8 = (uint64_t)a1;
    sub_141a682b0(((struct s_143e0a1a0_0 *)(&g_14abcdd98)), 0x4b3982f3eacae2b6, 0x99ec80d2, &local_8, 1, 40, 8, 321, v1);
    *(uint32_u *)&g_149930758 = *(uint32_u *)&g_14abcddb4;
    return;
}

void *sub_143ee5db0(struct s_143ee5db0_0 *a1)
{
    struct s_143ee5db0_32 *v1;
    uint64_t v2, v4, v5;
    struct s_143ee5db0_33 *v3;
    void *v6;
    uint64_t local_30;
    uint128_t local_28;

    v1 = (struct s_143ee5db0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143ee5db0_33 *)v1->f0x0_64;
    local_30 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_30 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_30 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_143ee5db0_33 *)local_30;
            v1 = (struct s_143ee5db0_32 *)a1->f0x0_64;
        }
    }
    sub_143ee4db0(((struct class_146699e40 *)(v3->f0x10_64)), &local_28, v1->f0x8_32);
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)v6 = local_28;
    return v6;
}

void *sub_143ee5e50(struct s_143ee5e50_0 *a1)
{
    struct s_143ee5e50_32 *v1;
    uint64_t v2, v4, v5;
    struct s_143ee5e50_33 *v3;
    void *v6;
    uint64_t local_30;
    uint128_t local_28;

    v1 = (struct s_143ee5e50_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143ee5e50_33 *)v1->f0x0_64;
    local_30 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_30 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_30 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_143ee5e50_33 *)local_30;
            v1 = (struct s_143ee5e50_32 *)a1->f0x0_64;
        }
    }
    sub_143ee4de0(((struct class_146699e40 *)(v3->f0x10_64)), &local_28, v1->f0x8_32);
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)v6 = local_28;
    return v6;
}

void *sub_143ee5ef0(struct s_143ee5ef0_0 *a1)
{
    struct s_143ee5ef0_32 *v1;
    uint64_t v2, v4, v5;
    struct s_143ee5ef0_33 *v3;
    void *v6;
    uint64_t local_30;
    uint128_t local_28;

    v1 = (struct s_143ee5ef0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143ee5ef0_33 *)v1->f0x0_64;
    local_30 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_30 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_30 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_143ee5ef0_33 *)local_30;
            v1 = (struct s_143ee5ef0_32 *)a1->f0x0_64;
        }
    }
    sub_143ee5070(((struct class_146699e40 *)(v3->f0x10_64)), &local_28, v1->f0x8_32);
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)v6 = local_28;
    return v6;
}

void *sub_143ee5f90(struct s_143ee5f90_0 *a1)
{
    struct s_143ee5f90_32 *v1;
    uint64_t v2, v4, v5;
    struct s_143ee5f90_33 *v3;
    void *v6;
    uint64_t local_40;
    uint8_t local_38[32];

    v1 = (struct s_143ee5f90_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143ee5f90_33 *)v1->f0x0_64;
    local_40 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_40 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_40 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_143ee5f90_33 *)local_40;
            v1 = (struct s_143ee5f90_32 *)a1->f0x0_64;
        }
    }
    sub_143ee5390(((struct class_146699e40 *)(v3->f0x10_64)), local_38, v1->f0x8_32);
    *(uint128_u *)a1->f0x8_64 = *(uint128_t *)local_38;
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)(((char *)(v6)) + 16) = *(uint128_t *)&local_38[16];
    return v6;
}

void *sub_143ee6040(struct s_143ee6040_0 *a1)
{
    struct s_143ee6040_32 *v1;
    uint64_t v2, v3, v4, v5;
    void *v6;
    uint64_t local_30;
    uint128_t local_28;

    v1 = (struct s_143ee6040_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_30 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_30 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_30 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_30;
            v1 = (struct s_143ee6040_32 *)a1->f0x0_64;
        }
    }
    sub_143ee50b0(((struct s_1400247d0_1 *)(v3 + 8)), &local_28, v1->f0x8_32);
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)v6 = local_28;
    return v6;
}

void *sub_143ee60e0(struct s_143ee60e0_0 *a1)
{
    struct s_143ee60e0_32 *v1;
    uint64_t v2, v3, v4, v5;
    void *v6;
    uint64_t local_30;
    uint128_t local_28;

    v1 = (struct s_143ee60e0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_30 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_30 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_30 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_30;
            v1 = (struct s_143ee60e0_32 *)a1->f0x0_64;
        }
    }
    sub_143ee5100(((struct s_1400247d0_1 *)(v3 + 8)), &local_28, v1->f0x8_32);
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)v6 = local_28;
    return v6;
}

void *sub_143ee6180(struct s_143ee6180_0 *a1)
{
    struct s_143ee6180_32 *v1;
    uint64_t v2, v3, v4, v5;
    void *v6;
    uint64_t local_50;
    uint8_t local_48[48];

    v1 = (struct s_143ee6180_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_50 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_50 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_50 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_50;
            v1 = (struct s_143ee6180_32 *)a1->f0x0_64;
        }
    }
    sub_143ee53d0(((struct s_1400247d0_1 *)(v3 + 8)), local_48, v1->f0x8_32);
    *(uint128_u *)a1->f0x8_64 = *(uint128_t *)local_48;
    *(uint128_u *)(a1->f0x8_64 + 16) = *(uint128_t *)&local_48[16];
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)(((char *)(v6)) + 32) = *(uint128_t *)&local_48[32];
    return v6;
}

void *sub_143ee6240(struct s_143ee6240_0 *a1)
{
    struct s_143ee6240_32 *v1;
    uint64_t v2, v3, v4, v5;
    void *v6;
    uint8_t local_40[40];

    v1 = (struct s_143ee6240_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    *(uint64_u *)local_40 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)local_40 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)local_40 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143ee6240_32 *)a1->f0x0_64;
            v3 = *(uint64_u *)local_40;
        }
    }
    *(uint128_t *)&local_40[24] = *(uint128_u *)(((char *)((void *)v1)) + 16);
    sub_140cfe950(((void *)(v3 + 8)));
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)v6 = *(uint128_t *)&local_40[8];
    return v6;
}

void *sub_143ee62f0(struct s_143ee62f0_0 *a1)
{
    struct s_143ee62f0_32 *v1;
    uint64_t v2, v3, v4, v5;
    void *v6;
    uint8_t local_40[40];

    v1 = (struct s_143ee62f0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    *(uint64_u *)local_40 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)local_40 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)local_40 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143ee62f0_32 *)a1->f0x0_64;
            v3 = *(uint64_u *)local_40;
        }
    }
    *(uint128_t *)&local_40[24] = *(uint128_u *)(((char *)((void *)v1)) + 16);
    sub_1404719c0(((void *)(v3 + 8)));
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)v6 = *(uint128_t *)&local_40[8];
    return v6;
}

void *sub_143ee63a0(struct s_143ee63a0_0 *a1)
{
    struct s_143ee63a0_32 *v1;
    uint64_t v2, v3, v4, v5;
    void *v6;
    uint8_t local_40[40];

    v1 = (struct s_143ee63a0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    *(uint64_u *)local_40 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)local_40 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)local_40 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143ee63a0_32 *)a1->f0x0_64;
            v3 = *(uint64_u *)local_40;
        }
    }
    *(uint128_t *)&local_40[24] = *(uint128_u *)(((char *)((void *)v1)) + 16);
    sub_141545e20(((void *)(v3 + 8)));
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)v6 = *(uint128_t *)&local_40[8];
    return v6;
}

void *sub_143ee6450(struct s_143ee6450_0 *a1)
{
    struct s_143ee6450_32 *v1;
    uint64_t v2, v3, v4, v5;
    void *v6;
    uint8_t local_40[40];

    v1 = (struct s_143ee6450_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    *(uint64_u *)local_40 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)local_40 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)local_40 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143ee6450_32 *)a1->f0x0_64;
            v3 = *(uint64_u *)local_40;
        }
    }
    *(uint128_t *)&local_40[24] = *(uint128_u *)(((char *)((void *)v1)) + 16);
    sub_140591ea0(((void *)(v3 + 8)));
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)v6 = *(uint128_t *)&local_40[8];
    return v6;
}

void *sub_143ee6500(struct s_143ee6500_0 *a1)
{
    struct s_143ee6500_32 *v1;
    uint64_t v2, v3, v4, v5;
    void *v6;
    uint8_t local_40[40];

    v1 = (struct s_143ee6500_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    *(uint64_u *)local_40 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)local_40 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)local_40 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143ee6500_32 *)a1->f0x0_64;
            v3 = *(uint64_u *)local_40;
        }
    }
    *(uint128_t *)&local_40[24] = *(uint128_u *)(((char *)((void *)v1)) + 16);
    sub_140a21bd0(((void *)(v3 + 8)));
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)v6 = *(uint128_t *)&local_40[8];
    return v6;
}

void *sub_143ee65b0(struct s_143ee65b0_0 *a1)
{
    struct s_143ee65b0_32 *v1;
    uint64_t v2, v3, v4, v5;
    void *v6;
    uint8_t local_40[40];

    v1 = (struct s_143ee65b0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    *(uint64_u *)local_40 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)local_40 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)local_40 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143ee65b0_32 *)a1->f0x0_64;
            v3 = *(uint64_u *)local_40;
        }
    }
    *(uint128_t *)&local_40[24] = *(uint128_u *)(((char *)((void *)v1)) + 16);
    sub_140187100(((void *)(v3 + 8)));
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)v6 = *(uint128_t *)&local_40[8];
    return v6;
}

int32_t sub_143ee6660(struct s_143ee6660_0 *a1)
{
    struct s_143ee6660_32 *v1;
    uint64_t v2, v3, v4, v5, v6;
    uint64_t local_10;

    v1 = (struct s_143ee6660_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_10 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_10;
            v1 = (struct s_143ee6660_32 *)a1->f0x0_64;
        }
    }
    v6 = sub_143ee5be0(((struct s_143ee5be0_0 *)(v3 + 8)), v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = (uint32_t)v6;
    return v6;
}

int32_t sub_143ee66f0(struct s_143ee66f0_0 *a1)
{
    struct s_143ee66f0_32 *v1;
    uint64_t v2, v3, v4, v5, v6;
    uint64_t local_10;

    v1 = (struct s_143ee66f0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_10 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_10;
            v1 = (struct s_143ee66f0_32 *)a1->f0x0_64;
        }
    }
    v6 = sub_143ee5c40(((struct s_143ee5c40_0 *)(v3 + 8)), v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = (uint32_t)v6;
    return v6;
}

uint64_t sub_143ee6780(struct s_143ee6780_0 *a1)
{
    uint64_t rax;
    uint64_t v1, v3, v4;
    struct s_143ee6780_32 *v2;
    uint64_t local_8;

    local_8 = rax;
    v1 = *(uint64_u *)&g_14abce178;
    v2 = ((struct s_143ee6780_32 *)(*(ptr_u *)a1->f0x0_64));
    local_8 = (uint64_t)v2;
    if (__builtin_expect(!!(((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1), 1)) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_8 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_8 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_143ee6780_32 *)local_8;
        }
    }
    *(uint64_u *)a1->f0x8_64 = *(int32_u *)(v2->f0x10_64 + 468);
    return local_8;
}

int32_t sub_143ee6800(struct s_143ee6800_0 *a1)
{
    struct s_143ee6800_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_143ee6800_33 *v3;
    uint64_t local_10;

    v1 = (struct s_143ee6800_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143ee6800_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143ee6800_32 *)a1->f0x0_64;
            v3 = (struct s_143ee6800_33 *)local_10;
        }
    }
    v6 = sub_143ee5ca0(((struct class_146699e40 *)(v3->f0x10_64)), v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = (uint32_t)v6;
    return v6;
}

int32_t sub_143ee6890(struct s_143ee6890_0 *a1)
{
    struct s_143ee6890_32 *v1;
    uint64_t v2, v4, v5;
    struct s_143ee6890_33 *v3;
    int64_t v6;
    uint64_t local_10;

    v1 = (struct s_143ee6890_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143ee6890_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_143ee6890_33 *)local_10;
            v1 = (struct s_143ee6890_32 *)a1->f0x0_64;
        }
    }
    v6 = sub_143ee5cd0(((struct class_146699e40 *)(v3->f0x10_64)), v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v6;
    return v6;
}

uint64_t sub_143ee6920(struct s_143ee6920_0 *a1)
{
    struct s_143ee6920_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_143ee6920_33 *v3;
    uint64_t local_10;

    v1 = (struct s_143ee6920_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143ee6920_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143ee6920_32 *)a1->f0x0_64;
            v3 = (struct s_143ee6920_33 *)local_10;
        }
    }
    v6 = sub_143ee5d00(((struct class_146699e40 *)(v3->f0x10_64)), v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = v6;
    return v6;
}

uint64_t class_14668c330::vf9(struct s_140034e90_1 *a2, struct class_146699e40 *a3)
{
    this->sub_143ee4c80(a3);
    return sub_144e2ab30(((struct s_1405668f0_0 *)(((char *)((void *)this)) + 32)), a3, a2);
}

uint64_t class_14668c330::vf7(struct s_140034e90_1 *a2, uint64_t a3)
{
    this->sub_143ee4cf0(a3);
    return sub_144e2ab30(((struct s_1405668f0_0 *)(((char *)((void *)this)) + 32)), ((struct class_146699e40 *)(this->f0x8_64)), a2);
}

void sub_143ee6a20(struct s_143ee6a20_0 *a1, void *a2, uint32_t a3)
{
    uint32_t local_14;

    if ((uint8_t)sub_14006feb0(((struct class_146699e40 *)(a1->f0x28_64)), a3, &local_14) == 0) {
        *(uint64_u *)a2 = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(a2)) + 8) = 0x3f8000003f800000;
        return;
    }
    sub_1440a9300(((struct s_1405668f0_0 *)(((char *)((void *)a1)) + 32)), a2, local_14); return;
}

void sub_143ee6a80(struct s_143ee6a80_0 *a1, void *a2, uint32_t a3, uint128_t a4)
{
    struct s_143ee6a80_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    uint32_t local_8c;
    uint8_t local_88[48];

    v1 = (struct s_143ee6a80_32 *)sub_14003f3e0(((struct class_146699e40 *)(a1->f0x28_64)), a3, ((uint64_t)(&local_8c)));
    if (v1 == NULL) {
        v2 = u128(0x3f80000000000000, 0x0);
        v3 = 0;
        v4 = 0;
    } else {
        sub_144e3cac0(((struct s_1405668f0_0 *)(((char *)((void *)a1)) + 32)), local_8c, local_88, a4);
        v5 = *(uint128_t *)local_88;
        v6 = v1->f0xc_32;
        v7 = v1->f0x0_32;
        v8 = v1->f0x4_32;
        v9 = v1->f0x8_32;
        v10 = v5 ^ u128(0x8000000080000000, 0x8000000080000000);
        v11 = v_shuffle32x4(v10, v5, 0, 5, 2, 7);
        v12 = v_shuffle32x4(v10, v5, 4, 1, 2, 7);
        v2 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0)), v_shuffle32x4(v12, v12, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_shuffle64x2(v5, v10, 1, 2), v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_shuffle32x4(v11, v11, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v5))))));
        v3 = v_fsub32x4(*(uint128_t *)&local_88[16], *(uint128_u *)(((char *)((void *)v1)) + 16));
        v4 = v_fsub32x4(*(uint128_t *)&local_88[32], *(uint128_u *)(((char *)((void *)v1)) + 32));
    }
    *(uint128_t *)a2 = v2;
    *(uint128_t *)(((char *)(a2)) + 16) = v3;
    *(uint128_t *)(((char *)(a2)) + 32) = v4;
    return;
}

void sub_143ee6b90(struct s_144eaac10_0 *a1, void *a2, uint32_t a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    uint128_t local_88;

    sub_144eaac10(a1, &local_88, a3);
    v1 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), local_88);
    v2 = v_fmul32x4(v1, v1);
    v3 = v_shuffle32x4(v1, v1, 3, 3, 7, 7);
    v4 = v_fmuladd32x4(v1, v3, v_fmul32x4(v_shuffle32x4(v1, v1, 1, 0, 4, 4), v_shuffle32x4(v1, v1, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
    v5 = (uint32_t)v1;
    v6 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v4, v4)));
    v7 = rsqrtps(v6);
    v8 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v4, v4, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v9 = v_shuffle32x4(0, v8, 4, 1, 2, 3);
    v10 = v_select32x4(v9, v3, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v2, v_shuffle32x4(v2, v2, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v6) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v6), 0, 5, 2, 3));
    v11 = v_select32x4(v9, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v4);
    v12 = rcpps(v10);
    v13 = v10 ^ u128(0x8000000080000000, 0x8000000080000000);
    v14 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v10, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))), v12, v12), v11);
    v15 = rcpps(v14);
    v16 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v14 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v17 = v_select32x4(v16, v_fmuladd32x4(v_fmuladd32x4(v14, v15, u128(0xbf800000bf800000, 0xbf800000bf800000)), v15, v_fneg32x4(v15)), v14);
    v18 = v_fmul32x4(v17, v17);
    v19 = v_fmul32x4(v18, v18);
    v20 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v17), v_fmuladd32x4(v18, v_fmuladd32x4(v18, v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v18, v17), v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v16 & ((v14 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v17)));
    *(uint128_t *)a2 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v10, v13), v_select32x4(v_fcmp_olt32x4(0, v11), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v10, v13), v_fadd32x4(v20, v_select32x4(v_fcmp_olt32x4(v11, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v20)), v_select32x4(v8, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)));
    return;
}

void sub_143ee6e20(struct s_143ee6e20_0 *a1, void *a2, uint32_t a3, uint128_t a4)
{
    uint32_t local_14;

    if ((uint8_t)sub_14006feb0(((struct class_146699e40 *)(a1->f0x28_64)), a3, &local_14) == 0) {
        *(uint128_t *)a2 = 0;
        return;
    }
    sub_14196c5b0(((struct s_1405668f0_0 *)(((char *)((void *)a1)) + 32)), a2, local_14, a4); return;
}

void sub_143ee6e70(struct s_143ee6e70_0 *a1, void *a2, uint32_t a3, uint128_t a4)
{
    uint32_t local_14;

    if ((uint8_t)sub_14006feb0(((struct class_146699e40 *)(a1->f0x28_64)), a3, &local_14) == 0) {
        *(uint64_u *)a2 = 0;
        *(uint64_u *)(((char *)(a2)) + 8) = 0x3f80000000000000;
        *(uint128_t *)(((char *)(a2)) + 16) = 0;
        *(uint64_u *)(((char *)(a2)) + 32) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(a2)) + 40) = 0x3f8000003f800000;
        return;
    }
    sub_14525b7d0(((struct s_1405668f0_0 *)(((char *)((void *)a1)) + 32)), local_14, a2, a4); return;
}

void sub_143ee6ee0(struct s_143ee6ee0_0 *a1, void *a2, uint32_t a3)
{
    struct s_143ee6ee0_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;
    uint32_t local_6c;
    uint8_t local_68[32];

    v1 = (struct s_143ee6ee0_32 *)sub_14003f3e0(((struct class_146699e40 *)(a1->f0x28_64)), a3, ((uint64_t)(&local_6c)));
    if (v1 == NULL) {
        v2 = u128(0x3f80000000000000, 0x0);
        v3 = 0;
    } else {
        sub_144e2af10(((struct s_1405668f0_0 *)(((char *)((void *)a1)) + 32)), local_6c, local_68);
        v4 = *(uint128_t *)local_68;
        v5 = v1->f0xc_32;
        v6 = v1->f0x0_32;
        v7 = v1->f0x4_32;
        v8 = v1->f0x8_32;
        v9 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
        v10 = v_shuffle32x4(v9, v4, 0, 5, 2, 7);
        v11 = v_shuffle32x4(v9, v4, 4, 1, 2, 7);
        v2 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0)), v_shuffle32x4(v11, v11, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_shuffle64x2(v4, v9, 1, 2), v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_shuffle32x4(v10, v10, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v4))))));
        v3 = v_fsub32x4(*(uint128_t *)&local_68[16], *(uint128_u *)(((char *)((void *)v1)) + 16));
    }
    *(uint128_t *)a2 = v2;
    *(uint128_t *)(((char *)(a2)) + 16) = v3;
    return;
}

void sub_143ee6fc0(struct s_143ee6fc0_0 *a1, void *a2, uint32_t a3)
{
    uint32_t local_14;

    if ((uint8_t)sub_14006feb0(((struct class_146699e40 *)(a1->f0x28_64)), a3, &local_14) == 0) {
        *(uint64_u *)a2 = 0;
        *(uint64_u *)(((char *)(a2)) + 8) = 0x3f80000000000000;
        *(uint128_t *)(((char *)(a2)) + 16) = 0;
        return;
    }
    sub_1440a9ca0(((struct s_1440a9ca0_0 *)(((char *)((void *)a1)) + 32)), local_14, a2); return;
}

int8_t sub_143ee7020(struct s_140266500_0 *a1, uint32_t a2)
{
    struct s_143ee7020_32 *v1;
    uint8_t v2;

    v1 = (struct s_143ee7020_32 *)sub_1440a9c80(a1, a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0x40_8 & 0x70) != 0;
    }
    return v2;
}

int8_t sub_143ee7040(struct s_140266500_0 *a1, uint32_t a2)
{
    struct s_143ee7040_32 *v1;
    uint8_t v2;

    v1 = (struct s_143ee7040_32 *)sub_1440a9c80(a1, a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0x40_8 & 7) != 0;
    }
    return v2;
}

int8_t sub_143ee7060(struct s_140266500_0 *a1, uint32_t a2)
{
    struct s_143ee7060_32 *v1;
    uint8_t v2;

    v1 = (struct s_143ee7060_32 *)sub_1440a9c80(a1, a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0x41_8 & 7) != 0;
    }
    return v2;
}

int8_t sub_143ee7080(struct s_143ee7080_0 *a1, uint32_t a2)
{
    struct s_143ee7080_32 *v1;
    void *v2;
    uint64_t v3, v4;

    v1 = (struct s_143ee7080_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = (void *)v1->f0x0_64;
        v3 = ((uint64_t)(sub_1401cfe60(v2, v1->f0x30_32, 0xf791a95f, a2)));
        if (v3 != 0) {
            v4 = *(uint16_u *)(((char *)(v2)) + (uint64_t)((uint32_t)((v3 - (uint64_t)v2) >> 2) * 0xaaaaaaab) * 12 + 10);
            return *(uint32_u *)(a1->f0x0_64 + (v4 << 2)) != -1;
        }
    }
    return 0;
}

int8_t sub_143ee70e0(struct s_143ee70e0_0 *a1, uint32_t a2)
{
    struct s_143ee70e0_32 *v1;
    void *v2;
    uint64_t v3, v4;

    v1 = (struct s_143ee70e0_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = (void *)v1->f0x0_64;
        v3 = ((uint64_t)(sub_1401cfe60(v2, v1->f0x30_32, 0x98e1750c, a2)));
        if (v3 != 0) {
            v4 = *(uint16_u *)(((char *)(v2)) + (uint64_t)((uint32_t)((v3 - (uint64_t)v2) >> 2) * 0xaaaaaaab) * 12 + 10);
            return *(uint32_u *)(a1->f0x0_64 + (v4 << 2)) != -1;
        }
    }
    return 0;
}

int8_t sub_143ee7140(struct s_143ee7140_0 *a1, uint32_t a2)
{
    struct s_143ee7140_32 *v1;
    void *v2;
    uint64_t v3, v4;

    v1 = (struct s_143ee7140_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = (void *)v1->f0x0_64;
        v3 = ((uint64_t)(sub_1401cfe60(v2, v1->f0x30_32, 0x7aaa9f60, a2)));
        if (v3 != 0) {
            v4 = *(uint16_u *)(((char *)(v2)) + (uint64_t)((uint32_t)((v3 - (uint64_t)v2) >> 2) * 0xaaaaaaab) * 12 + 10);
            return *(uint32_u *)(a1->f0x0_64 + (v4 << 2)) != -1;
        }
    }
    return 0;
}

int8_t sub_143ee71a0(struct s_143ee71a0_0 *a1, uint32_t a2)
{
    uint32_t local_c;

    local_c = 0xffffffff;
    if ((uint8_t)sub_1400746e0(((struct class_146699e40 *)(a1->f0x8_64)), a2, &local_c) == 0) {
        return 1;
    }
    return sub_144dacd30(((struct class_146699e40 *)(a1->f0x8_64)), local_c);
}

void *class_14668c330::vf1(void *a2, uint32_t a3, void *a4)
{
    uint128_t xmm3;
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;
    uint32_t local_6c;
    uint8_t local_68[48];

    if ((uint8_t)sub_14006feb0(((struct class_146699e40 *)(this->f0x28_64)), a3, &local_6c) == 0) {
        v1 = 0;
    } else {
        sub_14525b7d0(((struct s_1405668f0_0 *)(((char *)((void *)this)) + 32)), local_6c, local_68, xmm3);
        v2 = *(uint128_t *)local_68;
        v3 = *(uint128_t *)&local_68[32];
        v4 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)&local_68[16]);
        v5 = v_shuffle32x4(v2 ^ u128(0x8000000080000000, 0x8000000080000000), v2, 0, 1, 2, 7);
        v6 = rcpps(v3);
        v7 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
        v8 = v_fneg32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7));
        v9 = v_fmuladd32x4(v8, v_shuffle32x4(v4, v4, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 7), v7));
        v10 = v_fadd32x4(v9, v9);
        v11 = *(uint32_u *)&local_68[12];
        v1 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v10, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v4), v_fmuladd32x4(v8, v_shuffle32x4(v10, v10, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 7), v7))), v_fcmp_une32x4(v3, v3 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v3, v6, u128(0xbf800000bf800000, 0xbf800000bf800000))), v6, v6));
    }
    *(uint128_t *)a2 = v1;
    return a2;
}

void *class_14668c330::vf3(void *a2, uint32_t a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9;
    uint32_t local_3c;
    uint8_t local_38[16];

    if ((uint8_t)sub_14006feb0(((struct class_146699e40 *)(this->f0x28_64)), a3, &local_3c) == 0) {
        v1 = u128(0x3f80000000000000, 0x0);
    } else {
        v2 = *(uint128_t *)a4;
        sub_144eaac60(((struct s_1405668f0_0 *)(((char *)((void *)this)) + 32)), local_38, local_3c);
        v3 = *(uint32_u *)&local_38[12];
        v4 = *(uint32_u *)local_38;
        v5 = *(uint32_u *)&local_38[4];
        v6 = *(uint32_u *)&local_38[8];
        v7 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
        v8 = v_shuffle32x4(v7, v2, 0, 5, 2, 7);
        v9 = v_shuffle32x4(v7, v2, 4, 1, 2, 7);
        v1 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0)), v_shuffle32x4(v9, v9, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_shuffle64x2(v2, v7, 1, 2), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_shuffle32x4(v8, v8, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v2))))));
    }
    *(uint128_t *)a2 = v1;
    return a2;
}

void *class_14668c330::vf5(void *a2, uint32_t a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;
    uint32_t local_5c;
    uint8_t local_58[48];

    if ((uint8_t)sub_14006feb0(((struct class_146699e40 *)(this->f0x28_64)), a3, &local_5c) == 0) {
        v1 = 0;
    } else {
        sub_1440a9dc0(((struct s_1405668f0_0 *)(((char *)((void *)this)) + 32)), local_5c, local_58);
        v2 = *(uint128_t *)local_58;
        v3 = v_fmul32x4(*(uint128_t *)&local_58[32], *(uint128_u *)a4);
        v4 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
        v5 = v_fneg32x4(v_shuffle32x4(v2, v2, 2, 0, 5, 7));
        v6 = v_fmuladd32x4(v5, v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fmul32x4(v4, v_shuffle32x4(v3, v3, 2, 0, 5, 7)));
        v7 = v_fadd32x4(v6, v6);
        v8 = *(uint32_u *)&local_58[12];
        v1 = v_fadd32x4(v_fmuladd32x4(v7, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fadd32x4(v3, *(uint128_u *)&local_58[16])), v_fmuladd32x4(v5, v_shuffle32x4(v7, v7, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 7), v4)));
    }
    *(uint128_t *)a2 = v1;
    return a2;
}

void *class_14668c330::vf6(void *a2, uint32_t a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9;
    uint32_t local_3c;
    uint8_t local_38[16];

    if ((uint8_t)sub_14006feb0(((struct class_146699e40 *)(this->f0x28_64)), a3, &local_3c) == 0) {
        v1 = u128(0x3f80000000000000, 0x0);
    } else {
        v2 = *(uint128_t *)a4;
        sub_1413e0be0(((struct s_1405668f0_0 *)(((char *)((void *)this)) + 32)), local_38, local_3c);
        v3 = *(uint32_u *)&local_38[12];
        v4 = *(uint32_u *)local_38;
        v5 = *(uint32_u *)&local_38[4];
        v6 = *(uint32_u *)&local_38[8];
        v7 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
        v8 = v_shuffle32x4(v7, v2, 0, 5, 2, 7);
        v9 = v_shuffle32x4(v7, v2, 4, 1, 2, 7);
        v1 = v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_shuffle32x4(v9, v9, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_shuffle64x2(v2, v7, 1, 2), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_shuffle32x4(v8, v8, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v2))));
    }
    *(uint128_t *)a2 = v1;
    return a2;
}

void sub_143ee7510(struct s_143ee7510_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    uint32_t v1, v2;
    uint32_t local_30;
    uint32_t local_2c;
    uint128_t local_28;

    if ((uint8_t)sub_14006feb0(((struct class_146699e40 *)(a1->f0x28_64)), a3, &local_2c) != 0) {
        if ((uint8_t)sub_14006feb0(((struct class_146699e40 *)(a1->f0x28_64)), a4, &local_30) != 0) {
            v1 = local_30;
            v2 = local_2c;
            local_28 = *(uint128_t *)a5;
            sub_1440a9f00(((struct s_1410937e0_0 *)(((char *)((void *)a1)) + 32)), a2, v2, v1, ((uint64_t)(&local_28)));
            return;
        }
    }
    *(uint128_t *)a2 = 0;
    return;
}

void sub_143ee7590(struct s_143ee7590_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    uint32_t v1, v2;
    uint32_t local_30;
    uint32_t local_2c;
    uint128_t local_28;

    if ((uint8_t)sub_14006feb0(((struct class_146699e40 *)(a1->f0x28_64)), a3, &local_2c) != 0) {
        if ((uint8_t)sub_14006feb0(((struct class_146699e40 *)(a1->f0x28_64)), a4, &local_30) != 0) {
            v1 = local_30;
            v2 = local_2c;
            local_28 = *(uint128_t *)a5;
            sub_1440aa280(((struct s_1410937e0_0 *)(((char *)((void *)a1)) + 32)), a2, v2, v1, ((uint64_t)(&local_28)));
            return;
        }
    }
    *(uint128_t *)a2 = 0;
    return;
}

void sub_143ee7610(struct s_143ee7610_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    void *v1;
    uint32_t v2, v3;
    uint128_t v4;
    uint32_t local_40;
    uint32_t local_3c;
    uint128_t local_38;
    uint128_t local_28;

    if ((uint8_t)sub_14006feb0(((struct class_146699e40 *)(a1->f0x28_64)), a3, &local_3c) != 0) {
        if ((uint8_t)sub_14006feb0(((struct class_146699e40 *)(a1->f0x28_64)), a4, &local_40) != 0) {
            v1 = (void *)a5;
            v2 = local_40;
            v3 = local_3c;
            v4 = *(uint128_t *)(((char *)(v1)) + 16);
            local_38 = v4;
            local_28 = *(uint128_t *)v1;
            sub_1440aa360(((struct s_1410937e0_0 *)(((char *)((void *)a1)) + 32)), a2, v3, v2, ((uint64_t)(&local_28)), ((uint64_t)(&local_38)));
            return;
        }
    }
    *(uint64_u *)a2 = 0;
    *(uint64_u *)(((char *)(a2)) + 8) = 0x3f80000000000000;
    *(uint128_t *)(((char *)(a2)) + 16) = 0;
    return;
}

void sub_143ee76b0(struct s_143ee76b0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t local_18;
    uint32_t local_14;

    if ((uint8_t)sub_14006feb0(((struct class_146699e40 *)(a1->f0x28_64)), a2, &local_14) != 0) {
        if ((uint8_t)sub_14006feb0(((struct class_146699e40 *)(a1->f0x28_64)), a3, &local_18) != 0) {
            sub_1440aa530(((struct s_140095400_0 *)(((char *)((void *)a1)) + 32)), local_14, local_18); return;
        }
    }
    return;
}

void sub_143ee7710(struct s_143ee7710_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t local_18;
    uint32_t local_14;

    if ((uint8_t)sub_14006feb0(((struct class_146699e40 *)(a1->f0x28_64)), a2, &local_14) != 0) {
        if ((uint8_t)sub_14006feb0(((struct class_146699e40 *)(a1->f0x28_64)), a3, &local_18) != 0) {
            sub_1440aa7d0(((struct s_1410937e0_0 *)(((char *)((void *)a1)) + 32)), local_14, local_18); return;
        }
    }
    return;
}

void sub_143ee7770(struct s_143ee7770_0 *a1)
{
    uint32_t v1, v2;
    uint8_t local_18[16];

    v1 = *(uint32_u *)&g_14993075c;
    *(uint64_u *)local_18 = a1->f0x0_64;
    *(uint64_u *)&local_18[8] = a1->f0x8_64;
    sub_141a682b0(((struct s_143e0a1a0_0 *)(&g_1498fa5f0)), 0x4b279c03474f06f6, 0xcb51b608, local_18, 2, 80, 8, 0x8000000000000281, v1);
    v2 = *(uint32_u *)&g_1498fa60c;
    *(uint8_t *)&g_1498fa65c = *(uint8_t *)&g_1498fa65c | 0x80;
    *(uint32_u *)&g_14993075c = v2;
    return;
}

void *sub_143ee77f0(struct s_143ee77f0_0 *a1)
{
    struct s_143ee77f0_32 *v1;
    uint64_t v2, v3, v4, v5;
    void *v6;
    uint64_t local_30;
    uint128_t local_28;

    v1 = (struct s_143ee77f0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_30 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_30 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_30 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_30;
            v1 = (struct s_143ee77f0_32 *)a1->f0x0_64;
        }
    }
    sub_144f1e030(((struct class_14668c330 *)(v3 + 8)), &local_28, v1->f0x8_32);
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)v6 = local_28;
    return v6;
}

void *sub_143ee7890(struct s_143ee7890_0 *a1)
{
    struct s_143ee7890_32 *v1;
    uint64_t v2, v3, v4, v5;
    void *v6;
    uint64_t local_30;
    uint128_t local_28;

    v1 = (struct s_143ee7890_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_30 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_30 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_30 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_30;
            v1 = (struct s_143ee7890_32 *)a1->f0x0_64;
        }
    }
    sub_141586820(((struct s_140975040_0 *)(v3 + 8)), &local_28, v1->f0x8_32);
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)v6 = local_28;
    return v6;
}

void *sub_143ee7930(struct s_143ee7930_0 *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    struct s_143ee7930_32 *v1;
    uint64_t v2, v3, v4, v5;
    void *v6;
    uint64_t local_30;
    uint128_t local_28;

    v1 = (struct s_143ee7930_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_30 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_30 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_30 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143ee7930_32 *)a1->f0x0_64;
            v3 = local_30;
        }
    }
    sub_144e3c970(((struct class_14668c330 *)(v3 + 8)), &local_28, v1->f0x8_32, a4);
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)v6 = local_28;
    return v6;
}

void *sub_143ee79d0(struct s_143ee79d0_0 *a1)
{
    struct s_143ee79d0_32 *v1;
    uint64_t v2, v3, v4, v5;
    void *v6;
    uint64_t local_30;
    uint128_t local_28;

    v1 = (struct s_143ee79d0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_30 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_30 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_30 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_30;
            v1 = (struct s_143ee79d0_32 *)a1->f0x0_64;
        }
    }
    sub_143ee6a20(((struct s_140975040_0 *)(v3 + 8)), &local_28, v1->f0x8_32);
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)v6 = local_28;
    return v6;
}

void *sub_143ee7a70(struct s_143ee7a70_0 *a1)
{
    struct s_143ee7a70_32 *v1;
    uint64_t v2, v3, v4, v5;
    void *v6;
    uint64_t local_30;
    uint128_t local_28;

    v1 = (struct s_143ee7a70_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_30 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_30 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_30 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_30;
            v1 = (struct s_143ee7a70_32 *)a1->f0x0_64;
        }
    }
    sub_143ed75c0(((struct s_140975040_0 *)(v3 + 8)), &local_28, v1->f0x8_32);
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)v6 = local_28;
    return v6;
}

void *sub_143ee7b10(struct s_143ee7b10_0 *a1)
{
    struct s_143ee7b10_32 *v1;
    uint64_t v2, v3, v4, v5;
    void *v6;
    uint64_t local_30;
    uint128_t local_28;

    v1 = (struct s_143ee7b10_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_30 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_30 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_30 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_30;
            v1 = (struct s_143ee7b10_32 *)a1->f0x0_64;
        }
    }
    sub_143ed79d0(((struct s_140975040_0 *)(v3 + 8)), &local_28, v1->f0x8_32);
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)v6 = local_28;
    return v6;
}

void *sub_143ee7bb0(struct s_143ee7bb0_0 *a1)
{
    struct s_143ee7bb0_32 *v1;
    uint64_t v2, v3, v4, v5;
    void *v6;
    uint64_t local_30;
    uint128_t local_28;

    v1 = (struct s_143ee7bb0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_30 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_30 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_30 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_30;
            v1 = (struct s_143ee7bb0_32 *)a1->f0x0_64;
        }
    }
    sub_14526b520(((struct s_140975040_0 *)(v3 + 8)), &local_28, v1->f0x8_32);
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)v6 = local_28;
    return v6;
}

void *sub_143ee7c50(struct s_143ee7c50_0 *a1)
{
    struct s_143ee7c50_32 *v1;
    uint64_t v2, v3, v4, v5;
    void *v6;
    uint64_t local_30;
    uint128_t local_28;

    v1 = (struct s_143ee7c50_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_30 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_30 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_30 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_30;
            v1 = (struct s_143ee7c50_32 *)a1->f0x0_64;
        }
    }
    sub_143ee6b90(((struct s_140975040_0 *)(v3 + 8)), &local_28, v1->f0x8_32);
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)v6 = local_28;
    return v6;
}

void *sub_143ee7cf0(struct s_143ee7cf0_0 *a1)
{
    struct s_143ee7cf0_32 *v1;
    uint64_t v2, v3, v4, v5;
    void *v6;
    uint64_t local_30;
    uint128_t local_28;

    v1 = (struct s_143ee7cf0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_30 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_30 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_30 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_30;
            v1 = (struct s_143ee7cf0_32 *)a1->f0x0_64;
        }
    }
    sub_1451b4230(((struct s_140975040_0 *)(v3 + 8)), &local_28, v1->f0x8_32);
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)v6 = local_28;
    return v6;
}

void *sub_143ee7d90(struct s_143ee7d90_0 *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    struct s_143ee7d90_32 *v1;
    uint64_t v2, v3, v4, v5;
    void *v6;
    uint64_t local_30;
    uint128_t local_28;

    v1 = (struct s_143ee7d90_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_30 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_30 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_30 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143ee7d90_32 *)a1->f0x0_64;
            v3 = local_30;
        }
    }
    sub_143ee6e20(((struct s_140975040_0 *)(v3 + 8)), &local_28, v1->f0x8_32, a4);
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)v6 = local_28;
    return v6;
}

void *sub_143ee7e30(struct s_143ee7e30_0 *a1)
{
    struct s_143ee7e30_32 *v1;
    uint64_t v2, v3, v4, v5;
    void *v6;
    uint64_t local_30;
    uint128_t local_28;

    v1 = (struct s_143ee7e30_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_30 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_30 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_30 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_30;
            v1 = (struct s_143ee7e30_32 *)a1->f0x0_64;
        }
    }
    sub_14526b7b0(((struct s_140975040_0 *)(v3 + 8)), &local_28, v1->f0x8_32);
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)v6 = local_28;
    return v6;
}

void *sub_143ee7ed0(struct s_143ee7ed0_0 *a1)
{
    struct s_143ee7ed0_32 *v1;
    uint64_t v2, v3, v4, v5;
    void *v6;
    uint64_t local_30;
    uint128_t local_28;

    v1 = (struct s_143ee7ed0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_30 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_30 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_30 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_30;
            v1 = (struct s_143ee7ed0_32 *)a1->f0x0_64;
        }
    }
    sub_144eaac10(((struct s_140975040_0 *)(v3 + 8)), &local_28, v1->f0x8_32);
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)v6 = local_28;
    return v6;
}

void *sub_143ee7f70(struct s_143ee7f70_0 *a1)
{
    struct s_143ee7f70_32 *v1;
    uint64_t v2, v3, v4, v5;
    void *v6;
    uint64_t local_30;
    uint128_t local_28;

    v1 = (struct s_143ee7f70_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_30 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_30 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_30 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_30;
            v1 = (struct s_143ee7f70_32 *)a1->f0x0_64;
        }
    }
    sub_1451b44c0(((struct s_140975040_0 *)(v3 + 8)), &local_28, v1->f0x8_32);
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)v6 = local_28;
    return v6;
}

void *sub_143ee8010(struct s_143ee8010_0 *a1)
{
    struct s_143ee8010_32 *v1;
    uint64_t v2, v3, v4, v5;
    void *v6;
    uint64_t local_30;
    uint128_t local_28;

    v1 = (struct s_143ee8010_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_30 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_30 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_30 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_30;
            v1 = (struct s_143ee8010_32 *)a1->f0x0_64;
        }
    }
    sub_1413e0b90(((struct s_140975040_0 *)(v3 + 8)), &local_28, v1->f0x8_32);
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)v6 = local_28;
    return v6;
}

void *sub_143ee80b0(struct s_143ee80b0_0 *a1)
{
    struct s_143ee80b0_32 *v1;
    uint64_t v2, v3, v4, v5;
    void *v6;
    uint64_t local_40;
    uint8_t local_38[32];

    v1 = (struct s_143ee80b0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_40 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_40 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_40 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_40;
            v1 = (struct s_143ee80b0_32 *)a1->f0x0_64;
        }
    }
    sub_140bbc1e0(((struct s_140975040_0 *)(v3 + 8)), local_38, v1->f0x8_32);
    *(uint128_u *)a1->f0x8_64 = *(uint128_t *)local_38;
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)(((char *)(v6)) + 16) = *(uint128_t *)&local_38[16];
    return v6;
}

void *sub_143ee8160(struct s_143ee8160_0 *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    struct s_143ee8160_32 *v1;
    uint64_t v2, v3, v4, v5;
    void *v6;
    uint64_t local_50;
    uint8_t local_48[48];

    v1 = (struct s_143ee8160_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_50 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_50 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_50 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143ee8160_32 *)a1->f0x0_64;
            v3 = local_50;
        }
    }
    sub_143ed7af0(((struct class_14668c330 *)(v3 + 8)), local_48, v1->f0x8_32, a4);
    *(uint128_u *)a1->f0x8_64 = *(uint128_t *)local_48;
    *(uint128_u *)(a1->f0x8_64 + 16) = *(uint128_t *)&local_48[16];
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)(((char *)(v6)) + 32) = *(uint128_t *)&local_48[32];
    return v6;
}

void *sub_143ee8220(struct s_143ee8220_0 *a1)
{
    struct s_143ee8220_32 *v1;
    uint64_t v2, v3, v4, v5;
    void *v6;
    uint64_t local_40;
    uint8_t local_38[32];

    v1 = (struct s_143ee8220_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_40 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_40 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_40 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_40;
            v1 = (struct s_143ee8220_32 *)a1->f0x0_64;
        }
    }
    sub_140975040(((struct s_140975040_0 *)(v3 + 8)), local_38, v1->f0x8_32);
    *(uint128_u *)a1->f0x8_64 = *(uint128_t *)local_38;
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)(((char *)(v6)) + 16) = *(uint128_t *)&local_38[16];
    return v6;
}

void *sub_143ee82d0(struct s_143ee82d0_0 *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    struct s_143ee82d0_32 *v1;
    uint64_t v2, v3, v4, v5;
    void *v6;
    uint64_t local_50;
    uint8_t local_48[48];

    v1 = (struct s_143ee82d0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_50 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_50 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_50 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143ee82d0_32 *)a1->f0x0_64;
            v3 = local_50;
        }
    }
    sub_143ee6e70(((struct s_140975040_0 *)(v3 + 8)), local_48, v1->f0x8_32, a4);
    *(uint128_u *)a1->f0x8_64 = *(uint128_t *)local_48;
    *(uint128_u *)(a1->f0x8_64 + 16) = *(uint128_t *)&local_48[16];
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)(((char *)(v6)) + 32) = *(uint128_t *)&local_48[32];
    return v6;
}

void *sub_143ee8390(struct s_143ee8390_0 *a1)
{
    struct s_143ee8390_32 *v1;
    uint64_t v2, v3, v4, v5;
    void *v6;
    uint64_t local_40;
    uint8_t local_38[32];

    v1 = (struct s_143ee8390_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_40 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_40 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_40 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_40;
            v1 = (struct s_143ee8390_32 *)a1->f0x0_64;
        }
    }
    sub_143ee6ee0(((struct s_140975040_0 *)(v3 + 8)), local_38, v1->f0x8_32);
    *(uint128_u *)a1->f0x8_64 = *(uint128_t *)local_38;
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)(((char *)(v6)) + 16) = *(uint128_t *)&local_38[16];
    return v6;
}

void *sub_143ee8440(struct s_143ee8440_0 *a1)
{
    struct s_143ee8440_32 *v1;
    uint64_t v2, v3, v4, v5;
    void *v6;
    uint64_t local_40;
    uint8_t local_38[32];

    v1 = (struct s_143ee8440_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_40 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_40 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_40 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_40;
            v1 = (struct s_143ee8440_32 *)a1->f0x0_64;
        }
    }
    sub_143ee6fc0(((struct s_140975040_0 *)(v3 + 8)), local_38, v1->f0x8_32);
    *(uint128_u *)a1->f0x8_64 = *(uint128_t *)local_38;
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)(((char *)(v6)) + 16) = *(uint128_t *)&local_38[16];
    return v6;
}

void *sub_143ee84f0(struct s_143ee84f0_0 *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    struct s_143ee84f0_32 *v1;
    uint64_t v2, v3, v4, v5;
    void *v6;
    uint64_t local_50;
    uint8_t local_48[48];

    v1 = (struct s_143ee84f0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_50 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_50 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_50 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143ee84f0_32 *)a1->f0x0_64;
            v3 = local_50;
        }
    }
    sub_143ee6a80(((struct s_140975040_0 *)(v3 + 8)), local_48, v1->f0x8_32, a4);
    *(uint128_u *)a1->f0x8_64 = *(uint128_t *)local_48;
    *(uint128_u *)(a1->f0x8_64 + 16) = *(uint128_t *)&local_48[16];
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)(((char *)(v6)) + 32) = *(uint128_t *)&local_48[32];
    return v6;
}

int8_t sub_143ee85b0(struct s_143ee85b0_0 *a1)
{
    struct s_143ee85b0_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_143ee85b0_33 *v3;
    uint64_t local_10;

    v1 = (struct s_143ee85b0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143ee85b0_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143ee85b0_32 *)a1->f0x0_64;
            v3 = (struct s_143ee85b0_33 *)local_10;
        }
    }
    v6 = sub_143ee7020(((struct class_146699e40 *)(v3->f0x30_64)), v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

int8_t sub_143ee8640(struct s_143ee8640_0 *a1)
{
    struct s_143ee8640_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_143ee8640_33 *v3;
    uint64_t local_10;

    v1 = (struct s_143ee8640_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143ee8640_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143ee8640_32 *)a1->f0x0_64;
            v3 = (struct s_143ee8640_33 *)local_10;
        }
    }
    v6 = sub_143ee7040(((struct class_146699e40 *)(v3->f0x30_64)), v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

int8_t sub_143ee86d0(struct s_143ee86d0_0 *a1)
{
    struct s_143ee86d0_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_143ee86d0_33 *v3;
    uint64_t local_10;

    v1 = (struct s_143ee86d0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143ee86d0_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143ee86d0_32 *)a1->f0x0_64;
            v3 = (struct s_143ee86d0_33 *)local_10;
        }
    }
    v6 = sub_143ee7060(((struct class_146699e40 *)(v3->f0x30_64)), v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

int8_t sub_143ee8760(struct s_143ee8760_0 *a1)
{
    struct s_143ee8760_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_143ee8760_33 *v3;
    uint64_t local_10;

    v1 = (struct s_143ee8760_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143ee8760_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143ee8760_32 *)a1->f0x0_64;
            v3 = (struct s_143ee8760_33 *)local_10;
        }
    }
    v6 = sub_143ee7080(((struct s_143ee7080_0 *)(v3->f0x48_64)), v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

int8_t sub_143ee87f0(struct s_143ee87f0_0 *a1)
{
    struct s_143ee87f0_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_143ee87f0_33 *v3;
    uint64_t local_10;

    v1 = (struct s_143ee87f0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143ee87f0_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143ee87f0_32 *)a1->f0x0_64;
            v3 = (struct s_143ee87f0_33 *)local_10;
        }
    }
    v6 = sub_143ee70e0(((struct s_143ee70e0_0 *)(v3->f0x48_64)), v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

int8_t sub_143ee8880(struct s_143ee8880_0 *a1)
{
    struct s_143ee8880_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_143ee8880_33 *v3;
    uint64_t local_10;

    v1 = (struct s_143ee8880_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143ee8880_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143ee8880_32 *)a1->f0x0_64;
            v3 = (struct s_143ee8880_33 *)local_10;
        }
    }
    v6 = sub_143ee7140(((struct s_143ee7140_0 *)(v3->f0x48_64)), v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

int8_t sub_143ee8910(struct s_143ee8910_0 *a1)
{
    struct s_143ee8910_32 *v1;
    uint64_t v2, v3, v4, v5, v6;
    uint64_t local_10;

    v1 = (struct s_143ee8910_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_10 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_10;
            v1 = (struct s_143ee8910_32 *)a1->f0x0_64;
        }
    }
    v6 = sub_143ee71a0(((struct s_1400247d0_1 *)(v3 + 8)), v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

void *sub_143ee89a0(struct s_143ee89a0_0 *a1)
{
    struct s_143ee89a0_32 *v1;
    uint64_t v2, v3, v4, v5;
    void *v6;
    uint64_t local_40;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_143ee89a0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_40 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_40 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_40 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_40;
            v1 = (struct s_143ee89a0_32 *)a1->f0x0_64;
        }
    }
    local_28 = *(uint128_u *)(((char *)((void *)v1)) + 24);
    sub_143ee7510(((struct s_140975040_0 *)(v3 + 8)), &local_38, v1->f0x8_32, v1->f0x10_32, ((uint64_t)(&local_28)));
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)v6 = local_38;
    return v6;
}

void *sub_143ee8a50(struct s_143ee8a50_0 *a1)
{
    struct s_143ee8a50_32 *v1;
    uint64_t v2, v3, v4, v5;
    void *v6;
    uint64_t local_40;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_143ee8a50_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_40 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_40 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_40 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_40;
            v1 = (struct s_143ee8a50_32 *)a1->f0x0_64;
        }
    }
    local_28 = *(uint128_u *)(((char *)((void *)v1)) + 24);
    sub_143ee7590(((struct s_140975040_0 *)(v3 + 8)), &local_38, v1->f0x8_32, v1->f0x10_32, ((uint64_t)(&local_28)));
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)v6 = local_38;
    return v6;
}

void *sub_143ee8b00(struct s_143ee8b00_0 *a1)
{
    struct s_143ee8b00_32 *v1;
    uint64_t v2, v3, v4, v5;
    void *v6;
    uint64_t local_60;
    uint8_t local_58[32];
    uint8_t local_38[32];

    v1 = (struct s_143ee8b00_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_60 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_60 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_60 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_60;
            v1 = (struct s_143ee8b00_32 *)a1->f0x0_64;
        }
    }
    *(v256_u *)local_38 = *(v256_u *)(((char *)((void *)v1)) + 24);
    sub_143ee7610(((struct s_140975040_0 *)(v3 + 8)), local_58, v1->f0x8_32, v1->f0x10_32, ((uint64_t)(local_38)));
    *(uint128_u *)a1->f0x8_64 = *(uint128_t *)local_58;
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)(((char *)(v6)) + 16) = *(uint128_t *)&local_58[16];
    return v6;
}

void *sub_143ee8bc0(struct s_143ee8bc0_0 *a1)
{
    struct s_143ee8bc0_32 *v1;
    uint64_t v2, v3, v4, v5, v7, v8;
    struct s_1410935f0_3 *v6;
    void *v9;
    uint64_t local_48;
    uint64_t local_40;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_143ee8bc0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_40 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_40 - v4;
        if (__builtin_expect(!!(((v5 > 0xffffff) | ((uint64_t)&local_40 < v4)) == 0), 1)) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143ee8bc0_32 *)a1->f0x0_64;
            v2 = *(uint64_u *)&g_14abce178;
            v3 = local_40;
        }
    }
    v6 = (struct s_1410935f0_3 *)v1->f0x18_64;
    local_48 = (uint64_t)v6;
    if (((v2 + 0x1fffff >= (uint64_t)v6) & (v2 <= (uint64_t)v6)) == 1) {
        v7 = *(uint64_u *)&g_14abce1e8;
        v8 = (uint64_t)&local_48 - v7;
        if (((v8 > 0xffffff) | ((uint64_t)&local_48 < v7)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v8 >> 9)) = 1;
            v1 = (struct s_143ee8bc0_32 *)a1->f0x0_64;
            v6 = (struct s_1410935f0_3 *)local_48;
        }
    }
    local_28 = *(uint128_u *)(((char *)((void *)v1)) + 8);
    sub_1410935f0(((struct s_140975040_0 *)(v3 + 8)), &local_38, &local_28, v6);
    v9 = (void *)a1->f0x8_64;
    *(uint128_u *)v9 = local_38;
    return v9;
}

void *sub_143ee8cd0(struct s_143ee8cd0_0 *a1)
{
    struct s_143ee8cd0_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint128_t v6;
    void *v7;
    uint64_t local_10;

    v1 = (struct s_143ee8cd0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_10 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143ee8cd0_32 *)a1->f0x0_64;
            v3 = local_10;
        }
    }
    ((void (*)(FD_ANYARGS))sub_143ee76b0)(v3 + 8, v1->f0x8_32, v1->f0x10_32,   &v6);
    *(uint64_u *)a1->f0x8_64 = 0;
    v7 = (void *)a1->f0x8_64;
    *(uint32_u *)v7 = v6;
    return v7;
}

void *sub_143ee8d70(struct s_143ee8d70_0 *a1)
{
    struct s_143ee8d70_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint128_t v6;
    void *v7;
    uint64_t local_10;

    v1 = (struct s_143ee8d70_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_10 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143ee8d70_32 *)a1->f0x0_64;
            v3 = local_10;
        }
    }
    ((void (*)(FD_ANYARGS))sub_143ee7710)(v3 + 8, v1->f0x8_32, v1->f0x10_32,   &v6);
    *(uint64_u *)a1->f0x8_64 = 0;
    v7 = (void *)a1->f0x8_64;
    *(uint32_u *)v7 = v6;
    return v7;
}

void *sub_143ee8e10(struct s_143ee8e10_0 *a1)
{
    struct s_143ee8e10_32 *v1;
    uint64_t v2, v4, v5;
    struct s_143ee8e10_33 *v3;
    void *v6;
    uint64_t local_30;
    uint128_t local_28;

    v1 = (struct s_143ee8e10_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143ee8e10_33 *)v1->f0x0_64;
    local_30 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_30 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_30 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_143ee8e10_33 *)local_30;
            v1 = (struct s_143ee8e10_32 *)a1->f0x0_64;
        }
    }
    sub_14078ad70(((struct class_146699e40 *)(v3->f0x10_64)), &local_28, v1->f0x8_32);
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)v6 = local_28;
    return v6;
}

void sub_143ee8eb0(struct s_140266500_0 *a1, void *a2, uint32_t a3)
{
    sub_143ee4db0(a1, a2, a3); return;
}

void *sub_143ee8ec0(struct s_143ee8ec0_0 *a1)
{
    struct s_143ee8ec0_32 *v1;
    uint64_t v2, v4, v5;
    struct s_143ee8ec0_33 *v3;
    void *v6;
    uint64_t local_30;
    uint128_t local_28;

    v1 = (struct s_143ee8ec0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143ee8ec0_33 *)v1->f0x0_64;
    local_30 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_30 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_30 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_143ee8ec0_33 *)local_30;
            v1 = (struct s_143ee8ec0_32 *)a1->f0x0_64;
        }
    }
    sub_143ee8eb0(((struct class_146699e40 *)(v3->f0x10_64)), &local_28, v1->f0x8_32);
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)v6 = local_28;
    return v6;
}

void sub_143ee8f60(struct s_140266500_0 *a1, void *a2, uint32_t a3)
{
    sub_143ee4de0(a1, a2, a3); return;
}

void *sub_143ee8f70(struct s_143ee8f70_0 *a1)
{
    struct s_143ee8f70_32 *v1;
    uint64_t v2, v4, v5;
    struct s_143ee8f70_33 *v3;
    void *v6;
    uint64_t local_30;
    uint128_t local_28;

    v1 = (struct s_143ee8f70_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143ee8f70_33 *)v1->f0x0_64;
    local_30 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_30 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_30 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_143ee8f70_33 *)local_30;
            v1 = (struct s_143ee8f70_32 *)a1->f0x0_64;
        }
    }
    sub_143ee8f60(((struct class_146699e40 *)(v3->f0x10_64)), &local_28, v1->f0x8_32);
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)v6 = local_28;
    return v6;
}

void sub_143ee9010(struct s_140266500_0 *a1, void *a2, uint32_t a3)
{
    sub_143ee5070(a1, a2, a3); return;
}

void *sub_143ee9020(struct s_143ee9020_0 *a1)
{
    struct s_143ee9020_32 *v1;
    uint64_t v2, v4, v5;
    struct s_143ee9020_33 *v3;
    void *v6;
    uint64_t local_30;
    uint128_t local_28;

    v1 = (struct s_143ee9020_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143ee9020_33 *)v1->f0x0_64;
    local_30 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_30 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_30 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_143ee9020_33 *)local_30;
            v1 = (struct s_143ee9020_32 *)a1->f0x0_64;
        }
    }
    sub_143ee9010(((struct class_146699e40 *)(v3->f0x10_64)), &local_28, v1->f0x8_32);
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)v6 = local_28;
    return v6;
}

void sub_143ee90c0(struct s_140266500_0 *a1, void *a2, uint32_t a3)
{
    sub_143ee5390(a1, a2, a3); return;
}

void *sub_143ee90d0(struct s_143ee90d0_0 *a1)
{
    struct s_143ee90d0_32 *v1;
    uint64_t v2, v4, v5;
    struct s_143ee90d0_33 *v3;
    void *v6;
    uint64_t local_40;
    uint8_t local_38[32];

    v1 = (struct s_143ee90d0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143ee90d0_33 *)v1->f0x0_64;
    local_40 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_40 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_40 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_143ee90d0_33 *)local_40;
            v1 = (struct s_143ee90d0_32 *)a1->f0x0_64;
        }
    }
    sub_143ee90c0(((struct class_146699e40 *)(v3->f0x10_64)), local_38, v1->f0x8_32);
    *(uint128_u *)a1->f0x8_64 = *(uint128_t *)local_38;
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)(((char *)(v6)) + 16) = *(uint128_t *)&local_38[16];
    return v6;
}

void sub_143ee9180(struct s_140266500_0 *a1, void *a2, uint32_t a3)
{
    sub_14082f210(a1, a2, a3); return;
}

void *sub_143ee9190(struct s_143ee9190_0 *a1)
{
    struct s_143ee9190_32 *v1;
    uint64_t v2, v4, v5;
    struct s_143ee9190_33 *v3;
    void *v6;
    uint64_t local_50;
    uint8_t local_48[48];

    v1 = (struct s_143ee9190_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143ee9190_33 *)v1->f0x0_64;
    local_50 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_50 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_50 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_143ee9190_33 *)local_50;
            v1 = (struct s_143ee9190_32 *)a1->f0x0_64;
        }
    }
    sub_143ee9180(((struct class_146699e40 *)(v3->f0x10_64)), local_48, v1->f0x8_32);
    *(uint128_u *)a1->f0x8_64 = *(uint128_t *)local_48;
    *(uint128_u *)(a1->f0x8_64 + 16) = *(uint128_t *)&local_48[16];
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)(((char *)(v6)) + 32) = *(uint128_t *)&local_48[32];
    return v6;
}

void *sub_143ee9250(struct s_143ee9250_0 *a1)
{
    struct s_143ee9250_32 *v1;
    uint64_t v2, v3, v4, v5;
    void *v6;
    uint64_t local_30;
    uint128_t local_28;

    v1 = (struct s_143ee9250_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_30 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_30 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_30 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_30;
            v1 = (struct s_143ee9250_32 *)a1->f0x0_64;
        }
    }
    sub_141a9eda0(((struct s_1400247d0_1 *)(v3 + 8)), &local_28, v1->f0x8_32);
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)v6 = local_28;
    return v6;
}

void sub_143ee92f0(struct s_143ee50b0_0 *a1, void *a2, uint32_t a3)
{
    sub_143ee50b0(a1, a2, a3); return;
}

void *sub_143ee9300(struct s_143ee9300_0 *a1)
{
    struct s_143ee9300_32 *v1;
    uint64_t v2, v3, v4, v5;
    void *v6;
    uint64_t local_30;
    uint128_t local_28;

    v1 = (struct s_143ee9300_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_30 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_30 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_30 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_30;
            v1 = (struct s_143ee9300_32 *)a1->f0x0_64;
        }
    }
    sub_143ee92f0(((struct s_1400247d0_1 *)(v3 + 8)), &local_28, v1->f0x8_32);
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)v6 = local_28;
    return v6;
}

void sub_143ee93a0(struct s_14074b7c0_0 *a1, void *a2, uint32_t a3)
{
    sub_143ee5100(a1, a2, a3); return;
}

void *sub_143ee93b0(struct s_143ee93b0_0 *a1)
{
    struct s_143ee93b0_32 *v1;
    uint64_t v2, v3, v4, v5;
    void *v6;
    uint64_t local_30;
    uint128_t local_28;

    v1 = (struct s_143ee93b0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_30 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_30 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_30 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_30;
            v1 = (struct s_143ee93b0_32 *)a1->f0x0_64;
        }
    }
    sub_143ee93a0(((struct s_1400247d0_1 *)(v3 + 8)), &local_28, v1->f0x8_32);
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)v6 = local_28;
    return v6;
}

void *sub_143ee9450(struct s_143ee9450_0 *a1)
{
    struct s_143ee9450_32 *v1;
    uint64_t v2, v3, v4, v5;
    void *v6;
    uint64_t local_30;
    uint128_t local_28;

    v1 = (struct s_143ee9450_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_30 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_30 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_30 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_30;
            v1 = (struct s_143ee9450_32 *)a1->f0x0_64;
        }
    }
    sub_140aa4f00(((struct s_1400247d0_1 *)(v3 + 8)), &local_28, v1->f0x8_32);
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)v6 = local_28;
    return v6;
}

void *sub_143ee94f0(struct s_143ee94f0_0 *a1)
{
    struct s_143ee94f0_32 *v1;
    uint64_t v2, v3, v4, v5;
    void *v6;
    uint64_t local_40;
    uint8_t local_38[32];

    v1 = (struct s_143ee94f0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_40 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_40 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_40 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_40;
            v1 = (struct s_143ee94f0_32 *)a1->f0x0_64;
        }
    }
    sub_140bc0af0(((struct s_1400247d0_1 *)(v3 + 8)), local_38, v1->f0x8_32);
    *(uint128_u *)a1->f0x8_64 = *(uint128_t *)local_38;
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)(((char *)(v6)) + 16) = *(uint128_t *)&local_38[16];
    return v6;
}

void sub_143ee95a0(struct s_143ee53d0_0 *a1, void *a2, uint32_t a3)
{
    sub_143ee53d0(a1, a2, a3); return;
}

void *sub_143ee95b0(struct s_143ee95b0_0 *a1)
{
    struct s_143ee95b0_32 *v1;
    uint64_t v2, v3, v4, v5;
    void *v6;
    uint64_t local_50;
    uint8_t local_48[48];

    v1 = (struct s_143ee95b0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_50 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_50 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_50 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_50;
            v1 = (struct s_143ee95b0_32 *)a1->f0x0_64;
        }
    }
    sub_143ee95a0(((struct s_1400247d0_1 *)(v3 + 8)), local_48, v1->f0x8_32);
    *(uint128_u *)a1->f0x8_64 = *(uint128_t *)local_48;
    *(uint128_u *)(a1->f0x8_64 + 16) = *(uint128_t *)&local_48[16];
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)(((char *)(v6)) + 32) = *(uint128_t *)&local_48[32];
    return v6;
}

void *sub_143ee9670(struct s_143ee9670_0 *a1)
{
    struct s_143ee9670_32 *v1;
    uint64_t v2, v3, v4, v5;
    void *v6;
    uint8_t local_40[40];

    v1 = (struct s_143ee9670_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    *(uint64_u *)local_40 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)local_40 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)local_40 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143ee9670_32 *)a1->f0x0_64;
            v3 = *(uint64_u *)local_40;
        }
    }
    *(uint128_t *)&local_40[24] = *(uint128_u *)(((char *)((void *)v1)) + 16);
    sub_14525b700(((void *)(v3 + 8)));
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)v6 = *(uint128_t *)&local_40[8];
    return v6;
}

void *sub_143ee9720(struct s_143ee9720_0 *a1)
{
    struct s_143ee9720_32 *v1;
    uint64_t v2, v3, v4, v5;
    void *v6;
    uint8_t local_40[40];

    v1 = (struct s_143ee9720_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    *(uint64_u *)local_40 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)local_40 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)local_40 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143ee9720_32 *)a1->f0x0_64;
            v3 = *(uint64_u *)local_40;
        }
    }
    *(uint128_t *)&local_40[24] = *(uint128_u *)(((char *)((void *)v1)) + 16);
    sub_14523f910(((void *)(v3 + 8)));
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)v6 = *(uint128_t *)&local_40[8];
    return v6;
}

int8_t sub_143ee97d0(struct s_143ee97d0_0 *a1)
{
    struct s_143ee97d0_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_143ee97d0_33 *v3;
    uint64_t local_10;

    v1 = (struct s_143ee97d0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143ee97d0_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143ee97d0_32 *)a1->f0x0_64;
            v3 = (struct s_143ee97d0_33 *)local_10;
        }
    }
    v6 = sub_14513caa0(((struct class_146699e40 *)(v3->f0x10_64)), v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

int32_t sub_143ee9860(struct s_143ee9860_0 *a1)
{
    struct s_143ee9860_32 *v1;
    uint64_t v2, v3, v4, v5, v6;
    uint64_t local_10;

    v1 = (struct s_143ee9860_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_10 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_10;
            v1 = (struct s_143ee9860_32 *)a1->f0x0_64;
        }
    }
    v6 = sub_140458600(((struct class_14668c330 *)(v3 + 8)), v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = (uint32_t)v6;
    return v6;
}

int32_t sub_143ee98f0(struct s_143ee5be0_0 *a1, uint32_t a2)
{
    return sub_143ee5be0(a1, a2);
}

int32_t sub_143ee9900(struct s_143ee9900_0 *a1)
{
    struct s_143ee9900_32 *v1;
    uint64_t v2, v3, v4, v5, v6;
    uint64_t local_10;

    v1 = (struct s_143ee9900_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_10 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_10;
            v1 = (struct s_143ee9900_32 *)a1->f0x0_64;
        }
    }
    v6 = sub_143ee98f0(((struct s_143ee5be0_0 *)(v3 + 8)), v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = (uint32_t)v6;
    return v6;
}

int32_t sub_143ee9990(struct s_143ee5c40_0 *a1, uint32_t a2)
{
    return sub_143ee5c40(a1, a2);
}

int32_t sub_143ee99a0(struct s_143ee99a0_0 *a1)
{
    struct s_143ee99a0_32 *v1;
    uint64_t v2, v3, v4, v5, v6;
    uint64_t local_10;

    v1 = (struct s_143ee99a0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_10 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_10;
            v1 = (struct s_143ee99a0_32 *)a1->f0x0_64;
        }
    }
    v6 = sub_143ee9990(((struct s_143ee5c40_0 *)(v3 + 8)), v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = (uint32_t)v6;
    return v6;
}

int32_t sub_143ee9a30(struct s_143ee9a30_0 *a1)
{
    uint64_t v1, v3, v4;
    struct s_143ee9a30_32 *v2;
    int64_t v5;
    uint64_t local_10;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = ((struct s_143ee9a30_32 *)(*(ptr_u *)a1->f0x0_64));
    local_10 = (uint64_t)v2;
    if (__builtin_expect(!!(((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1), 1)) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_143ee9a30_32 *)local_10;
        }
    }
    v5 = sub_14013d470(*(uint32_u *)(v2->f0x10_64 + 468));
    *(uint64_u *)a1->f0x8_64 = (int32_t)v5;
    return v5;
}

int32_t sub_143ee9ac0(struct s_143ee5ca0_0 *a1, uint32_t a2)
{
    return sub_143ee5ca0(a1, a2);
}

int32_t sub_143ee9ad0(struct s_143ee9ad0_0 *a1)
{
    struct s_143ee9ad0_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_143ee9ad0_33 *v3;
    uint64_t local_10;

    v1 = (struct s_143ee9ad0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143ee9ad0_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143ee9ad0_32 *)a1->f0x0_64;
            v3 = (struct s_143ee9ad0_33 *)local_10;
        }
    }
    v6 = sub_143ee9ac0(((struct class_146699e40 *)(v3->f0x10_64)), v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = (uint32_t)v6;
    return v6;
}

int32_t sub_143ee9b60(struct s_1400746e0_0 *a1, uint32_t a2)
{
    return sub_143ee5cd0(a1, a2);
}

int32_t sub_143ee9b70(struct s_143ee9b70_0 *a1)
{
    struct s_143ee9b70_32 *v1;
    uint64_t v2, v4, v5;
    struct s_143ee9b70_33 *v3;
    int64_t v6;
    uint64_t local_10;

    v1 = (struct s_143ee9b70_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143ee9b70_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_143ee9b70_33 *)local_10;
            v1 = (struct s_143ee9b70_32 *)a1->f0x0_64;
        }
    }
    v6 = sub_143ee9b60(((struct class_146699e40 *)(v3->f0x10_64)), v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v6;
    return v6;
}

uint64_t sub_143ee9c00(struct s_140266500_0 *a1, uint32_t a2)
{
    return sub_143ee5d00(a1, a2);
}

uint64_t sub_143ee9c10(struct s_143ee9c10_0 *a1)
{
    struct s_143ee9c10_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_143ee9c10_33 *v3;
    uint64_t local_10;

    v1 = (struct s_143ee9c10_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143ee9c10_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143ee9c10_32 *)a1->f0x0_64;
            v3 = (struct s_143ee9c10_33 *)local_10;
        }
    }
    v6 = sub_143ee9c00(((struct class_146699e40 *)(v3->f0x10_64)), v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = v6;
    return v6;
}

struct class_14655e3d0 *class_14655e3d0::deleting_dtor(uint32_t a2)
{
    ((struct class_14668c330 *)((struct class_14668c330 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

uint64_t class_14655e3d0::vf7(struct s_140034e90_1 *a2, uint64_t a3)
{
    uint64_t v1;

    v1 = ((struct class_14668c330 *)((struct class_14668c330 *)this))->vf7(a2, a3);
    this->f0x48_64 = (uint64_t)a2;
    return v1;
}
