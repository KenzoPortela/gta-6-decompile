#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143b66fe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/camera/camera_14002c7f0.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_14003f420.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140040510.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/audio/audio_140090d20.h"
#include "americas/src/sub_story/game/network/network_1400f9c40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117c90.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_14013fff0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_140229100.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a8640.h"
#include "americas/src/sub_story/game/peds/peds_14042e700.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/audio/audio_14062f2a0.h"
#include "americas/src/sub_story/game/network/network_14079e6b0.h"
#include "americas/src/sub_story/game/camera/camera_1407e1060.h"
#include "americas/src/sub_story/game/physics/physics_140831a00.h"
#include "americas/src/sub_story/game/renderer/renderer_14087f680.h"
#include "americas/src/sub_story/game/animation/animation_1408a7790.h"
#include "americas/src/sub_story/game/script/script_1408abcf0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14094d340.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/camera/camera_140b9a830.h"
#include "americas/src/sub_story/game/control/control_140bb83a0.h"
#include "americas/src/sub_story/game/task/ai_140c22cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5b20.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdbe50.h"
#include "americas/src/sub_story/game/renderer/renderer_140fb4030.h"
#include "americas/src/sub_story/game/scene/scene_14100e770.h"
#include "americas/src/sub_story/game/control/control_141217c10.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/frontend/frontend_1412ec440.h"
#include "americas/src/sub_story/game/task/ai_1412ec470.h"
#include "americas/src/sub_story/game/task/ai_1412ec4f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1413b64b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ec8b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14156d970.h"
#include "americas/src/sub_story/game/scene/scene_14159daa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/network/network_1417caca0.h"
#include "americas/src/sub_story/game/audio/audio_141902fd0.h"
#include "americas/src/sub_story/game/camera/camera_141bbe630.h"
#include "americas/src/sub_story/game/network/network_141c864b0.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/camera/camera_141c9daf0.h"
#include "americas/src/sub_story/game/streaming/streaming_141d3f6b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc2840.h"
#include "americas/src/sub_story/game/task/ai_141f128f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14207adc0.h"
#include "americas/src/sub_story/game/network/network_14208d1f0.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/stats/stats_1421c3410.h"
#include "americas/src/sub_story/game/streaming/streaming_1421c7200.h"
#include "americas/src/sub_story/game/stats/stats_1421f39f0.h"
#include "americas/src/sub_story/game/task/ai_142362770.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256fe80.h"
#include "americas/src/sub_story/game/task/ai_142cf01a0.h"
#include "americas/src/sub_story/game/renderer/renderer_143b1efa0.h"
#include "americas/src/sub_story/game/audio/audio_143b4bcc0.h"
#include "americas/src/sub_story/game/script/script_143b500e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144e4bc50.h"
#include "americas/src/sub_story/game/system/system_144e52400.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6a3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7eea0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/renderer/renderer_144fc5010.h"
#include "americas/src/sub_story/game/renderer/renderer_145003180.h"
#include "americas/src/sub_story/game/task/ai_14500f790.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/physics/physics_1453c3ab0.h"
#include "americas/src/sub_story/game/camera/camera_1459a1500.h"
#include "americas/src/sub_story/game/network/network_145ab5840.h"
#include "americas/src/sub_story/game/renderer/renderer_145acc470.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145b3aad0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145b3ab00.h"
#include "americas/src/sub_story/game/scene/scene_145b4a7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b6c120.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc4a50.h"
#include "americas/src/sub_story/game/renderer/renderer_145ef83e0.h"

void sub_143b66fe0(void)
{
    struct s_1421b9400_0 *v1;

    sub_143b67020();
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492c7420));
    if (v1 != NULL) {
        sub_1421b9400(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    }
    *(uint64_u *)&g_1492c7420 = 0;
    return;
}

void sub_143b67020(void)
{
    struct s_143b67020_32 *v1;
    uint32_t v2, v3, v5;
    void *v4;

    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_1492c7420));
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        return;
    }
    v3 = v2 - 1;
    do {
        v4 = (void *)v1->f0x0_64;
        v5 = v3 & 0x1ffff;
        if (((v4 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2)) & v1->f0x30_32) != 0)) == 0) {
            sub_140831a00(((struct s_14061c3e0_34 *)(((char *)(v4)) + v5 * v1->f0x8_32)));
        }
        v3 = v3 - 1;
    } while (v3 != -1);
    return;
}

int8_t sub_143b67080(void)
{
    return *(uint32_u *)(*(uint64_u *)&g_1492c7420 + 12) != 0;
}

void *sub_143b67090(void)
{
    struct s_143b67090_32 *v1;
    int32_t v2;
    uint32_t v3, v5, v7, v9, v11;
    uint64_t v4;
    void *v6, *v8;
    bool v10;

    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_1492c7420));
    v2 = v1->f0xc_32;
    if (v2 < 1) {
        return NULL;
    }
    v3 = 0;
    v4 = 0;
    v5 = 0;
    do {
        v6 = (void *)v1->f0x0_64;
        v7 = v3 & 0x1ffff;
        if (((v6 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v7 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b6;
        v8 = ((char *)(v6)) + v7 * v1->f0x8_32;
        v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_1492c7420));
        if (__builtin_expect(!!((*(uint8_t *)(((char *)(v8)) + 240) & 1) == 0 && (*(uint32_u *)(((char *)(v8)) + 24) & 0xfffffffe) == 6), 0)) {
            v9 = *(uint32_u *)(((char *)(v8)) + 188);
            v10 = ((v9 < v5) | (v4 == 0)) != 0;
            v4 = v10 ? (uint64_t)v8 : v4;
            v5 = v10 ? v9 : v5;
        }
    continue_b6:
        v11 = v3 + 1;
        v3 = v11;
    } while ((uint32_t)v2 != v3);
    return (void *)v4;
}

struct s_143b67130_0 *sub_143b67130(struct s_143b67130_0 *a1, struct s_143b67130_1 *a2)
{
    uint16_t v1, v2, v3, v4;
    uint64_t v5, v6, v7, v8, v11, v12;
    void *v9, *v10;

    if ((void *)a1 == a2) {
        return a1;
    }
    v2 = a2->f0x8_16;
    v1 = a1->f0x8_16;
    if (__builtin_expect(!!(v1 == v2 || a1->f0xa_16 == 0), 0)) {
        v3 = v1;
        v4 = v2;
    } else {
        v5 = a1->f0x0_64;
        if (v5 == 0) {
            v3 = v1;
            v4 = v2;
        } else {
            sub_144d9c130(v5);
            v3 = a1->f0x8_16;
            v4 = a2->f0x8_16;
        }
    }
    if (v3 != v4) {
        a1->f0x8_16 = v4;
        a1->f0xa_16 = v4;
        if (v4 == 0) {
            a1->f0x0_64 = 0;
            return a1;
        }
        v6 = (uint32_t)v4 << 4;
        v7 = sub_144d9c140(8, v6);
        v8 = 0;
        do {
            v9 = (void *)(v7 + v8);
            if (v9 != NULL) {
                *(uint64_u *)v9 = 100;
                *(uint64_u *)(((char *)(v9)) + 8) = 0;
            }
            v8 = v8 + 16;
        } while (v6 != v8);
        a1->f0x0_64 = v7;
        v4 = a1->f0x8_16;
    } else {
        v7 = a1->f0x0_64;
    }
    if (v4 != 0) {
        v10 = (void *)a2->f0x0_64;
        v11 = (uint32_t)v4 << 4;
        v12 = 0;
        do {
            *(uint128_u *)(v7 + v12) = *(uint128_u *)(((char *)(v10)) + v12);
            v12 = v12 + 16;
        } while (v11 != v12);
    }
    return a1;
}

