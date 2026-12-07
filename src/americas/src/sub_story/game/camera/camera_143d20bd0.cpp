#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143d20bd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_140047ce0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/system/system_14006bc20.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/audio/audio_140077fc0.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7490.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140102410.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/task/ai_1403b4dc0.h"
#include "americas/src/sub_story/game/vfx/vfx_140417e10.h"
#include "americas/src/sub_story/game/task/ai_1404570c0.h"
#include "americas/src/sub_story/game/task/ai_140554af0.h"
#include "americas/src/sub_story/game/renderer/renderer_14055e2a0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/task/ai_14069a000.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/scene/scene_140a05ee0.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/camera/camera_140f0a560.h"
#include "americas/src/sub_story/game/camera/camera_140f0a580.h"
#include "americas/src/sub_story/game/peds/peds_140fc9250.h"
#include "americas/src/sub_story/game/task/ai_140fdd430.h"
#include "americas/src/sub_story/game/frontend/frontend_1410660a0.h"
#include "americas/src/sub_story/game/network/network_141225e20.h"
#include "americas/src/sub_story/game/physics/physics_141362d70.h"
#include "americas/src/sub_story/game/peds/peds_1414af520.h"
#include "americas/src/sub_story/game/network/network_141631780.h"
#include "americas/src/sub_story/game/peds/peds_1419b72e0.h"
#include "americas/src/sub_story/game/camera/camera_141a289f0.h"
#include "americas/src/sub_story/game/scene/scene_141aba480.h"
#include "americas/src/sub_story/game/network/network_142093280.h"
#include "americas/src/sub_story/game/network/network_142093310.h"
#include "americas/src/sub_story/game/network/network_142093360.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/network/network_1436cddd0.h"
#include "americas/src/sub_story/game/task/ai_143703970.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/physics/physics_144db7770.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/frontend/frontend_144ed5ad0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/peds/peds_1454ba4b0.h"

int8_t sub_143d20bd0(uint64_t a1)
{
    return *(uint32_u *)(*(uint64_u *)((a1 & 0xfffffffffffffff0) + 32) + 476) == 12;
}

int32_t sub_143d20bf0(void *a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2;

    v1 = (uint64_t)a2 * 112;
    if (__builtin_expect(!!(*(uint8_t *)(((char *)(a1)) + v1 + 147) == 1), 0)) {
        v2 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(((char *)(a1)) + 96 + v1) + 16) + 80);
    } else {
        v2 = 0xffffffff;
    }
    return v2;
}

uint64_t sub_143d20c20(void *a1, uint8_t a2, uint32_t a3)
{
    return sub_14055e2a0(((struct s_1400016d0_33 *)(*(uint64_u *)a1)), a2, a3);
}

void *sub_143d20c30(struct s_143d20c30_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v6, v7;
    int8_t v4;
    uint16_t v5;
    void *v8;

    v1 = a1->f0x9c_32;
    v2 = (uint64_t)((v1 >> 17) & 0x1f) * 568;
    v3 = *(uint32_u *)(g_14abbf3c4 + v2);
    if (v3 == 0) {
        return NULL;
    }
    v4 = *(uint8_t *)(g_14abbf427 + v2);
    if (v4 == 255) {
        return NULL;
    }
    v5 = *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v2) + ((uint64_t)(v3 * (v1 & 0x1ffff) + v4) << 1));
    if (v5 != 0xffff) {
        v6 = *(uint64_u *)(g_14abbf3e0 + v2) + ((uint32_t)v4 << 4);
        v7 = *(uint64_u *)v6;
        if (v7 != 0) {
            return (void *)(v7 + v5 * *(uint64_u *)(v6 + 8));
        }
    }
    v8 = *(ptr_u *)(*(uint64_u *)(g_14abbf3b8 + v2) + ((uint64_t)v4 << 3));
    return ((void *)(VCALL(v8, 1)(v8, a1, v1, 0)));
}

void sub_143d20cd0(struct s_143d20cd0_0 *a1, int32_t a2)
{
    int16_t v1;
    struct s_143d20cd0_34 *v2;
    uint64_t v3, v5;
    int16_t v4;

    v1 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x20_64 + 248) + ((int64_t)a2 << 1));
    if (v1 == -1) {
        return;
    }
    v2 = ((struct class_146208640 *)(*(ptr_u *)(((char *)(sub_144e25990(a1->f0x9c_32))) + 24)));
    v3 = sub_144e25cf0(v2, (uint32_t)v1);
    if (v1 >= 0 && (uint16_t)v3 != 0xffff) {
        v4 = (uint16_t)sub_140554af0(v2, (uint16_t)v3);
        if (v4 != 0xffff) {
            v5 = *(uint64_u *)(*(uint64_u *)(v2->f0x8_64 + 32) + 136) + ((uint32_t)v4 << 4) + 8;
            *(uint64_u *)v5 = *(uint64_u *)v5 | 0x600;
        }
    }
    return;
}

void sub_143d20d50(void *a1, struct s_141631780_1 *a2, struct s_141631780_2 *a3)
{
    sub_141631780(*(uint32_u *)a1, a2, a3); return;
}

void sub_143d20d60(void *a1, struct s_142093360_1 *a2, struct s_142093360_2 *a3)
{
    sub_142093360(*(uint32_u *)a1, a2, a3); return;
}

int8_t sub_143d20d70(int32_t a1, struct s_143d20d70_1 *a2, uint32_t a3)
{
    uint64_t v1, v2, v3;
    void *v4;

    if (a1 >= 1) {
        if (a2->f0x60_32 == a3) {
            return 1;
        }
        v1 = (uint32_t)a1;
        v2 = v1 - 1;
        v3 = 0;
        v4 = ((char *)((void *)a2)) + 288;
        for (;;) {
            if (v2 == v3) {
                v3 = v1;
                break;
            }
            v3 = v3 + 1;
            if (*(uint32_u *)v4 == a3) break;
            v4 = ((char *)(v4)) + 192;
        }
        return v3 < v1;
    }
    return 0;
}

uint64_t sub_143d20dc0(struct s_143d20dc0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_143d20d70_1 *v2;
    uint64_t v3;
    struct s_143d20dc0_32 *v4;
    struct s_141362d70_0 *v5;

    v1 = a1->f0x24_32;
    v2 = (struct s_143d20d70_1 *)a1->f0x30_64;
    v3 = sub_143d20d70(v1, v2, a2);
    if ((uint8_t)v3 == 0) {
        return v3;
    }
    v4 = (struct s_143d20dc0_32 *)sub_14099b8c0(v1, v2, a2);
    v5 = ((struct class_146208640 *)(*(ptr_u *)(((char *)(sub_144e25990(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)))) + 24)));
    return sub_141362d70(v5, (uint32_t)sub_144e25cf0(v5, *(uint32_u *)(v4->f0x8_64 + 48)));
}

int32_t sub_143d20e40(uint32_t a1)
{
    uint32_t v1, v2;

    v1 = a1 - 83;
    if (v1 > 3) {
        v2 = 0xffffffff;
    } else {
        v2 = *(uint32_u *)(g_1465469d8 + ((uint64_t)v1 << 2));
    }
    return v2;
}

void sub_143d20e60(struct s_143d20e60_0 *a1, uint32_t a2)
{
    a1->f0x53c_32 = a2 + *(uint32_u *)&g_14abbef40;
    return;
}