struct s_143b67200_0 *sub_143b67200(struct s_143b67200_0 *a1, struct s_143b67200_1 *a2)
{
    uint16_t v1, v2, v4, v10, v18, v19, v20, v21;
    struct s_143b67200_32 *v3, *v5;
    uint64_t v6, v7, v9, v11, v12, v14, v15, v17, v22, v23, v24, v25, v28, v29;
    void *v8, *v13, *v26, *v27;
    struct s_143b67200_33 *v16, *v30;

    if ((void *)a1 == a2) {
        return a1;
    }
    v1 = a1->f0x8_16;
    if (v1 == a2->f0x8_16) {
        v2 = v1;
        v3 = (struct s_143b67200_32 *)a1->f0x0_64;
    } else {
        v4 = a1->f0xa_16;
        if (v4 != 0) {
            v5 = (struct s_143b67200_32 *)a1->f0x0_64;
            v6 = (uint64_t)((uint32_t)v4 << 4) * 3;
            v7 = 0;
            do {
                v8 = ((char *)((void *)v5)) + v7;
                if (*(uint16_u *)(((char *)(v8)) + 34) == 0) goto continue_b7;
                v9 = *(uint64_u *)(((char *)(v8)) + 24);
                if (v9 != 0) {
                    sub_144d9c130(v9);
                }
            continue_b7:
                v7 = v7 + 48;
            } while (v6 != v7);
            if (v5 != NULL) {
                sub_144d9c130(((uint64_t)(v5)));
            }
        }
        v10 = a2->f0x8_16;
        if (__builtin_expect(!!(a1->f0x8_16 != v10), 0)) {
            a1->f0x8_16 = v10;
            a1->f0xa_16 = v10;
            if (v10 == 0) {
                a1->f0x0_64 = 0;
                return a1;
            }
            v11 = (uint64_t)((uint32_t)v10 << 4) * 3;
            v3 = (struct s_143b67200_32 *)sub_144d9c140(8, v11);
            v12 = 0;
            do {
                v13 = ((char *)((void *)v3)) + v12;
                if (v13 != NULL) {
                    *(uint32_u *)v13 = 0;
                    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v14);
                    *(uint32_u *)(((char *)(v13)) + 4) = v14;
                    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v15);
                    *(uint32_u *)(((char *)(v13)) + 8) = v15;
                    *(uint64_u *)(((char *)(v13)) + 12) = 0;
                    *(uint64_u *)(((char *)(v13)) + 24) = 0;
                    *(uint32_u *)(((char *)(v13)) + 32) = 0;
                    *(uint32_u *)(((char *)(v13)) + 40) = 0;
                }
                v12 = v12 + 48;
            } while (v11 != v12);
            a1->f0x0_64 = (uint64_t)v3;
            v2 = a1->f0x8_16;
        } else {
            v2 = v10;
            v3 = (struct s_143b67200_32 *)a1->f0x0_64;
        }
    }
    if (v2 == 0) {
        return a1;
    }
    v16 = (struct s_143b67200_33 *)a2->f0x0_64;
    v17 = ((uint32_t)((uint64_t)v2 * 3) << 4) + (uint64_t)v16;
    do {
        v3->f0x10_32 = v16->f0x10_32;
        *(uint128_u *)v3 = *(uint128_u *)v16;
        if ((void *)v3 == v16) goto continue_b32;
        v19 = v16->f0x20_16;
        v18 = v3->f0x20_16;
        if (__builtin_expect(!!(v18 == v19 || v3->f0x22_16 == 0), 0)) {
            v20 = v18;
            v21 = v19;
        } else {
            v22 = v3->f0x18_64;
            if (v22 == 0) {
                v20 = v18;
                v21 = v19;
            } else {
                sub_144d9c130(v22);
                v20 = v3->f0x20_16;
                v21 = v16->f0x20_16;
            }
        }
        if (v20 != v21) {
            v3->f0x20_16 = v21;
            v3->f0x22_16 = v21;
            if (v21 == 0) {
                v3->f0x18_64 = 0;
                goto continue_b32;
            }
            v23 = (uint32_t)v21 << 4;
            v24 = sub_144d9c140(8, v23);
            v25 = 0;
            do {
                v26 = (void *)(v24 + v25);
                if (v26 != NULL) {
                    *(uint64_u *)v26 = 100;
                    *(uint64_u *)(((char *)(v26)) + 8) = 0;
                }
                v25 = v25 + 16;
            } while (v23 != v25);
            v3->f0x18_64 = v24;
            v21 = v3->f0x20_16;
        } else {
            v24 = v3->f0x18_64;
        }
        if (v21 == 0) goto continue_b32;
        v27 = (void *)v16->f0x18_64;
        v28 = (uint32_t)v21 << 4;
        v29 = 0;
        do {
            *(uint128_u *)(v24 + v29) = *(uint128_u *)(((char *)(v27)) + v29);
            v29 = v29 + 16;
        } while (v28 != v29);
    continue_b32:
        v30 = ((struct s_143b67200_33 *)(((char *)((void *)v16)) + 48));
        v3->f0x28_32 = v16->f0x28_32;
        v16 = v30;
        v3 = ((struct s_143b67200_32 *)(((char *)((void *)v3)) + 48));
    } while ((uint64_t)v16 != v17);
    return a1;
}

void sub_143b67430(void)
{
    struct s_143b67430_32 *v1;
    uint16_t v2;

    sub_145b3aad0();
    v1 = ((struct s_140145b90_0 *)(*(ptr_u *)&g_14926ab90));
    if (v1 != NULL) {
        v2 = v1->f0xa_16;
        if (__builtin_expect(!!(v2 != 0), 0)) {
            sub_145b3ab00(((void *)(v1->f0x0_64)), v2);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16);
    }
    *(uint64_u *)&g_14926ab90 = 0;
    return;
}

void sub_143b67480(void)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_14926abd8;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 24);
    }
    v2 = *(uint64_u *)&g_14926abd0;
    *(uint64_u *)&g_14926abd8 = 0;
    if (v2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 56);
    }
    *(uint64_u *)&g_14926abd0 = 0;
    return;
}

void sub_143b674d0(uint64_t a1, void *a2, void *a3)
{
    struct s_143b674d0_32 *v1;
    struct s_141c86590_16 *v2;
    uint64_t v3, v4, v7, v10;
    struct s_143b674d0_34 *v5;
    void *v6, *v9;
    struct s_143b674d0_37 *v8;
    uint8_t local_61[1];
    uint8_t local_60[32];

    v1 = ((struct s_143b674d0_32 *)(*(ptr_u *)&g_1499aad40));
    *(ptr_u *)local_60 = local_61;
    *(ptr_u *)&local_60[8] = (void *)sub_143b676d0;
    *(ptr_u *)&local_60[16] = (void *)sub_140004380;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    v2 = (struct s_141c86590_16 *)sub_141c86590(local_60, 0x38fb8912, 0);
    v3 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v3 = *(uint8_t *)v3 & 0xbf;
    sub_141902fd0(((void *)(a1)), 1);
    sub_143b676e0(((struct s_14179e3c0_0 *)(sub_145bc4a50(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(272);
    sub_1412ec180(272, 0, 0);
    v4 = ((uint64_t)(sub_1412ec1f0()));
    v5 = (struct s_143b674d0_34 *)sub_1412ec440();
    v6 = ((char *)((void *)v5)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v6)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v5->f0x160_64)), ((struct class_1461fd800 *)(v6)));
    v5->f0x197_8 = 1;
    v5->f0x195_8 = 1;
    sub_1412ec4f0(((struct s_140141810_41 *)(sub_1412ec440())), 0);
    *(uint64_u *)(v1->f0x440_64 + 200) = *(uint64_u *)(v1->f0x2b0_64 + ((uint64_t)(v1->f0x2ac_32 - 1) << 3));
    v7 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v7 = *(uint8_t *)v7 & 0xbf;
    sub_1413ec8b0(v2, 1);
    sub_143b676f0(((struct s_14179e3c0_0 *)(sub_145bc4a50(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(272);
    sub_1412ec180(272, 0, 0);
    v8 = (struct s_143b674d0_37 *)sub_1412ec440();
    v9 = ((char *)((void *)v8)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v9)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v8->f0x160_64)), ((struct class_1461fd800 *)(v9)));
    v8->f0x197_8 = 1;
    v8->f0x195_8 = 0;
    sub_1412ec4f0(((struct s_140141810_41 *)(sub_1412ec440())), 0);
    *(uint64_u *)(v1->f0x440_64 + 208) = *(uint64_u *)(v1->f0x2b0_64 + ((uint64_t)(v1->f0x2ac_32 - 1) << 3));
    v10 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v10 = *(uint8_t *)v10 & 0xbf;
    sub_1413ec8b0(v2, 1);
    if (a2 != NULL) {
        *(ptr_u *)a2 = v2;
    }
    if (a3 != NULL) {
        *(uint64_u *)a3 = v4;
    }
    return;
}

int8_t sub_143b676d0(void)
{
    sub_1408abcf0();
    return 1;
}

void sub_143b676e0(struct s_14179e3c0_0 *a1)
{
    sub_143b67fe0(a1); return;
}

void sub_143b676f0(struct s_14179e3c0_0 *a1)
{
    sub_143b67700(a1); return;
}

void sub_143b67700(struct s_14179e3c0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_143b67700_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499ab198));
    v1->f0x160_64 = (uint64_t)a1;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = a1;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_1421f39f0;
    sub_14179e3c0(a1, v1);
    v1->f0x180_32 = 8;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143b677c0;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x942f57f2);
    return;
}

int32_t sub_143b677c0(void *a1)
{
    uint64_t rdi;
    struct s_143b677c0_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_143b677c0_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_143b677c0_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_143b677c0_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_143b677c0_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_143b677c0_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_143b67a50;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_143b677c0_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_143b67b50(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_143b67b50(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_143b677c0_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_143b67a50(struct s_143b67a50_0 *a1, struct s_143b67a50_1 *a2)
{
    struct s_143b67a50_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_143b67a50_32 *)a1->f0x8_64;
    sub_143b67d90(v1, a2->f0x20_32);
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0 || v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v2 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v2 != 0) break;
        } else {
            v3 = v1->f0x1a0_32;
            v4 = v3 - 1;
            do {
                v5 = v1->f0x1a4_32;
                v6 = v5 + 1;
                v7 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v5 & v4) << 2));
                if (v7 != v6) continue;
                v8 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v5, v6);
                v9 = v5 == v8;
                v10 = v9 ? (uint64_t)v5 : (uint64_t)v8;
                if (v9) {
                    v11 = v10 & v4;
                    v12 = *(uint16_u *)(v1->f0x1b8_64 + (v11 << 1));
                    *(uint32_u *)(v1->f0x1b0_64 + (v11 << 2)) = v5 + v3;
                    sub_143b67d90(v1, v12);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_143b67b50(struct s_143b67b50_0 *a1, int32_t a2)
{
    uint64_t r13;
    uint16_t v1, v5, v8, v14, v18, v20;
    uint64_t v2, v6, v12, v24;
    void *v3, *v4, *v9, *v15, *v23;
    struct s_143b67b50_34 *v7;
    struct s_144e7eea0_0 *v10, *v25, *v27;
    int32_t v11, v26;
    struct s_143b67b50_33 *v13;
    uint32_t v16, v17, v19;
    struct s_143b67b50_32 *v21;
    uint8_t v22;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = a2 - (uint32_t)v1;
    if (a2 >= v1) {
        v3 = (void *)a1->f0x30_64;
        v4 = ((char *)(v3)) + (v2 << 5);
        v5 = *(uint16_u *)(((char *)(v4)) + 8);
        if (v5 == 0) {
            *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
            return;
        }
        if (__builtin_expect(!!((int32_t)a1->f0x110_32 > 4), 0)) {
            v6 = 0;
            for (;;) {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab198));
                v8 = *(uint16_u *)(*(uint64_u *)v4 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_14208d1f0(((struct s_144fc5020_0 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
                if (v5 == v6) {
                    v11 = v1;
                    goto L_b31;
                }
            }
        }
        v12 = 0;
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab198));
        do {
            v14 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
            if ((~*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & v13->f0x30_32) != 0) goto continue_b18;
            v15 = (void *)v13->f0x0_64;
            if (v15 != NULL) {
                sub_14208d1f0(((struct s_144fc5020_0 *)(((char *)(v15)) + v14 * v13->f0x8_32)));
                v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab198));
            }
        continue_b18:
            v12 = v12 + 1;
        } while (v5 != v12);
        v16 = (r13 & 0xffffffffffffff00) | 1;
        v17 = v5;
        v11 = v1;
    } else {
        v4 = (void *)(a1->f0x18_64 + ((uint64_t)(uint32_t)a2 << 5));
        v18 = *(uint16_u *)(((char *)(v4)) + 8);
        v16 = (r13 & 0xffffffffffffff00) | (uint8_t)((int32_t)a1->f0x110_32 < 5);
        if (v18 == 0) {
            return;
        }
        *(uint32_u *)&local_46[2] = v1;
        v19 = 0;
        v17 = v18;
        do {
            v20 = *(uint16_u *)(*(uint64_u *)v4 + ((uint64_t)v19 << 1));
            v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab198));
            *(uint16_u *)local_46 = v20;
            if (__builtin_expect(!!((~*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v20 << 2)) & v21->f0x30_32) != 0), 0)) {
                v22 = v16;
            } else {
                v23 = (void *)v21->f0x0_64;
                if (v23 == NULL) {
                    v22 = v16;
                } else if ((uint8_t)sub_14208d1f0(((struct s_144fc5020_0 *)(((char *)(v23)) + v21->f0x8_32 * v20))) == 0) {
                    v24 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v20 >> 5) << 2);
                    *(uint32_u *)v24 = *(uint32_u *)v24 & rol32(0xfffffffe, (uint8_t)v20 & 0x1f);
                    sub_1450036f0(a1, v20);
                    v22 = 0;
                    v17 = v17 - 1;
                    v19 = v19 - 1;
                } else {
                    v22 = v16;
                }
            }
            v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if (((v25 == NULL) | v22) == 0) {
                sub_144e7eea0(v25, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
            }
            v26 = v19 + 1;
            v19 = v26;
        } while ((int32_t)v19 < (int32_t)v17);
        v11 = *(uint32_u *)&local_46[2];
    }
    v27 = (struct s_144e7eea0_0 *)a1->f0x150_64;
    if (v27 != NULL && (uint8_t)v16 != 0) {
        if (v17 != 0) {
            sub_144e7eea0(v27, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v17);
        }
    }
L_b31:
    if (a2 < v11) {
        return;
    }
    v2 = a2 - (uint32_t)a1->f0x20_16;
    v3 = (void *)a1->f0x30_64;
    *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
    return;
}