int8_t sub_143d20e70(uint64_t a1)
{
    uint64_t v1, v3;
    struct s_143d20e70_32 *v2;

    v1 = a1 & 0xfffffffffffffff0;
    if (v1 != 0) {
        v2 = (struct s_143d20e70_32 *)sub_144eb3750(*(uint32_u *)(v1 + 156));
        if (v2 != NULL) {
            if ((uint8_t)sub_14534c8f0(v2) == 0) {
                v3 = sub_144e52850(v2->f0x9c_32);
                return (uint8_t)v3 ^ 1;
            }
        }
    }
    return 0;
}

void sub_143d20ec0(struct s_143d20ec0_0 *a1)
{
    a1->f0x554_8 = 0;
    sub_142093280(a1); return;
}

void sub_143d20ed0(struct s_143d20ed0_0 *a1, uint128_t a2, uint8_t a3)
{
    a1->f0x554_8 = a3;
    sub_143d20ee0(a1, a2); return;
}

void sub_143d20ee0(struct s_1419b85a0_0 *a1, uint128_t a2)
{
    sub_1419b85a0(a1, 83, a2);
    sub_1419b85a0(a1, 84, a2);
    sub_1419b85a0(a1, 85, a2);
    sub_1419b85a0(a1, 86, a2);
    sub_1419b85a0(a1, 87, a2);
    sub_1419b85a0(a1, 88, a2);
    sub_1419b85a0(a1, 89, a2);
    sub_1419b85a0(a1, 90, a2);
    sub_1419b85a0(a1, 91, a2);
    sub_1419b85a0(a1, 92, a2);
    sub_1419b85a0(a1, 93, a2);
    sub_1419b85a0(a1, 94, a2); return;
}

void sub_143d20fd0(struct s_143d20fd0_0 *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14abbef40;
    a1->f0x530_32 = v1 - 500;
    a1->f0x52c_32 = v1 + 500;
    sub_140fdd430(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 2176))), a1); return;
}

int32_t sub_143d21010(struct s_143d21010_0 *a1)
{
    uint64_t v1, v2;

    v1 = a1->f0x8_64;
    if ((uint8_t)sub_143d20bd0(v1) == 0) {
        v2 = 0;
    } else {
        v2 = (uint32_t)sub_143d21060(a1);
        v1 = a1->f0x8_64;
    }
    if ((uint8_t)sub_142093310(v1) != 0) {
        sub_143d21730(a1);
        v2 = (v2 & 0xffffffffffffff00) | 1;
    }
    return v2;
}