void sub_143b67d90(struct s_143b67d90_0 *a1, int32_t a2)
{
    int32_t v1, v6;
    bool v2, v3;
    uint64_t v4, v7, v12, v17, v21;
    int16_t v5, v9, v13, v19, v22;
    struct s_143b67d90_33 *v8;
    void *v10, *v15, *v20, *v24;
    struct s_144e7eea0_0 *v11, *v16, *v25;
    struct s_143b67d90_32 *v14, *v18, *v23;
    int64_t v26;
    uint8_t local_4a[10];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = v1 <= a2;
    v4 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v3 ? v1 : 0)) << 5);
    v5 = *(uint16_u *)(v4 + 8);
    if (v5 != 0) {
        v6 = a1->f0x110_32;
        *(uint32_u *)&local_4a[6] = v5;
        *(uint32_u *)&local_4a[2] = v6;
        if (v6 > 4) {
            if (v3) {
                v7 = 0;
                do {
                    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab198));
                    v9 = *(uint16_u *)(*(uint64_u *)v4 + (v7 << 1));
                    *(uint16_u *)local_4a = v9;
                    if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) == 0) {
                        v10 = (void *)v8->f0x0_64;
                        if (v10 != NULL) {
                            sub_14208d1f0(((struct s_144fc5020_0 *)(((char *)(v10)) + v9 * v8->f0x8_32)));
                        }
                    }
                    v11 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v11 != NULL) {
                        sub_144e7eea0(v11, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v7 = v7 + 1;
                } while (v5 != v7);
            } else {
                v12 = 0;
                do {
                    v13 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
                    v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab198));
                    *(uint16_u *)local_4a = v13;
                    if (__builtin_expect(!!((~*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v13 << 2)) & v14->f0x30_32) == 0), 1)) {
                        v15 = (void *)v14->f0x0_64;
                        if (v15 != NULL) {
                            if ((uint8_t)sub_14208d1f0(((struct s_144fc5020_0 *)(((char *)(v15)) + v14->f0x8_32 * v13))) == 0) {
                                sub_140054d50(((struct class_1461fd800 *)(a1)), v13, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                            }
                        }
                    }
                    v16 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (__builtin_expect(!!(v16 != NULL), 1)) {
                        sub_144e7eea0(v16, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v12 = v12 + 1;
                } while (v5 != v12);
            }
        } else if (v3) {
            v17 = 0;
            v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab198));
            do {
                v19 = *(uint16_u *)(*(uint64_u *)v4 + (v17 << 1));
                if ((~*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) & v18->f0x30_32) != 0) goto continue_b30;
                v20 = (void *)v18->f0x0_64;
                if (v20 != NULL) {
                    sub_14208d1f0(((struct s_144fc5020_0 *)(((char *)(v20)) + v19 * v18->f0x8_32)));
                    v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab198));
                }
            continue_b30:
                v17 = v17 + 1;
            } while (v5 != v17);
        } else {
            v21 = 0;
            do {
                v22 = *(uint16_u *)(*(uint64_u *)v4 + (v21 << 1));
                v23 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab198));
                if ((~*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v22 << 2)) & v23->f0x30_32) != 0) goto continue_b8;
                v24 = (void *)v23->f0x0_64;
                if (v24 == NULL) goto continue_b8;
                if (__builtin_expect(!!((uint8_t)sub_14208d1f0(((struct s_144fc5020_0 *)(((char *)(v24)) + v23->f0x8_32 * v22))) == 0), 1)) {
                    sub_140054d50(((struct class_1461fd800 *)(a1)), v22, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                }
            continue_b8:
                v21 = v21 + 1;
            } while (v5 != v21);
        }
        v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v26 = *(uint32_u *)&local_4a[6];
        if (((v25 != NULL) & (*(int32_u *)&local_4a[2] < 5)) != 0) {
            sub_144e7eea0(v25, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v26);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_143b67fe0(struct s_14179e3c0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_143b67fe0_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499ab198));
    v1->f0x160_64 = (uint64_t)a1;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = a1;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_1421f39f0;
    sub_14179e3c0(a1, v1);
    v1->f0x180_32 = 8;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143b680a0;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x820c976d);
    return;
}

int32_t sub_143b680a0(void *a1)
{
    uint64_t rdi;
    struct s_143b680a0_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_143b680a0_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_143b680a0_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_143b680a0_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_143b680a0_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_143b680a0_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_143b68330;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_143b680a0_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_143b68430(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_143b68430(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_143b680a0_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_143b68330(struct s_143b68330_0 *a1, struct s_143b68330_1 *a2)
{
    struct s_143b68330_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_143b68330_32 *)a1->f0x8_64;
    sub_143b68670(v1, a2->f0x20_32);
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0 || v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v2 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v2 != 0) break;
        } else {
            v3 = v1->f0x1a0_32;
            v4 = v3 - 1;
            do {
                v5 = v1->f0x1a4_32;
                v6 = v5 + 1;
                v7 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v5 & v4) << 2));
                if (v7 != v6) continue;
                v8 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v5, v6);
                v9 = v5 == v8;
                v10 = v9 ? (uint64_t)v5 : (uint64_t)v8;
                if (v9) {
                    v11 = v10 & v4;
                    v12 = *(uint16_u *)(v1->f0x1b8_64 + (v11 << 1));
                    *(uint32_u *)(v1->f0x1b0_64 + (v11 << 2)) = v5 + v3;
                    sub_143b68670(v1, v12);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_143b68430(struct s_143b68430_0 *a1, int32_t a2)
{
    uint64_t r13;
    uint16_t v1, v5, v8, v14, v18, v20;
    uint64_t v2, v6, v12, v24;
    void *v3, *v4, *v9, *v15, *v23;
    struct s_143b68430_34 *v7;
    struct s_144e7eea0_0 *v10, *v25, *v27;
    int32_t v11, v26;
    struct s_143b68430_33 *v13;
    uint32_t v16, v17, v19;
    struct s_143b68430_32 *v21;
    uint8_t v22;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = a2 - (uint32_t)v1;
    if (a2 >= v1) {
        v3 = (void *)a1->f0x30_64;
        v4 = ((char *)(v3)) + (v2 << 5);
        v5 = *(uint16_u *)(((char *)(v4)) + 8);
        if (v5 == 0) {
            *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
            return;
        }
        if (__builtin_expect(!!((int32_t)a1->f0x110_32 > 4), 0)) {
            v6 = 0;
            for (;;) {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab198));
                v8 = *(uint16_u *)(*(uint64_u *)v4 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_144fc5010(((struct s_144fc5020_0 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
                if (v5 == v6) {
                    v11 = v1;
                    goto L_b31;
                }
            }
        }
        v12 = 0;
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab198));
        do {
            v14 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
            if ((~*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & v13->f0x30_32) != 0) goto continue_b18;
            v15 = (void *)v13->f0x0_64;
            if (v15 != NULL) {
                sub_144fc5010(((struct s_144fc5020_0 *)(((char *)(v15)) + v14 * v13->f0x8_32)));
                v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab198));
            }
        continue_b18:
            v12 = v12 + 1;
        } while (v5 != v12);
        v16 = (r13 & 0xffffffffffffff00) | 1;
        v17 = v5;
        v11 = v1;
    } else {
        v4 = (void *)(a1->f0x18_64 + ((uint64_t)(uint32_t)a2 << 5));
        v18 = *(uint16_u *)(((char *)(v4)) + 8);
        v16 = (r13 & 0xffffffffffffff00) | (uint8_t)((int32_t)a1->f0x110_32 < 5);
        if (v18 == 0) {
            return;
        }
        *(uint32_u *)&local_46[2] = v1;
        v19 = 0;
        v17 = v18;
        do {
            v20 = *(uint16_u *)(*(uint64_u *)v4 + ((uint64_t)v19 << 1));
            v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab198));
            *(uint16_u *)local_46 = v20;
            if (__builtin_expect(!!((~*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v20 << 2)) & v21->f0x30_32) != 0), 0)) {
                v22 = v16;
            } else {
                v23 = (void *)v21->f0x0_64;
                if (v23 == NULL) {
                    v22 = v16;
                } else if ((uint8_t)sub_144fc5010(((struct s_144fc5020_0 *)(((char *)(v23)) + v21->f0x8_32 * v20))) == 0) {
                    v24 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v20 >> 5) << 2);
                    *(uint32_u *)v24 = *(uint32_u *)v24 & rol32(0xfffffffe, (uint8_t)v20 & 0x1f);
                    sub_1450036f0(a1, v20);
                    v22 = 0;
                    v17 = v17 - 1;
                    v19 = v19 - 1;
                } else {
                    v22 = v16;
                }
            }
            v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if (((v25 == NULL) | v22) == 0) {
                sub_144e7eea0(v25, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
            }
            v26 = v19 + 1;
            v19 = v26;
        } while ((int32_t)v19 < (int32_t)v17);
        v11 = *(uint32_u *)&local_46[2];
    }
    v27 = (struct s_144e7eea0_0 *)a1->f0x150_64;
    if (v27 != NULL && (uint8_t)v16 != 0) {
        if (v17 != 0) {
            sub_144e7eea0(v27, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v17);
        }
    }
L_b31:
    if (a2 < v11) {
        return;
    }
    v2 = a2 - (uint32_t)a1->f0x20_16;
    v3 = (void *)a1->f0x30_64;
    *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
    return;
}

void sub_143b68670(struct s_143b68670_0 *a1, int32_t a2)
{
    int32_t v1, v6;
    bool v2, v3;
    uint64_t v4, v7, v12, v17, v21;
    int16_t v5, v9, v13, v19, v22;
    struct s_143b68670_33 *v8;
    void *v10, *v15, *v20, *v24;
    struct s_144e7eea0_0 *v11, *v16, *v25;
    struct s_143b68670_32 *v14, *v18, *v23;
    int64_t v26;
    uint8_t local_4a[10];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = v1 <= a2;
    v4 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v3 ? v1 : 0)) << 5);
    v5 = *(uint16_u *)(v4 + 8);
    if (v5 != 0) {
        v6 = a1->f0x110_32;
        *(uint32_u *)&local_4a[6] = v5;
        *(uint32_u *)&local_4a[2] = v6;
        if (v6 > 4) {
            if (v3) {
                v7 = 0;
                do {
                    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab198));
                    v9 = *(uint16_u *)(*(uint64_u *)v4 + (v7 << 1));
                    *(uint16_u *)local_4a = v9;
                    if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) == 0) {
                        v10 = (void *)v8->f0x0_64;
                        if (v10 != NULL) {
                            sub_144fc5010(((struct s_144fc5020_0 *)(((char *)(v10)) + v9 * v8->f0x8_32)));
                        }
                    }
                    v11 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v11 != NULL) {
                        sub_144e7eea0(v11, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v7 = v7 + 1;
                } while (v5 != v7);
            } else {
                v12 = 0;
                do {
                    v13 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
                    v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab198));
                    *(uint16_u *)local_4a = v13;
                    if (__builtin_expect(!!((~*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v13 << 2)) & v14->f0x30_32) == 0), 1)) {
                        v15 = (void *)v14->f0x0_64;
                        if (v15 != NULL) {
                            if ((uint8_t)sub_144fc5010(((struct s_144fc5020_0 *)(((char *)(v15)) + v14->f0x8_32 * v13))) == 0) {
                                sub_140054d50(((struct class_1461fd800 *)(a1)), v13, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                            }
                        }
                    }
                    v16 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (__builtin_expect(!!(v16 != NULL), 1)) {
                        sub_144e7eea0(v16, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v12 = v12 + 1;
                } while (v5 != v12);
            }
        } else if (v3) {
            v17 = 0;
            v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab198));
            do {
                v19 = *(uint16_u *)(*(uint64_u *)v4 + (v17 << 1));
                if ((~*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) & v18->f0x30_32) != 0) goto continue_b30;
                v20 = (void *)v18->f0x0_64;
                if (v20 != NULL) {
                    sub_144fc5010(((struct s_144fc5020_0 *)(((char *)(v20)) + v19 * v18->f0x8_32)));
                    v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab198));
                }
            continue_b30:
                v17 = v17 + 1;
            } while (v5 != v17);
        } else {
            v21 = 0;
            do {
                v22 = *(uint16_u *)(*(uint64_u *)v4 + (v21 << 1));
                v23 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab198));
                if ((~*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v22 << 2)) & v23->f0x30_32) != 0) goto continue_b8;
                v24 = (void *)v23->f0x0_64;
                if (v24 == NULL) goto continue_b8;
                if (__builtin_expect(!!((uint8_t)sub_144fc5010(((struct s_144fc5020_0 *)(((char *)(v24)) + v23->f0x8_32 * v22))) == 0), 1)) {
                    sub_140054d50(((struct class_1461fd800 *)(a1)), v22, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                }
            continue_b8:
                v21 = v21 + 1;
            } while (v5 != v21);
        }
        v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v26 = *(uint32_u *)&local_4a[6];
        if (((v25 != NULL) & (*(int32_u *)&local_4a[2] < 5)) != 0) {
            sub_144e7eea0(v25, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v26);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_143b688c0(void)
{
    struct s_1421b9400_0 *v1;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492deb98));
    if (v1 != NULL) {
        sub_1421b9400(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    }
    *(uint64_u *)&g_1492deb98 = 0;
    return;
}

int32_t sub_143b68900(void)
{
    uint32_t v1, v2, v10, v11, v15, v23, v24;
    int32_t v3, v4, v5, v6, v7, v8, v12, v13, v20, v21, v30, v31, v32;
    struct s_143b68900_32 *v9;
    void *v14, *v16, *v17, *v25;
    uint16_t v18, v19, v22;
    uint64_t v26;
    struct s_143b68900_33 *v27;
    uint8_t v28, v29;
    uint16_t local_4e;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    v1 = *(uint32_u *)&g_14a9ec594;
    v2 = *(uint32_u *)&g_14926abe0;
    v3 = *(uint32_u *)&g_14a9ec590 - v1;
    v4 = (uint32_t)sub_144e4bc50() + v2 - v1;
    v5 = ~(v4 >> 31) & v4;
    v6 = v3 >= v5 ? v5 : v3;
    if (v6 < 1) {
        return v5;
    }
    local_44 = v1;
    v7 = *(uint32_u *)&g_14926abe4;
    if (v7 < 1) {
        v8 = 0;
    } else {
        v9 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_1492deb98));
        v10 = v9->f0xc_32;
        local_4c = v10;
        v11 = 0;
        v8 = 0;
        v12 = v7;
        for (;;) {
            if (v11 >= v10) break;
            v13 = v6 - v8;
            if (v6 <= v8) break;
            v14 = (void *)v9->f0x0_64;
            v15 = v11 & 0x1ffff;
            if (((v14 == NULL) | ((~*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v15 << 2)) & v9->f0x30_32) != 0)) != 0) goto continue_b10;
            v16 = ((char *)(v14)) + v15 * v9->f0x8_32;
            if (*(uint8_t *)(((char *)(v16)) + 4) != 1) goto continue_b10;
            v17 = ((char *)(v16)) + 2;
            v18 = *(uint16_u *)v17;
            v19 = *(uint16_u *)v16;
            local_48 = v12;
            local_4e = v18;
            if ((uint8_t)sub_141217c10(v18, v19) == 0) {
                v20 = v19 - (uint32_t)v18;
                v21 = v13 < v20 ? v13 : v20;
                v8 = v8 + v21;
                *(uint16_u *)v17 = v18 + (uint32_t)v21;
            }
            v12 = v12 - 1;
        continue_b10:
            if (v12 <= 0) break;
            v11 = v11 + 1;
        }
    }
    v22 = *(uint16_u *)&g_149df7860;
    if (v22 == 0 || v8 >= v6) {
        v23 = v1;
        v24 = v23 + v8;
        *(uint32_u *)&g_14a9ec594 = v24;
        return v24;
    }
    v25 = *(ptr_u *)&g_149df7858;
    v26 = 1;
    do {
        v27 = ((struct class_146308290 *)(*(ptr_u *)(((char *)(v25)) + (v26 << 3) - 8)));
        v28 = v27->f0x3b2_8;
        v29 = v27->f0x3b1_8;
        if (v28 < v29) {
            v30 = v29 - (uint32_t)v28;
            v31 = v6 - v8;
            v32 = v31 >= v30 ? v30 : v31;
            ((int32_t (*)(FD_ANYARGS))sub_1417caf80)(v27, v28 + (uint32_t)v32, (uint8_t)v30);
            v8 = v8 + v32;
            v25 = *(ptr_u *)&g_149df7858;
        }
        if (v26 >= v22) break;
        v26 = v26 + 1;
    } while (v8 < v6);
    v23 = *(uint32_u *)&g_14a9ec594;
    v24 = v23 + v8;
    *(uint32_u *)&g_14a9ec594 = v24;
    return v24;
}