int32_t sub_143d21060(struct s_143d21060_0 *a1)
{
    uint64_t r14;
    void *v1, *v11, *v15, *v16, *v25, *v55;
    uint64_t v2, v4, v14, v22, v26, v41, v53, v57;
    uint32_t v3, v17, v27, v31, v32;
    v256_t v5, v6, v7, v8, v9, v10;
    uint128_t v12, v13, v34, v35, v36, v37, v38, v39, v40, v42, v43, v44, v45, v46, v47, v48, v49, v51;
    struct s_143d21060_34 *v18;
    struct s_143d21060_35 *v19;
    struct s_143d21060_36 *v20;
    int32_t v21, v24;
    int64_t v23;
    uint8_t v28, v30;
    struct s_143d21060_38 *v29;
    float v33;
    struct s_140f0a560_0 *v50;
    uint16_t v52;
    struct s_143d21060_40 *v54, *v56;
    uint8_t local_e98[48];
    uint128_t local_e68;
    uint128_t local_e58;
    uint8_t local_e48[40];
    uint8_t local_e20[1224];
    uint8_t local_958[40];
    uint8_t local_930[1133];
    uint8_t local_4b8[400];
    uint8_t local_328[572];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if ((*(uint8_t *)(((char *)(v1)) + 250) & 0xfe) != 12) {
        v2 = 0;
    } else {
        if (a1->f0x548_32 == 1) {
            v2 = (r14 & 0xffffffffffffff00) | 1;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        *(uint32_u *)&local_4b8[368] = 0;
        *(uint128_u *)&local_4b8[376] = 0;
        *(ptr_u *)&local_4b8[392] = local_328;
        *(uint32_u *)&local_4b8[384] = 6;
        *(uint64_u *)&local_328[48] = 128;
        *(uint32_u *)&local_328[568] = 0;
        sub_140f0a580(((struct s_140f0a580_0 *)(local_e48)));
        if (*(uint8_t *)(*(uint64_u *)local_e48 + 30) != 3) {
            memcpy(local_958, local_e48, 1264);
        } else {
            v3 = *(uint32_u *)&local_e48[36];
            *(v256_u *)local_958 = *(v256_u *)local_e48;
            *(uint64_u *)&local_958[32] = 256;
            if (v3 != 0) {
                v4 = (uint64_t)v3 << 2;
                if (v3 >= 257) {
                    *(uint32_u *)&local_958[32] = v3;
                }
                memcpy(local_930, local_e20, v4);
                *(uint32_u *)&local_958[36] = v3;
            }
            v5 = *(v256_u *)&local_e20[1024];
            v6 = *(v256_u *)&local_e20[1101];
            v7 = *(v256_u *)&local_e20[1088];
            *(v256_u *)&local_930[1056] = *(v256_u *)&local_e20[1056];
            v8 = *(v256_u *)&local_e20[1144];
            *(v256_u *)&local_930[1101] = v6;
            *(v256_u *)&local_930[1088] = v7;
            *(v256_u *)&local_930[1024] = v5;
            v9 = *(v256_u *)&local_e20[1176];
            *(v256_u *)local_4b8 = v8;
            v10 = *(v256_u *)&local_e20[1192];
            *(v256_u *)&local_4b8[32] = v9;
            *(v256_u *)&local_4b8[48] = v10;
        }
        *(ptr_u *)local_958 = local_4b8;
        if (a1->f0x24_32 == 0) {
            v2 = 0;
        } else {
            v11 = ((char *)(v1)) + 156;
            *(uint64_u *)&local_e98[40] = ((uint64_u)(sub_144e2a320(*(uint32_u *)v11)));
            v12 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v13 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v12, v12);
            v14 = 0;
            v2 = 0;
            do {
                v15 = (void *)(a1->f0x30_64 + v14 * 192);
                if (0.0f >= *(float_u *)(*(uint64_u *)v15 + 20)) goto continue_b41;
                v2 = (v2 & 0xffffffffffffff00) | 1;
                v16 = ((char *)(v15)) + 88;
                v17 = *(uint32_u *)v16;
                if ((v17 & 0xc00) == 0) goto continue_b41;
                v18 = (struct s_143d21060_34 *)sub_140a06bb0(*(uint32_u *)v11);
                if (v18 == NULL) goto continue_b41;
                v19 = ((struct s_140001440_32 *)(*(ptr_u *)(*(uint64_u *)&local_e98[40] + ((uint64_t)(!((v17 >> 11) & 1) ^ v18->f0x1c_8) << 3) + 32)));
                if (v19 == NULL) goto continue_b41;
                v20 = (struct s_143d21060_36 *)sub_144f1bf10(v19->f0x9c_32);
                if (v20 == NULL) goto continue_b41;
                v21 = v20->f0x24_32;
                if (v21 < 1) goto continue_b41;
                v22 = 0;
                v23 = 0;
                v24 = v21;
                do {
                    v25 = (void *)(v20->f0x30_64 + v22);
                    if (!(*(float_u *)(*(uint64_u *)v25 + 20) > 0.0f)) goto continue_b22;
                    if (__builtin_expect(!!((uint8_t)sub_143d22600(((struct s_140047ce0_0 *)(v15)), v1, ((struct s_140047ce0_0 *)(v25)), v19) != 0), 0)) {
                        v26 = sub_1410672c0(((struct s_140047ce0_0 *)(v15)), local_e48, 0);
                        v2 = (v22 & 0xffffffffffffff00) | 1;
                        if ((uint8_t)v26 == 0) goto continue_b41;
                        v27 = a1->f0x548_32;
                        if (v27 == 3) {
                            v28 = 1;
                        } else if (v27 != 0) {
                            v28 = 0;
                        } else {
                            *(uint128_t *)local_e98 = 0;
                            *(uint64_u *)&local_e98[16] = 0;
                            *(uint64_u *)&local_e98[24] = 0x1ffffffff;
                            *(uint32_u *)&local_e98[32] = 0;
                            *(uint8_t *)&local_e98[36] = 0;
                            v29 = ((struct s_140564150_39 *)(*(ptr_u *)(((char *)(v15)) + 8)));
                            v30 = v29->f0x18_8;
                            if (__builtin_expect(!!((v30 & 1) != 0), 1)) {
                                v31 = as_u32(1.5f * *(float_u *)(*(uint64_u *)v15 + 20));
                            } else {
                                v32 = *(uint32_u *)v16;
                                if ((v32 & 0x40000) != 0) {
                                    v31 = as_u32(1.5f * *(float_u *)(*(uint64_u *)v15 + 20));
                                } else if ((v30 & 2) == 0 || (v30 & 4) != 0 || (v32 & 0x400000) != 0) {
                                    v33 = v29->f0x8_f32;
                                    if (0.0f > v33) {
                                        v31 = *(uint32_u *)(*(uint64_u *)v15 + 20);
                                    } else if (0.01f > f32_min_x86(1.0f, v33)) {
                                        v31 = *(uint32_u *)(*(uint64_u *)v15 + 20);
                                    } else {
                                        v31 = as_u32(1.5f * *(float_u *)(*(uint64_u *)v15 + 20));
                                    }
                                } else {
                                    v31 = *(uint32_u *)(*(uint64_u *)v15 + 20);
                                }
                            }
                            v34 = *(uint128_t *)(((char *)(v1)) + 112);
                            v35 = *(uint32_u *)&local_e20[8];
                            v36 = *(uint32_u *)&local_e20[12];
                            v37 = *(uint32_u *)&local_e20[16];
                            v38 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v34, v34, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v39 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v38, v38, 1, 3), v34);
                            v40 = v_fround_rtz32x4(v_fmul32x4(v13, v39));
                            v41 = v_truncsats32to16x4(v_ftosi_rtz32x4(v40));
                            v42 = ((uint128_t)v41 << 64) | v41;
                            v43 = v_shuffle32x4(v_shuffle32x4(v39, v_fmuladd32x4(v_fneg32x4(v40), u128(0x4200000042000000, 0x4200000042000000), v39), 4, 5, 2, 3), v42, 0, 1, 2, 4);
                            v44 = v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)(v1)) + 96), 4, 5, 6, 3), v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)(((char *)(v1)) + 80), 4, 5, 6, 3), v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), *(uint128_u *)(((char *)(v1)) + 64), v43)));
                            v45 = v_shuffle32x4(v44, v42, 0, 1, 2, 4);
                            v46 = v_fround_rtz32x4(v_fmul32x4(v13, v45));
                            v47 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v46));
                            v48 = v_shuffle32x4(v_shuffle32x4(v44, v_fmuladd32x4(v_fneg32x4(v46), u128(0x4200000042000000, 0x4200000042000000), v45), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v43), 0, 1, 2, 7);
                            v49 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v48, v48, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v50 = (struct s_140f0a560_0 *)sub_144febb80(local_958);
                            v51 = v31;
                            local_e68 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v49, v49, 1, 3), v48);
                            local_e58 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
                            sub_140f0a560(v50, &local_e68, &local_e58);
                            *(uint64_u *)&local_930[1096] = 2560;
                            *(ptr_u *)&local_4b8[376] = local_e98;
                            sub_144ec6720();
                            v52 = *(uint16_u *)&local_e98[28];
                            v53 = (uint32_t)v52 << 6;
                            v54 = (struct s_143d21060_40 *)sub_144f97130(v53);
                            if (__builtin_expect(!!(v52 != 0 && v54 != NULL), 1)) {
                                v55 = ((char *)((void *)v54)) + v53;
                                v56 = v54;
                                do {
                                    *(v256_u *)(((char *)((void *)v56)) + 16) = v256(0, 0, 0, 0);
                                    *(v256_u *)v56 = v256(0, 0, 0, 0);
                                    v56->f0x20_64 = 0xffffffff00000000;
                                    v56->f0x28_16 = 0xffff;
                                    v56 = ((struct s_1400dd220_37 *)(((char *)((void *)v56)) + 64));
                                } while (v56 != v55);
                            }
                            *(ptr_u *)local_e98 = v54;
                            sub_144ec6670();
                            *(uint8_t *)&local_e98[36] = 1;
                            sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_958)), ((void *)(*(uint64_u *)local_e98)), *(uint16_u *)&local_e98[28], 0);
                            *(ptr_u *)(*(uint64_u *)local_958 + 16) = local_e98;
                            v28 = (uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_958)), 0);
                            sub_144e510e0(((struct class_1463708a0 *)(local_e98)));
                        }
                        sub_143d22b60(((struct s_140047ce0_0 *)(v15)), v28, v28 ^ 1);
                        goto continue_b41;
                    }
                    v24 = v20->f0x24_32;
                continue_b22:
                    v23 = v23 + 1;
                    v22 = v22 + 192;
                } while (v23 < v24);
                v2 = (v22 & 0xffffffffffffff00) | 1;
            continue_b41:
                v14 = v14 + 1;
            } while (v14 < a1->f0x24_32);
        }
        *(uint64_u *)&local_328[48] = 128;
        *(uint32_u *)&local_4b8[388] = 0;
        v57 = *(uint64_u *)&local_4b8[392];
        if (__builtin_expect(!!((uint64_t)local_328 != v57 && v57 != 0), 0)) {
            sub_144d9c130(v57);
        }
        *(uint32_u *)&local_4b8[384] = 6;
        *(uint64_u *)&local_4b8[392] = 0;
        sub_144f67c80(((struct s_140095710_0 *)(local_958)));
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void sub_143d21730(struct s_143d21730_0 *a1)
{
    uint64_t v1, v18, v23, v34, v56, v62, v63, v64, v68, v69, v75, v76, v82, v83, v86, v91, v94, v102,
        v108, v114, v116, v125, v130, v131, v132, v133, v136;
    void *v2, *v15, *v21, *v104, *v137;
    uint32_t v3, v8, v13, v14, v50, v53, v54, v55, v57, v58, v65, v71, v72, v73, v78, v79, v81, v90, v93,
        v96, v106, v107, v109, v112, v115, v118, v128, v135, v139, v140;
    struct s_143d21730_32 *v4;
    struct s_143d21730_33 *v5;
    uint8_t v6, v51, v61, v92, v95, v100, v113, v117, v123;
    uint128_t v7, v16, v17, v25, v26, v27, v28, v29, v30, v31, v32, v33, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v49, v67, v84;
    float v9, v19, v48;
    struct s_143d21730_34 *v10, *v52;
    uint32_t v11, v12;
    int64_t v20;
    struct s_143d21730_35 *v22;
    struct s_143d21730_36 *v24;
    struct s_143d21730_37 *v59;
    struct s_144fa46c0_1 *v60;
    struct s_142feecc0_0 *v66;
    struct s_143d21730_38 *v70;
    struct s_144fa46c0_0 *v74;
    struct s_143d21730_39 *v77;
    struct s_140100070_1 *v80;
    struct s_1436d11a0_0 *v85;
    v256_t v87, v88, v89, v97, v98, v99, v101, v103, v110, v111, v119, v120, v121, v122, v124, v126;
    struct class_1464dde60 *v105;
    struct s_141a289f0_2 *v127;
    struct s_143d21730_40 *v129;
    bool v134;
    struct s_143d21730_41 *v138;
    uint8_t local_88a;
    uint8_t local_889[17];
    uint8_t local_878[13];
    uint8_t local_868[21];
    uint8_t local_850[32];
    uint128_t local_828;
    uint128_t local_818;
    uint128_t local_808;
    uint8_t local_7f8[21];
    uint128_t local_7b8;
    uint8_t local_7a8[24];
    uint8_t local_790[60];
    uint8_t local_748[396];
    uint8_t local_5b8[68];
    uint8_t local_568[12];
    uint8_t local_558[21];
    uint8_t local_540[44];
    uint8_t local_508[396];
    uint8_t local_378[92];
    uint8_t local_318[68];
    uint8_t local_2c8[396];
    uint8_t local_138[68];

    v1 = *(uint64_u *)&g_14ab56e38;
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (__builtin_expect(!!(((v1 != 0) & (v2 != NULL)) == 0), 0)) {
        sub_141225ea0(a1); return;
    }
    v3 = a1->f0x544_32;
    if (v3 != 0) {
        if ((uint8_t)sub_144db7770(v3) != 0) {
            v4 = (struct s_143d21730_32 *)sub_14099b8c0(a1->f0x24_32, ((void *)(a1->f0x30_64)), 1);
            if (v4 != NULL) {
                v5 = (struct s_143d21730_33 *)v4->f0x8_64;
                v6 = v5->f0x18_8;
                if (__builtin_expect(!!((v6 & 1) != 0), 1)) {
                    v7 = 0;
                } else {
                    v8 = v4->f0x58_32;
                    if (__builtin_expect(!!((v8 & 0x40000) != 0), 1)) {
                        v7 = 0;
                    } else {
                        if ((v6 & 2) != 0 && (v6 & 4) == 0) {
                            if ((v8 & 0x400000) == 0) {
                                v7 = 0x3f800000;
                                goto L_b10;
                            }
                        }
                        v9 = v5->f0x8_f32;
                        if (((uint8_t)(v_fcmp_olt32x4((uint128_t)as_u32(v9), 0) | v_fcmp_olt32x4(insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v9)), 0, 32), 0x3c23d70a)) & 1) != 0) {
                            v7 = 0x3f800000;
                        } else {
                            v7 = 0;
                        }
                    }
                }
            L_b10:
                *(uint32_u *)local_7a8 = 64;
                sub_141aba480(v4, v7, 0, local_7a8, 0, 1);
            }
            a1->f0x544_32 = 0;
        }
    }
    *(uint64_u *)&local_889[9] = v1;
    v10 = (struct s_143d21730_34 *)sub_144db62b0(((struct s_1400016d0_33 *)(v2)));
    v11 = a1->f0x24_32;
    if (__builtin_expect(!!(v11 < 1), 0)) {
        v12 = v11;
        v13 = 0xffffffff;
        v14 = 0xffffffff;
    } else {
        v15 = (void *)a1->f0x30_64;
        if (v15 == NULL) {
            v12 = v11;
            v13 = 0xffffffff;
            v14 = 0xffffffff;
        } else {
            *(uint32_u *)&local_889[1] = 0xffffffff;
            *(uint32_u *)&local_889[5] = 0xffffffff;
            v16 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v17 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v16), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v16, v16);
            v18 = 0;
            v19 = -1.0f;
            v20 = 1;
            v12 = v11;
            for (;;) {
                if (__builtin_expect(!!(v15 != NULL), 1)) {
                    v21 = ((char *)(v15)) + v18;
                    v22 = ((struct s_14069b2c0_33 *)(*(ptr_u *)(((char *)(v21)) + 8)));
                    if ((v22->f0x18_8 & 1) == 0 && (*(uint32_u *)(((char *)(v21)) + 88) & 0x40000) == 0) {
                        if (v10 == NULL) {
                            v23 = 0xffffffff;
                        } else {
                            v23 = (uint32_t)sub_1405653a0(v10, v22->f0x30_32);
                        }
                        v24 = (struct s_143d21730_36 *)sub_144ed5ad0(((struct s_1400016d0_33 *)(v2)), v23);
                        if (v24 != NULL && v24->f0x34_32 == 9) {
                            if ((uint8_t)sub_1410672c0(((struct s_140047ce0_0 *)(v21)), local_7a8, 0) != 0) {
                                v25 = *(uint128_t *)(((char *)(v2)) + 112);
                                v26 = *(uint32_u *)&local_790[24];
                                v27 = *(uint32_u *)&local_790[28];
                                v28 = v_shuffle32x4(0, *(uint128_u *)(((char *)(v2)) + 96), 4, 5, 6, 3);
                                v29 = *(uint32_u *)&local_790[32];
                                v30 = *(uint128_t *)(*(uint64_u *)&local_889[9] + 112);
                                v31 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v25, v25, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v32 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v31, v31, 1, 3), v25);
                                v33 = v_fround_rtz32x4(v_fmul32x4(v17, v32));
                                v34 = v_truncsats32to16x4(v_ftosi_rtz32x4(v33));
                                v35 = ((uint128_t)v34 << 64) | v34;
                                v36 = v_shuffle32x4(0, *(uint128_u *)(((char *)(v2)) + 80), 4, 5, 6, 3);
                                v37 = v_shuffle32x4(v_shuffle32x4(v32, v_fmuladd32x4(v_fneg32x4(v33), u128(0x4200000042000000, 0x4200000042000000), v32), 4, 5, 2, 3), v35, 0, 1, 2, 4);
                                v38 = v_fmuladd32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), *(uint128_u *)(((char *)(v2)) + 64), v37);
                                local_818 = v30;
                                v39 = v_fmuladd32x4(v28, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmuladd32x4(v36, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v38));
                                v40 = v_shuffle32x4(v39, v35, 0, 1, 2, 4);
                                v41 = v_fround_rtz32x4(v_fmul32x4(v17, v40));
                                v42 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v41));
                                v43 = v_shuffle32x4(v_shuffle32x4(v39, v_fmuladd32x4(v_fneg32x4(v41), u128(0x4200000042000000, 0x4200000042000000), v40), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v37), 0, 1, 2, 7);
                                v44 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v43, v43, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v45 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v44, v44, 1, 3), v43);
                                sub_144dc3790(&local_818, &local_808);
                                v46 = v_fsub32x4(v45, local_808);
                                local_828 = v30;
                                v47 = v_fmul32x4(v46, v46);
                                sub_144dc3790(&local_828, local_568);
                                v48 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7)));
                                if (16.0f > v48) {
                                    v49 = v_shuffle64x2(v45, v45, 1, 2);
                                    if (1.5f > as_f32((uint32_t)(insert128(v49, as_u32(as_f32((uint32_t)v49) - *(float_u *)&local_568[8]), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) && (v19 > v48 || *(uint32_u *)&local_889[1] == -1)) {
                                        *(uint32_u *)&local_889[5] = *(uint32_u *)(((char *)(v21)) + 96);
                                        *(uint32_u *)&local_889[1] = v20 - 1;
                                        v19 = v48;
                                    }
                                }
                            }
                            v12 = a1->f0x24_32;
                        }
                    }
                }
                if (v20 >= v12) break;
                v15 = (void *)a1->f0x30_64;
                v18 = v18 + 192;
                v20 = v20 + 1;
            }
            v13 = *(uint32_u *)&local_889[1];
            v14 = *(uint32_u *)&local_889[5];
        }
    }
    v50 = a1->f0x54c_32;
    v51 = 1;
    if (v50 != 0x1ffff) {
        v52 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14a9b3f48));
        v53 = *(uint32_u *)(v52->f0x28_64 + ((uint64_t)(v50 & 0x1ffff) << 2));
        if ((v50 ^ v53) <= 0x1ffff) {
            v54 = v52->f0x30_32;
            if ((v53 & v54) == v54) {
                v51 = v52->f0x0_64 == 0;
            }
        }
    }
    if (v13 == -1) {
        sub_141225ea0(a1); return;
    }
    v55 = a1->f0x540_32;
    if (((v55 == v13) | v51) == 0) {
        sub_141225ea0(a1); return;
    }
    if (v14 == 0) {
        v56 = 0xd41df3cc;
        v57 = v14;
        v58 = 0xa859ee82;
    } else if (v14 == 1) {
        v56 = 0x2303a6a5;
        v57 = v14;
        v58 = 0xad6357f9;
    } else {
        if (v14 != 9) {
            return;
        }
        v56 = 0x22c7d96d;
        v57 = v14;
        v58 = 0x2f0ae367;
    }
    v59 = ((struct s_14003d9b0_32 *)(*(ptr_u *)&g_14ab7f650));
    v60 = (struct s_144fa46c0_1 *)sub_1400ff260(((struct s_1400262f0_0 *)(v59->f0x238_64)), v59->f0x240_16, v56);
    v61 = v55 != v13;
    if (v60 == NULL || (v51 | v61) == 0) {
        return;
    }
    if (sub_140417e10(0xfa63e593) == 0) {
        return;
    }
    *(uint32_u *)&local_889[1] = v13;
    sub_145071840(((struct s_1400ff690_0 *)(local_868)));
    sub_140fc9250(((struct s_1400ff690_0 *)(local_868)), ((struct s_1400016d0_33 *)(v2)));
    sub_140d23550(((struct s_140d23550_0 *)(local_568)));
    v62 = *(uint64_u *)&local_868[13];
    *(uint128_t *)local_558 = *(uint128_t *)local_868;
    *(uint64_u *)&local_558[13] = v62;
    sub_1453c60b0(((struct s_1400028d0_0 *)(local_540)), ((struct s_1400028d0_0 *)(local_850)));
    v63 = *(uint64_u *)&local_850[24];
    *(uint32_u *)&local_889[5] = v57;
    *(uint64_u *)&local_540[24] = v63;
    *(uint64_u *)&local_568[4] = 0;
    *(uint32_u *)&local_508[80] = v58;
    *(ptr_u *)&local_508[72] = v60;
    if (v57 != 1) {
        v64 = (uint64_t)sub_143d22530;
    } else {
        v64 = (uint64_t)sub_143d224d0;
    }
    *(uint64_u *)local_7f8 = v64;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_7a8)), a1, 0, local_7f8, 8);
    v65 = *(uint32_u *)&local_850[16];
    v66 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_889[9]));
    *(ptr_u *)local_790 = (void *)sub_1403b4dc0;
    v67 = *(uint128_u *)local_7a8;
    v68 = (uint64_t)v65 & 0x1ffff;
    *(uint64_u *)&local_508[224] = *(uint64_u *)&local_7a8[16];
    v69 = *(uint64_u *)local_790;
    *(uint128_u *)&local_508[208] = v67;
    *(uint64_u *)&local_508[232] = v69;
    *(uint32_u *)&local_508[240] = 0x1ffff;
    *(uint64_u *)&local_508[248] = 0;
    *(uint8_t *)&local_508[256] = 0;
    if (v68 != 0x1ffff) {
        v70 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v65 >> 17) & 0x1f) << 3))));
        if (v70 != NULL) {
            v71 = *(uint32_u *)(v70->f0x28_64 + (v68 << 2));
            if (((v71 >> 17) & 0x3ff) == v65 >> 22) {
                v72 = v70->f0x30_32;
                if ((v71 & v72) == v72 && v70->f0x0_64 != 0) {
                    v73 = *(uint32_u *)&local_508[84];
                    v74 = ((struct s_144fa46c0_0 *)(*(ptr_u *)&g_14ab7f650));
                    v75 = (uint64_t)v73 & 0x1ffff;
                    if (v75 == 0x1ffff) {
                        v76 = 0;
                    } else {
                        v77 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v73 >> 17) & 0x1f) << 3))));
                        if (v77 == NULL) {
                            v76 = 0;
                        } else {
                            v78 = v77->f0x30_32;
                            v79 = *(uint32_u *)(v77->f0x28_64 + (v75 << 2));
                            v76 = (((v73 >> 22) ^ ((v79 >> 17) & 0x3ff)) | ((v79 & v78) ^ v78)) == 0 ? v77->f0x8_32 * (uint32_t)v75 + v77->f0x0_64 : 0;
                        }
                    }
                    v80 = (struct s_140100070_1 *)sub_144fa46c0(v74, v60, v66, ((struct s_1400016d0_33 *)(sub_144fa45d0(local_568))), v76, 0);
                    if (v80 != NULL) {
                        sub_140100070(local_7f8, v80, *(uint32_u *)&local_850[16], v66);
                        v81 = *(uint32_u *)local_7f8;
                        if (v81 != 0) {
                            local_7b8 = 0;
                            sub_1400ff690(((struct s_1400ff690_0 *)(local_7a8)), ((struct s_1400016d0_33 *)(v2)), v81, &local_7b8);
                            v82 = *(uint64_u *)&local_7a8[13];
                            *(uint128_t *)local_868 = *(uint128_t *)local_7a8;
                            *(uint64_u *)&local_868[13] = v82;
                            sub_1453c60b0(((struct s_1400028d0_0 *)(local_850)), ((struct s_1400028d0_0 *)(local_790)));
                            v83 = *(uint64_u *)&local_790[24];
                            *(uint64_u *)&local_850[24] = v83;
                            v84 = *(uint128_t *)local_868;
                            *(uint64_u *)&local_558[13] = *(uint64_u *)&local_868[13];
                            *(uint128_t *)local_558 = v84;
                            sub_1453c60b0(((struct s_1400028d0_0 *)(local_540)), ((struct s_1400028d0_0 *)(local_850)));
                            *(uint64_u *)&local_540[24] = v83;
                        }
                    }
                }
            }
        }
    }
    sub_145072400(((struct s_1400ff690_0 *)(local_7f8)), ((struct s_1404e9720_34 *)(local_868)));
    *(uint8_t *)&local_7f8[20] = *(uint8_t *)&local_7f8[20] & 0xfe;
    v85 = ((struct s_140040480_0 *)(*(ptr_u *)&g_14a9b3e18));
    v86 = *(uint64_u *)local_568;
    *(uint32_u *)&local_378[88] = *(uint32_u *)&local_568[8];
    *(uint64_u *)&local_378[80] = v86;
    sub_145072400(((struct s_1400ff690_0 *)(local_318)), ((struct s_1404e9720_34 *)(local_558)));
    *(uint32_u *)&local_318[64] = *(uint32_u *)&local_540[40];
    sub_145072400(((struct s_1400ff690_0 *)(local_2c8)), ((struct s_1404e9720_34 *)(local_508)));
    v87 = *(v256_u *)&local_508[96];
    v88 = *(v256_u *)&local_508[116];
    v89 = *(v256_u *)&local_508[152];
    v90 = *(uint32_u *)&local_508[184];
    v91 = *(uint64_u *)&local_508[192];
    v92 = *(uint8_t *)&local_508[200];
    v93 = *(uint32_u *)&local_508[240];
    v94 = *(uint64_u *)&local_508[248];
    v95 = *(uint8_t *)&local_508[256];
    v96 = *(uint32_u *)&local_508[296];
    *(v256_u *)&local_2c8[64] = *(v256_u *)&local_508[64];
    v97 = *(v256_u *)&local_508[208];
    *(v256_u *)&local_2c8[96] = v87;
    *(v256_u *)&local_2c8[116] = v88;
    *(v256_u *)&local_2c8[152] = v89;
    *(uint32_u *)&local_2c8[184] = v90;
    *(uint64_u *)&local_2c8[192] = v91;
    *(uint8_t *)&local_2c8[200] = v92;
    v98 = *(v256_u *)&local_508[352];
    v99 = *(v256_u *)&local_508[364];
    v100 = *(uint8_t *)&local_508[312];
    *(v256_u *)&local_2c8[208] = v97;
    v101 = *(v256_u *)&local_508[264];
    *(uint32_u *)&local_2c8[240] = v93;
    *(uint8_t *)&local_2c8[256] = v95;
    *(uint64_u *)&local_2c8[248] = v94;
    v102 = *(uint64_u *)&local_508[304];
    *(v256_u *)&local_2c8[264] = v101;
    v103 = *(v256_u *)&local_508[320];
    *(uint32_u *)&local_2c8[296] = v96;
    *(uint64_u *)&local_2c8[304] = v102;
    *(uint8_t *)&local_2c8[312] = v100;
    *(v256_u *)&local_2c8[364] = v99;
    *(v256_u *)&local_2c8[352] = v98;
    *(v256_u *)&local_2c8[320] = v103;
    ((struct s_145072400_0 * (*)(FD_ANYARGS))sub_145072400)(local_138, local_378, v100);
    v104 = ((char *)((void *)v85)) + 0x40188;
    *(uint32_u *)&local_138[64] = *(uint32_u *)&local_378[64];
    sub_140004b40(((struct s_140004b40_0 *)(v104)));
    *(uint8_t *)local_889 = 0;
    local_88a = 0;
    *(ptr_u *)&local_889[9] = v85;
    v105 = (struct class_1464dde60 *)sub_140d22bb0(v85, 0xfa63e593, ((struct s_1404e9720_34 *)(local_7f8)), local_889, ((uint64_t)(&local_88a)));
    if (local_88a == 1) {
        v106 = *(uint32_u *)&local_889[1];
        v107 = *(uint32_u *)&local_889[5];
        *(uint32_u *)local_878 = 8;
        v108 = *(uint64_u *)&local_378[80];
        v109 = *(uint32_u *)&local_378[88];
        *(uint32_u *)&local_878[4] = v106;
        *(uint32_u *)&local_878[8] = v107;
        *(uint8_t *)&local_878[12] = 1;
        *(uint64_u *)local_7a8 = v108;
        *(uint32_u *)&local_7a8[8] = v109;
        ((struct s_145072400_0 * (*)(FD_ANYARGS))sub_145072400)(&local_7a8[16], local_318, (uint8_t)v107);
        *(uint32_u *)&local_790[56] = *(uint32_u *)&local_318[64];
        sub_145072400(((struct s_1400ff690_0 *)(local_748)), ((struct s_1404e9720_34 *)(local_2c8)));
        v110 = *(v256_u *)&local_2c8[116];
        v111 = *(v256_u *)&local_2c8[96];
        v112 = *(uint32_u *)&local_2c8[184];
        v113 = *(uint8_t *)&local_2c8[200];
        v114 = *(uint64_u *)&local_2c8[192];
        v115 = *(uint32_u *)&local_2c8[240];
        v116 = *(uint64_u *)&local_2c8[248];
        v117 = *(uint8_t *)&local_2c8[256];
        v118 = *(uint32_u *)&local_2c8[296];
        *(v256_u *)&local_748[64] = *(v256_u *)&local_2c8[64];
        v119 = *(v256_u *)&local_2c8[152];
        *(v256_u *)&local_748[116] = v110;
        *(v256_u *)&local_748[96] = v111;
        v120 = *(v256_u *)&local_2c8[352];
        v121 = *(v256_u *)&local_2c8[364];
        *(v256_u *)&local_748[152] = v119;
        v122 = *(v256_u *)&local_2c8[208];
        *(uint32_u *)&local_748[184] = v112;
        *(uint8_t *)&local_748[200] = v113;
        *(uint64_u *)&local_748[192] = v114;
        v123 = *(uint8_t *)&local_2c8[312];
        *(v256_u *)&local_748[208] = v122;
        v124 = *(v256_u *)&local_2c8[264];
        *(uint32_u *)&local_748[240] = v115;
        *(uint8_t *)&local_748[256] = v117;
        *(uint64_u *)&local_748[248] = v116;
        v125 = *(uint64_u *)&local_2c8[304];
        *(v256_u *)&local_748[264] = v124;
        v126 = *(v256_u *)&local_2c8[320];
        *(uint32_u *)&local_748[296] = v118;
        *(uint8_t *)&local_748[312] = v123;
        *(uint64_u *)&local_748[304] = v125;
        *(v256_u *)&local_748[364] = v121;
        *(v256_u *)&local_748[352] = v120;
        *(v256_u *)&local_748[320] = v126;
        ((struct s_145072400_0 * (*)(FD_ANYARGS))sub_145072400)(local_5b8, local_138, (uint8_t)v118);
        *(uint32_u *)&local_5b8[64] = *(uint32_u *)&local_138[64];
        v127 = (struct s_141a289f0_2 *)sub_140417e10(0xfa63e593);
        if (v127 == NULL) {
            sub_144d9dab0(((struct s_140004b40_0 *)(v104)));
            v128 = 0x1ffff;
            goto L_b79;
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140d229d0)(147)   != 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(v104)));
            v128 = 0x1ffff;
            goto L_b79;
        }
        v129 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
        v130 = v129->f0x20_64;
        for (;;) {
            if ((uint32_t)v130 == 0x1fffe) break;
            v131 = (uint64_t)(uint32_t)v130 << 2;
            v132 = (*(uint32_u *)(v129->f0x28_64 + v131) & 0x1ffff) | (v130 & 0xffffffff00000000);
            v133 = atomic_cas64((uint64_t)&v129->f0x20_64, v130, v132);
            v134 = v130 == v133;
            if (v130 == v133) {
                v135 = atomic_add32((uint64_t)&v129->f0x10_32, 1);
                v136 = v129->f0x28_64 + v131;
                *(uint32_u *)v136 = *(uint32_u *)v136 | v129->f0x30_32;
                v137 = (void *)v129->f0x0_64;
                if (v137 == NULL) break;
                v105 = ((struct class_1464dde60 *)(((char *)(v137)) + v129->f0x8_32 * (uint32_t)v130));
                if (v129->f0x18_64 != 0) {
                    sub_14004c030(v129, v105);
                }
                ((struct class_1464dde60 *)(v105))->ctor(v127, ((struct s_1404e9720_34 *)(local_7f8)), ((uint64_t)(local_7a8)), ((uint64_t)(local_878)));
                goto L_b75;
            }
            v130 = v134 ? v130 : v133;
        }
        __trap("bp");
    }