uint64_t sub_143b68aa0(uint32_t a1, void *a2)
{
    struct s_143b68aa0_32 *v1;
    struct s_143b68aa0_33 *v2;
    uint32_t v3, v8;
    struct s_143b68aa0_34 *v4;
    uint8_t v5;
    uint64_t v6;
    struct s_1417caf80_0 *v7;
    uint128_t local_28;

    v1 = (struct s_143b68aa0_32 *)sub_140bb8540(a1);
    if (v1->f0x15a_8 != 1) {
        return (uint64_t)v1;
    }
    sub_14094d5c0(v1, 0);
    v2 = (struct s_143b68aa0_33 *)VCALL(a2, 7)(a2, 0);
    v3 = v2->f0x1c_32;
    if (__builtin_expect(!!(v3 == 0), 1)) {
        return (uint64_t)v2;
    }
    v4 = (struct s_143b68aa0_34 *)sub_144f61f30(v3);
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        return (uint64_t)v4;
    }
    v5 = v4->f0x344_8;
    if (v5 == 7) {
        return ((uint64_t)v4 & 0xffffffffffffff00) | v5;
    }
    v6 = v1->f0x10_64;
    local_28 = v6;
    v1 = (struct s_143b68aa0_32 *)sub_144e591a0(&local_28);
    if (__builtin_expect(!!((uint8_t)(uint64_t)v1 == 0 && ((uint32_t)v6 & 4) == 0), 1)) {
        v1 = (struct s_143b68aa0_32 *)sub_144f61f30(v3);
        if (*(uint8_t *)(((char *)((void *)v1)) + 945) != 0) {
            v1 = (struct s_143b68aa0_32 *)sub_144f61f30(v3);
            if (*(uint8_t *)(((char *)((void *)v1)) + 946) != 0) {
                v7 = (struct s_1417caf80_0 *)sub_144f61f30(v3);
                v8 = (uint32_t)*(uint8_t *)(((char *)(sub_144f61f30(v3))) + 946) - 1;
                v1 = (struct s_143b68aa0_32 *)sub_1417caf80(v7, v8);
                *(uint32_u *)&g_14a9ec594 = *(uint32_u *)&g_14a9ec594 - 1;
            }
        }
    }
    return (uint64_t)v1;
}

void sub_143b68b60(void)
{
    sub_143b68b70(); return;
}

void sub_143b68b70(void)
{
    uint128_t v1;

    v1 = *(uint128_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbeef0 + 32) + 796);
    *(uint128_t *)&g_146dd5870 = v_select32x4(v1, u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v_fadd32x4(v_shuffle16x8(v1, u128(0x4b0000004b000000, 0x4b0000004b000000), 0, 9, 2, 11, 4, 13, 6, 15), v_fsub32x4(v_shuffle16x8(v_lshr32x4(v1, 16), u128(0x5300000053000000, 0x5300000053000000), 0, 9, 2, 11, 4, 13, 6, 15), u128(0x5300008053000080, 0x5300008053000080))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)));
    return;
}

void sub_143b68be0(uint32_t a1)
{
    uint32_t v1;
    struct s_143b68be0_32 *v2;
    void *v3;
    uint64_t v4, v5;

    if (__builtin_expect(!!(a1 != 32), 1)) {
        return;
    }
    sub_145b6c120();
    sub_143b68cd0();
    sub_145acc470();
    *(uint32_u *)&g_146dd58a4 = 0x3f800000;
    *(uint32_u *)&g_146dd58a8 = 0x1010101;
    sub_1407e1120(1);
    sub_143b68cf0(1, __noarg);
    sub_145b4a7d0();
    v1 = *(uint32_u *)&g_149276c68;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = ((struct s_143b68be0_32 *)(*(ptr_u *)(*(uint64_u *)&g_149276c60 + ((0xe4df46d5 % (uint64_t)v1) << 3))));
        if (v2 == NULL) {
            v3 = NULL;
        } else {
            while (v2->f0x0_32 != 0xe4df46d5) {
                v2 = (struct s_143b68be0_32 *)v2->f0xe0_64;
                if (v2 == NULL) {
                    v3 = NULL;
                    goto L_b10;
                }
            }
            v3 = ((char *)((void *)v2)) + 4;
        }
    } else {
        v3 = NULL;
    }
L_b10:
    *(ptr_u *)&g_14a952360 = v3;
    sub_143b68b60();
    v4 = *(uint64_u *)&g_146df5b88;
    v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
    *(uint64_u *)&g_146df5b88 = v5;
    sub_144e52400(&g_14926e7f0, (uint32_t)v5 & 0x7fff);
    *(uint8_t *)&g_14a9ec598 = 0;
    *(uint16_u *)&g_14926e7d8 = 0;
    ((uint64_t (*)(FD_ANYARGS))sub_145ab5840)(240); return;
}

void sub_143b68cd0(void)
{
    *(uint64_u *)&g_146dd58a0 = 0x3f8000003f800000;
    return;
}

void sub_143b68cf0(uint64_t a1, uint64_t a2)
{
    uint32_t v1;
    v256_t v2, v6, v8, v9, v10, v12;
    uint64_t v3, v4, v5, v7;
    uint128_t v11;

    sub_1409d3e70(0xb0624dec, (a2 & 0xffffffffffffff00) | 1);
    v1 = *(uint32_u *)&g_14927401c;
    if (v1 != 0) {
        v2 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v3 = (uint64_t)v1 + 0x3fffffffffffffff;
        v4 = v3 & 0x3fffffffffffffff;
        v5 = v4 - ((uint32_t)v3 & 7) + 8;
        v6 = or256(v_shuffle64x4(zext256_64(v4), zext256_64(v4), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v7 = 0;
        do {
            v8 = v_shuffle64x4(zext256_64(v7), zext256_64(v7), 0, 0, 0, 0);
            v9 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v8, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v6)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v8, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v6)));
            v10 = xor256(v_shuffle64x4(v9, v9, 0, 2, 1, 3), v_eq32x8(v2, v2));
            v11 = ((uint128_t)v_truncsats32to16x4(extract128_256(v10, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v10));
            v12 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v11, v11, 0, 2, 1, 3)), 31);
            __unknown("unlifted vmaskmovps mem=rw",   v7,   &g_149274018,   u128(0x3f8000003f800000, 0x3f8000003f800000),   trunc128_256(v12),   u128(0x3f8000003f800000, 0x3f8000003f800000),   extract128_256(v12, 128));
            v7 = v7 + 8;
        } while (v5 != v7);
    }
    return;
}

int32_t sub_143b68df0(uint32_t a1)
{
    v256_t v1;
    void *v2, *v4, *v5, *v11;
    uint32_t v3;
    uint64_t v6, v7, v8, v9, v10;
    uint8_t local_58[48];

    if (a1 == 8) {
        sub_143b68f40(1);
        sub_143b68f60();
        sub_143b688c0();
        sub_145ef83e0(((struct s_140b9a9a0_0 *)(local_58)));
        v1 = *(v256_u *)&local_58[16];
        *(v256_u *)&g_1492def50 = *(v256_u *)local_58;
        *(v256_u *)&g_1492def60 = v1;
        sub_140cdc1b0(0);
    }
    sub_143b66fe0();
    v2 = *(ptr_u *)&g_14926acc0;
    v3 = *(uint32_u *)&g_14926acb4;
    if (v3 != 0) {
        v4 = ((char *)(v2)) + 592;
        v5 = ((char *)(v2)) + 311;
        v6 = (uint64_t)v3 * 944;
        do {
            v7 = *(uint64_u *)(((char *)(v4)) + 288);
            if (v7 != 0) {
                ((fn_t)v7)(v4);
            }
            v8 = *(uint64_u *)(((char *)(v4)) - 8);
            if (v8 != 0) {
                ((fn_t)v8)((uint64_t)v5 & 0xfffffffffffffff0);
            }
            v9 = *(uint64_u *)(((char *)(v4)) - 304);
            if (v9 != 0) {
                ((fn_t)v9)(((char *)(v4)) - 592);
            }
            v4 = ((char *)(v4)) + 944;
            v5 = ((char *)(v5)) + 944;
            v6 = v6 - 944;
        } while (v6 != 0);
        v2 = *(ptr_u *)&g_14926acc0;
    }
    *(uint32_u *)&g_14926acb4 = 0;
    if (((v2 == NULL) | ((void *)v2 == &g_14926acd0)) == 0) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    v10 = *(uint16_u *)&g_14926e7e0;
    v11 = *(ptr_u *)&g_14926e7d0;
    *(ptr_u *)&g_14926acc0 = (void *)&g_14926acd0;
    *(uint32_u *)&g_14926acb0 = 16;
    sub_1459a1500(v11, v10);
    *(uint64_u *)&g_14926e7d0 = 0;
    *(uint16_u *)&g_14926e7d8 = 0;
    *(uint16_u *)&g_14926e7e0 = 0;
    return 0;
}

void sub_143b68f40(uint8_t a1)
{
    sub_143b1f710(((struct s_14002cd70_36 *)(*(uint64_u *)&g_14aad3cd0)), a1);
    sub_142362d70(); return;
}

void sub_143b68f60(void)
{
    sub_143b68f70(((struct s_143b68f70_0 *)(&g_149273f30))); return;
}

void sub_143b68f70(struct s_143b68f70_0 *a1)
{
    uint64_t v1;
    bool v2;
    struct s_143b68f70_32 *v3;
    struct s_143b68f70_33 *v4;
    struct s_143b68f70_34 *v5;
    struct s_143b68f70_38 *v6;
    struct s_143b68f70_35 *v7;
    struct s_143b68f70_39 *v8;
    struct s_143b68f70_36 *v9;

    v1 = atomic_cas64((uint64_t)&a1->f0x20_64, (uint64_t)&g_149271d50, 0);
    v2 = v1 == (uint64_t)&g_149271d50;
    if (__builtin_expect(!!((v2 ? (uint64_t)&g_149271d50 : v1) != (uint64_t)&g_149271d50), 1)) {
        return;
    }
    v3 = ((struct s_143b68f70_32 *)(*(ptr_u *)&g_149271d68));
    for (; v3 != NULL; v3 = ((struct s_143b68f70_32 *)(v3->f0x0_64))) {
        v4 = (struct s_143b68f70_33 *)v3->f0x8_64;
        if ((void *)v4 == a1 && (uint64_t)v4 != v3->f0x18_64) {
            v3->f0x8_64 = v4->f0x10_64;
            v3->f0x28_8 = v3->f0x28_8 & 0xfe;
        }
    }
    v5 = ((struct s_143b68f70_34 *)(*(ptr_u *)&g_149271d50));
    if ((void *)v5 == a1) {
        v6 = (struct s_143b68f70_38 *)v5->f0x10_64;
        *(ptr_u *)&g_149271d50 = v6;
        a1->f0x10_64 = 0;
        if (v6 == NULL) {
            *(uint64_u *)&g_149271d58 = 0;
        } else {
            v6->f0x18_64 = 0;
        }
    } else {
        v7 = ((struct s_143b68f70_35 *)(*(ptr_u *)&g_149271d58));
        if ((void *)v7 == a1) {
            v8 = (struct s_143b68f70_39 *)v7->f0x18_64;
            *(ptr_u *)&g_149271d58 = v8;
            a1->f0x18_64 = 0;
            if (v8 != NULL) {
                v8->f0x10_64 = 0;
            }
        } else {
            v9 = (struct s_143b68f70_36 *)a1->f0x10_64;
            *(ptr_u *)(a1->f0x18_64 + 16) = v9;
            v9->f0x18_64 = a1->f0x18_64;
            *(uint128_u *)&a1->f0x10_64 = 0;
        }
    }
    *(uint64_u *)&g_149271d60 = *(uint64_u *)&g_149271d60 - 1;
    return;
}

int8_t sub_143b69050(struct s_143b69050_0 *a1)
{
    struct s_143b69050_32 *v1;
    uint8_t v2;
    struct s_143b69050_33 *v3;
    uint32_t v4, v6, v7;
    struct s_143b69050_34 *v5;
    void *v8;
    struct s_143b69050_35 *v9;
    uint64_t v10;
    struct s_143b69050_36 *v11;
    struct s_143b69050_37 *v12;

    v1 = (struct s_143b69050_32 *)sub_1450e1520(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0;
    L_b12:
        return v2;
    }
    v3 = (struct s_143b69050_33 *)v1->f0x88_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x18_32;
    if (v4 == 0x1ffff) {
        return 0;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v6 = v4 & 0x1ffff;
    v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
    if ((~v7 & v5->f0x30_32) != 0) {
        return 0;
    }
    if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) {
        return 0;
    }
    v8 = (void *)v5->f0x0_64;
    if (v8 == NULL) {
        return 0;
    }
    v9 = (struct s_143b69050_35 *)sub_144eaa5a0(*(uint32_u *)(((char *)(v8)) + v6 * v5->f0x8_32 + 156));
    if (v9 != NULL) {
        v10 = sub_14504f5a0(v9->f0x754_32, ((void *)(v9->f0x758_64)));
        v2 = 1;
        if ((uint8_t)v10 != 0) {
            return v2;
        }
        v11 = (struct s_143b69050_36 *)v9->f0x28_64;
        if (v11 != NULL) {
            v12 = (struct s_143b69050_37 *)v11->f0x28_64;
            if (v12 != NULL && (*(uint8_t *)(v12->f0x10_64 + 862) & 8) != 0) goto L_b12;
        }
    }
    return 0;
}

void sub_143b69120(void)
{
    if (*(uint8_t *)&g_14aa552d0 == 1) {
        sub_140b9a830();
        sub_142cf01a0();
    }
    sub_143b69160();
    sub_143b68900();
    sub_143b695f0();
    *(uint16_u *)&g_14926e7fc = 0;
    *(uint16_u *)&g_14926e7fe = 0;
    return;
}