L_b75:
    if (v105 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v104)));
        v128 = 0x1ffff;
    } else {
        sub_1454ba4b0(((struct s_140d24360_0 *)(*(uint64_u *)&local_889[9])), ((struct class_1464de9c0 *)(v105)), (__clobbered_r8 & 0xffffffffffffff00) | *(uint8_t *)local_889, local_88a);
        sub_144d9dab0(((struct s_140004b40_0 *)(v104)));
        v138 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a9b3f48));
        v139 = (uint32_t)(((uint64_t)v105 - v138->f0x0_64) / v138->f0x8_32) & 0x1ffff;
        v128 = (*(uint32_u *)(v138->f0x28_64 + ((uint64_t)v139 << 2)) & 0xfffe0000) | v139;
    }
L_b79:
    v140 = *(uint32_u *)&local_889[1];
    a1->f0x54c_32 = v128;
    a1->f0x540_32 = v140;
    return;
}

void sub_143d224d0(struct s_143d224d0_0 *a1, uint64_t a2)
{
    uint32_t v1;
    void *v2, *v3;

    if (a2 == 0) {
        return;
    }
    v1 = a1->f0x540_32;
    v2 = (void *)a1->f0x30_64;
    if (((v2 == NULL) | (v1 == -1)) == 0) {
        v3 = ((char *)(v2)) + (uint64_t)v1 * 192;
        if ((*(uint8_t *)(*(uint64_u *)(((char *)(v3)) + 8) + 24) & 1) == 0 && (*(uint32_u *)(((char *)(v3)) + 88) & 0x40000) == 0) {
            a1->f0x544_32 = *(uint32_u *)&g_1499f76c0 + *(uint32_u *)&g_14abbef40;
        }
    }
    return;
}

void sub_143d22530(struct s_143d22530_0 *a1, uint64_t a2)
{
    uint32_t v1, v6;
    void *v2, *v3;
    struct s_143d22530_32 *v4;
    uint8_t v5;
    uint128_t v7;
    float v8;
    uint32_t local_4;

    if (a2 == 0) {
        return;
    }
    v1 = a1->f0x540_32;
    v2 = (void *)a1->f0x30_64;
    if (((v2 == NULL) | (v1 == -1)) != 0) {
        return;
    }
    v3 = ((char *)(v2)) + (uint64_t)v1 * 192;
    v4 = ((struct s_140564150_39 *)(*(ptr_u *)(((char *)(v3)) + 8)));
    v5 = v4->f0x18_8;
    if ((v5 & 1) != 0) {
        return;
    }
    v6 = *(uint32_u *)(((char *)(v3)) + 88);
    if ((v6 & 0x40000) != 0) {
        return;
    }
    if ((v5 & 2) != 0 && (v5 & 4) == 0) {
        if ((v6 & 0x400000) == 0) {
            v7 = 0x3f800000;
            goto L_b8;
        }
    }
    v8 = v4->f0x8_f32;
    if (((uint8_t)(v_fcmp_olt32x4((uint128_t)as_u32(v8), 0) | v_fcmp_olt32x4(insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v8)), 0, 32), 0x3c23d70a)) & 1) != 0) {
        v7 = 0x3f800000;
    } else {
        v7 = 0;
    }