void sub_143b69160(void)
{
    *(uint64_u *)&g_149275308 = 0;
    *(uint64_u *)&g_149275310 = 0;
    *(uint64_u *)&g_149275318 = 0;
    *(uint64_u *)&g_149275320 = 0;
    *(uint64_u *)&g_149275328 = 0;
    *(uint64_u *)&g_149275330 = 0;
    *(uint64_u *)&g_149275338 = 0;
    *(uint64_u *)&g_149275340 = 0;
    *(uint64_u *)&g_149275348 = 0;
    *(uint64_u *)&g_149275350 = 0;
    *(uint64_u *)&g_149275358 = 0;
    *(uint64_u *)&g_149275360 = 0;
    *(uint64_u *)&g_149275368 = 0;
    *(uint64_u *)&g_149275370 = 0;
    *(uint64_u *)&g_149275378 = 0;
    *(uint64_u *)&g_149275380 = 0;
    *(uint64_u *)&g_149275388 = 0;
    *(uint64_u *)&g_149275390 = 0;
    *(uint64_u *)&g_149275398 = 0;
    *(uint64_u *)&g_1492753a0 = 0;
    *(uint64_u *)&g_1492753a8 = 0;
    *(uint64_u *)&g_1492753b0 = 0;
    *(uint64_u *)&g_1492753b8 = 0;
    *(uint64_u *)&g_1492753c0 = 0;
    *(uint64_u *)&g_1492753c8 = 0;
    *(uint64_u *)&g_1492753d0 = 0;
    *(uint64_u *)&g_1492753d8 = 0;
    *(uint64_u *)&g_1492753e0 = 0;
    *(uint64_u *)&g_1492753e8 = 0;
    *(uint64_u *)&g_1492753f0 = 0;
    *(uint64_u *)&g_1492753f8 = 0;
    *(uint64_u *)&g_149275400 = 0;
    *(uint64_u *)&g_149275408 = 0;
    *(uint64_u *)&g_149275410 = 0;
    *(uint64_u *)&g_149275418 = 0;
    *(uint64_u *)&g_149275420 = 0;
    *(uint64_u *)&g_149275428 = 0;
    *(uint64_u *)&g_149275430 = 0;
    *(uint64_u *)&g_149275438 = 0;
    *(uint64_u *)&g_149275440 = 0;
    *(uint64_u *)&g_149275448 = 0;
    *(uint64_u *)&g_149275450 = 0;
    *(uint64_u *)&g_149275458 = 0;
    *(uint64_u *)&g_149275460 = 0;
    *(uint64_u *)&g_149275468 = 0;
    *(uint64_u *)&g_149275470 = 0;
    *(uint64_u *)&g_149275478 = 0;
    *(uint64_u *)&g_149275480 = 0;
    *(uint64_u *)&g_149275488 = 0;
    *(uint64_u *)&g_149275490 = 0;
    *(uint64_u *)&g_149275498 = 0;
    *(uint64_u *)&g_1492754a0 = 0;
    *(uint64_u *)&g_1492754a8 = 0;
    *(uint64_u *)&g_1492754b0 = 0;
    *(uint64_u *)&g_1492754b8 = 0;
    *(uint64_u *)&g_1492754c0 = 0;
    *(uint64_u *)&g_1492754c8 = 0;
    *(uint64_u *)&g_1492754d0 = 0;
    *(uint64_u *)&g_1492754d8 = 0;
    *(uint64_u *)&g_1492754e0 = 0;
    *(uint64_u *)&g_1492754e8 = 0;
    *(uint64_u *)&g_1492754f0 = 0;
    *(uint64_u *)&g_1492754f8 = 0;
    *(uint64_u *)&g_149275500 = 0;
    *(uint64_u *)&g_149275508 = 0;
    *(uint64_u *)&g_149275510 = 0;
    *(uint64_u *)&g_149275518 = 0;
    *(uint64_u *)&g_149275520 = 0;
    *(uint64_u *)&g_149275528 = 0;
    *(uint64_u *)&g_149275530 = 0;
    *(uint64_u *)&g_149275538 = 0;
    *(uint64_u *)&g_149275540 = 0;
    *(uint64_u *)&g_149275548 = 0;
    *(uint64_u *)&g_149275550 = 0;
    *(uint64_u *)&g_149275558 = 0;
    *(uint64_u *)&g_149275560 = 0;
    *(uint64_u *)&g_149275568 = 0;
    *(uint64_u *)&g_149275570 = 0;
    *(uint64_u *)&g_149275578 = 0;
    *(uint64_u *)&g_149275580 = 0;
    *(uint64_u *)&g_149275588 = 0;
    *(uint64_u *)&g_149275590 = 0;
    *(uint64_u *)&g_149275598 = 0;
    *(uint64_u *)&g_1492755a0 = 0;
    *(uint64_u *)&g_1492755a8 = 0;
    *(uint64_u *)&g_1492755b0 = 0;
    *(uint64_u *)&g_1492755b8 = 0;
    *(uint64_u *)&g_1492755c0 = 0;
    *(uint64_u *)&g_1492755c8 = 0;
    *(uint64_u *)&g_1492755d0 = 0;
    *(uint64_u *)&g_1492755d8 = 0;
    *(uint64_u *)&g_1492755e0 = 0;
    *(uint64_u *)&g_1492755e8 = 0;
    *(uint64_u *)&g_1492755f0 = 0;
    *(uint64_u *)&g_1492755f8 = 0;
    *(uint64_u *)&g_149275600 = 0;
    *(uint64_u *)&g_149275608 = 0;
    *(uint64_u *)&g_149275610 = 0;
    *(uint64_u *)&g_149275618 = 0;
    *(uint64_u *)&g_149275620 = 0;
    *(uint64_u *)&g_149275628 = 0;
    *(uint64_u *)&g_149275630 = 0;
    *(uint64_u *)&g_149275638 = 0;
    *(uint64_u *)&g_149275640 = 0;
    *(uint64_u *)&g_149275648 = 0;
    *(uint64_u *)&g_149275650 = 0;
    *(uint64_u *)&g_149275658 = 0;
    *(uint64_u *)&g_149275660 = 0;
    *(uint64_u *)&g_149275668 = 0;
    *(uint64_u *)&g_149275670 = 0;
    *(uint64_u *)&g_149275678 = 0;
    *(uint64_u *)&g_149275680 = 0;
    *(uint64_u *)&g_149275688 = 0;
    *(uint64_u *)&g_149275690 = 0;
    *(uint64_u *)&g_149275698 = 0;
    *(uint64_u *)&g_1492756a0 = 0;
    *(uint64_u *)&g_1492756a8 = 0;
    *(uint64_u *)&g_1492756b0 = 0;
    *(uint64_u *)&g_1492756b8 = 0;
    *(uint64_u *)&g_1492756c0 = 0;
    *(uint64_u *)&g_1492756c8 = 0;
    *(uint64_u *)&g_1492756d0 = 0;
    *(uint64_u *)&g_1492756d8 = 0;
    *(uint64_u *)&g_1492756e0 = 0;
    *(uint64_u *)&g_1492756e8 = 0;
    *(uint64_u *)&g_1492756f0 = 0;
    *(uint64_u *)&g_1492756f8 = 0;
    (void)(atomic_xchg64((uint64_t)&g_149275700, 0));
    return;
}

void sub_143b695f0(void)
{
    sub_140c22cd0();
    sub_1413b64b0();
    sub_143b69610(); return;
}

void sub_143b69610(void)
{
    *(uint32_u *)&g_149274010 = *(uint8_t *)&g_14a9ec598 < 2 ? *(uint32_u *)&g_149274010 + 1 : 0;
    return;
}