L_b8:
    local_4 = 64;
    sub_141aba480(((struct s_140047ce0_0 *)(v3)), v7, 0, &local_4, 0, 1);
    return;
}

int32_t sub_143d22600(struct s_1410672c0_0 *a1, void *a2, struct s_1410672c0_0 *a3, void *a4)
{
    uint32_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80;
    uint64_t v14, v30;
    float v45, v46;
    uint8_t local_148[60];
    uint8_t local_108[60];

    if ((uint8_t)sub_1410672c0(a1, local_108, 0) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1410672c0(a3, local_148, 0) == 0) {
        v1 = 0;
    } else {
        v2 = *(uint128_t *)(((char *)(a2)) + 64);
        v3 = *(uint128_t *)(((char *)(a2)) + 112);
        v4 = *(uint32_u *)&local_108[48];
        v5 = *(uint32_u *)&local_108[52];
        v6 = *(uint32_u *)&local_108[56];
        v7 = *(uint32_u *)&local_148[48];
        v8 = *(uint32_u *)&local_148[52];
        v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v10 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v9, v9, 1, 3), v3);
        v11 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v12 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v11, v11);
        v13 = v_fround_rtz32x4(v_fmul32x4(v12, v10));
        v14 = v_truncsats32to16x4(v_ftosi_rtz32x4(v13));
        v15 = ((uint128_t)v14 << 64) | v14;
        v16 = v_shuffle32x4(0, *(uint128_u *)(((char *)(a2)) + 80), 4, 5, 6, 3);
        v17 = v_shuffle32x4(v_shuffle32x4(v10, v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), v10), 4, 5, 2, 3), v15, 0, 1, 2, 4);
        v18 = v_shuffle32x4(0, *(uint128_u *)(((char *)(a2)) + 96), 4, 5, 6, 3);
        v19 = v_fmuladd32x4(v18, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmuladd32x4(v16, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fmuladd32x4(v2, v_shuffle32x4(v4, v4, 0, 0, 0, 0), v17)));
        v20 = v_shuffle32x4(v19, v15, 0, 1, 2, 4);
        v21 = v_fround_rtz32x4(v_fmul32x4(v12, v20));
        v22 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v21));
        v23 = v_shuffle32x4(v_shuffle32x4(v19, v_fmuladd32x4(v_fneg32x4(v21), u128(0x4200000042000000, 0x4200000042000000), v20), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v17), 0, 1, 2, 7);
        v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v23, v23, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v25 = *(uint128_t *)(((char *)(a4)) + 112);
        v26 = *(uint128_t *)(((char *)(a4)) + 64);
        v27 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v25, v25, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v28 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v27, v27, 1, 3), v25);
        v29 = v_fround_rtz32x4(v_fmul32x4(v12, v28));
        v30 = v_truncsats32to16x4(v_ftosi_rtz32x4(v29));
        v31 = ((uint128_t)v30 << 64) | v30;
        v32 = v_shuffle32x4(0, *(uint128_u *)(((char *)(a4)) + 96), 4, 5, 6, 3);
        v33 = v_shuffle32x4(v_shuffle32x4(v28, v_fmuladd32x4(v_fneg32x4(v29), u128(0x4200000042000000, 0x4200000042000000), v28), 4, 5, 2, 3), v31, 0, 1, 2, 4);
        v34 = v_shuffle32x4(0, *(uint128_u *)(((char *)(a4)) + 80), 4, 5, 6, 3);
        v35 = *(uint32_u *)&local_148[56];
        v36 = v_fmuladd32x4(v32, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmuladd32x4(v34, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v26, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v33)));
        v37 = v_shuffle32x4(v36, v31, 0, 1, 2, 4);
        v38 = v_fround_rtz32x4(v_fmul32x4(v37, v12));
        v39 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v38));
        v40 = v_shuffle32x4(v_shuffle32x4(v36, v_fmuladd32x4(v_fneg32x4(v38), u128(0x4200000042000000, 0x4200000042000000), v37), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v33), 0, 1, 2, 7);
        v41 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v40, v40, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v42 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v24, v24, 1, 3), v23), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v41, v41, 1, 3), v_fneg32x4(v40)));
        v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
        v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
        v45 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)));
        v46 = as_f32(rsqrtss(as_u32(v45)));
        if (__builtin_expect(!!(!(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v45) & as_u32(f32_fma(f32_fma(v46 * v46 * v45, -0.5f, 0.5f), v46, v46) * v45)) > 2.0f)), 1)) {
            v47 = *(uint128_t *)local_148;
            v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
            v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
            v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
            v51 = rsqrtps(v50);
            v52 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v50) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51), v50);
            v53 = rcpps(v52);
            v54 = v_select32x4(v_fcmp_oeq32x4(v52, 0), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v53, v52, u128(0xbf800000bf800000, 0xbf800000bf800000))), v53, v53));
            v55 = v_fmul32x4(v54, *(uint128_u *)&local_148[32]);
            v56 = (uint32_t)v55;
            v57 = v_fmul32x4(v54, *(uint128_u *)&local_148[16]);
            v58 = (uint32_t)v57;
            v59 = v_fmul32x4(v54, v47);
            v60 = (uint32_t)v59;
            v61 = *(uint128_t *)local_108;
            v62 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
            v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
            v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
            v65 = rsqrtps(v64);
            v66 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v64) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v65, v65), v64), u128(0x3f0000003f000000, 0x3f0000003f000000)), v65, v65), v64);
            v67 = rcpps(v66);
            v68 = v_select32x4(v_fcmp_oeq32x4(v66, 0), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v67, v66, u128(0xbf800000bf800000, 0xbf800000bf800000))), v67, v67));
            v69 = v_fmul32x4(v68, *(uint128_u *)&local_108[32]);
            v70 = v_fmul32x4(v68, *(uint128_u *)&local_108[16]);
            v71 = v_fmul32x4(v68, v61);
            v72 = (uint32_t)v71;
            v73 = (uint32_t)v69;
            v74 = (uint32_t)v70;
            v75 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v32, v_shuffle32x4(v57, v57, 2, 2, 6, 6), v_fmuladd32x4(v34, v_shuffle32x4(v57, v57, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), v26))), v_fmuladd32x4(v18, v_shuffle32x4(v70, v70, 2, 2, 6, 6), v_fmuladd32x4(v16, v_shuffle32x4(v70, v70, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v74, v74, 0, 0, 0, 0), v2)))), 0, 0, 1, 2, 7);
            v76 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v32, v_shuffle32x4(v59, v59, 2, 2, 6, 6), v_fmuladd32x4(v34, v_shuffle32x4(v59, v59, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v26))), v_fmuladd32x4(v18, v_shuffle32x4(v71, v71, 2, 2, 6, 6), v_fmuladd32x4(v16, v_shuffle32x4(v71, v71, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0), v2)))), 0, 0, 1, 2, 7);
            v77 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v32, v_shuffle32x4(v55, v55, 2, 2, 6, 6), v_fmuladd32x4(v34, v_shuffle32x4(v55, v55, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v26))), v_fmuladd32x4(v18, v_shuffle32x4(v69, v69, 2, 2, 6, 6), v_fmuladd32x4(v16, v_shuffle32x4(v69, v69, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0), v2)))), 0, 0, 1, 2, 7);
            v78 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
            v79 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
            v80 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
            v1 = (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7)) & 0x7fffffff) > 0.85f) & (uint8_t)(v_fcmp_olt32x4(0x3f266666, v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & v_fcmp_olt32x4(0x3f266666, v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        } else {
            v1 = 0;
        }
    }
    return v1;
}

void sub_143d22b60(struct s_143d22b60_0 *a1, uint8_t a2, uint8_t a3)
{
    struct s_143d22b60_32 *v1;
    uint8_t v2, v3;
    uint32_t v4;
    float v5, v6, v7;
    uint64_t v8, v9;
    uint128_t v10;
    uint64_t local_28;
    uint8_t local_20;
    uint8_t local_10[4];
    uint8_t local_c[4];

    v1 = (struct s_143d22b60_32 *)a1->f0x8_64;
    v2 = v1->f0x18_8;
    if ((v2 & 1) != 0) {
        v3 = 0;
    } else {
        v4 = a1->f0x58_32;
        if ((v4 & 0x40000) != 0) {
            v3 = 0;
        } else {
            if ((v2 & 2) == 0) {
                v5 = v1->f0x8_f32;
                v3 = (uint32_t)(v_fcmp_olt32x4((uint128_t)as_u32(v5), 0) | v_fcmp_olt32x4(insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v5)), 0, 32), 0x3c23d70a));
            } else if ((v2 & 4) != 0) {
                v6 = v1->f0x8_f32;
                v3 = (uint32_t)(v_fcmp_olt32x4((uint128_t)as_u32(v6), 0) | v_fcmp_olt32x4(insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v6)), 0, 32), 0x3c23d70a));
            } else if ((v4 & 0x400000) != 0) {
                v7 = v1->f0x8_f32;
                v3 = (uint32_t)(v_fcmp_olt32x4((uint128_t)as_u32(v7), 0) | v_fcmp_olt32x4(insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v7)), 0, 32), 0x3c23d70a));
            } else {
                v3 = 1;
            }
            if ((a2 & v3) == 1) {
                local_20 = 1;
                local_28 = 0;
                v8 = (uint64_t)local_c;
                v9 = 0;
                v10 = 0x3f800000;
                goto L_b9;
            }
        }
    }
    if (((~a3 | v3) & 1) != 0) {
        return;
    }
    local_20 = 1;
    local_28 = 0;
    v8 = (uint64_t)local_10;
    v9 = 2;
    v10 = 0;
L_b9:
    *(uint32_u *)v8 = 0;
    sub_141aba480(a1, v10, v9, ((void *)(v8)), local_28, local_20);
    return;
}
