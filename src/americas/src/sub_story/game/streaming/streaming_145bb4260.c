#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb4260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/streaming/streaming_14031ef90.h"
#include "americas/src/sub_story/game/camera/camera_1406046c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14074cbc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140831430.h"
#include "americas/src/sub_story/game/control/control_140df7db0.h"
#include "americas/src/sub_story/game/camera/camera_140f609d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14123ed60.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbbd50.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbbdc0.h"
#include "americas/src/sub_story/game/streaming/streaming_14420cd90.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_144e74830.h"
#include "americas/src/sub_story/game/audio/audio_144eb0860.h"
#include "americas/src/sub_story/game/audio/audio_144eb9380.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96b80.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/scene/scene_1453af8b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d52c0.h"

void sub_145bb4260(struct class_1465b6020 *a1, struct s_1450bc1b0_1 *a2)
{
    struct s_145bb4260_32 *v1, *v2, *v4;
    uint64_t v3, v13, v17, v18, v19, v20;
    uint8_t v5, v7, v8, v12, v16;
    struct s_145bb4260_36 *v6, *v15;
    struct s_145bb4260_33 *v9;
    struct s_145bb4260_34 *v10;
    struct s_145bb4260_35 *v11, *v14, *v21;
    uint128_t v22, v23, v24, v25, v26;
    struct s_1452e2b10_0 *v27;
    uint8_t local_9a;
    uint8_t local_99;
    uint128_t local_98;
    uint8_t local_80[33];
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    *(uint128_u *)&local_80[8] = 0;
    *(uint64_u *)&local_80[24] = 0xbf800000ffffffff;
    local_9a = 1;
    local_99 = 1;
    *(uint8_t *)&local_80[32] = 31;
    sub_1408317a0(a1, a2, local_80, &local_99, &local_9a);
    if ((uint8_t)sub_141dbbd50(a1, *(uint32_u *)&local_80[16], *(uint32_u *)&local_80[20]) != 0) {
        v1 = (struct s_145bb4260_32 *)a1->f0x910_64;
        VCALL(v1, 10)(v1, *(uint64_u *)&local_80[8]);
        v2 = (struct s_145bb4260_32 *)a1->f0x910_64;
        v2->f0xc4_16 = v2->f0xc4_16 | 0xc;
        v3 = VCALL(v2, 1)(v2, 0x1f13c983);
        v4 = (struct s_145bb4260_32 *)a1->f0x910_64;
        if ((uint8_t)v3 == 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 1))(v4, 0xa2e92989)   == 0) {
                v5 = 0;
            } else {
                sub_14420cd90(a1->f0x910_64, a1->f0x918_64);
                if (sub_144f96b80() == 0) {
                    v5 = 0;
                } else {
                    v6 = (struct s_145bb4260_36 *)sub_144eb9b00();
                    v7 = (v6->f0x24_8 & 2) == 0;
                    v5 = ((int32_t)v6->f0x20_32 > 0) & v7;
                }
            }
        } else {
            sub_145bb45b0(a1, &local_98, v4);
            if (a1->f0xb87_8 != 0) {
                v8 = 0;
            } else {
                v9 = (struct s_145bb4260_33 *)sub_145073c10();
                v8 = (v9->f0xc08_64 == 0) | (v9->f0xbfc_16 == 0);
            }
            v10 = (struct s_145bb4260_34 *)sub_145073c10();
            v11 = (struct s_145bb4260_35 *)a1->f0x918_64;
            v12 = v10->f0xbfc_16 != 0;
            v13 = v10->f0xc08_64;
            local_58 = local_98;
            sub_141dbbdc0(v4, v11, (v13 != 0) & v12, v8, 0, &local_58);
            v14 = (struct s_145bb4260_35 *)a1->f0x918_64;
            if (v14 == NULL) {
                v5 = 0;
            } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v14, 1))(v14, 0xa2e92989)   != 0) {
                if (sub_144f96b80() == 0) {
                    v5 = 0;
                } else {
                    v15 = (struct s_145bb4260_36 *)sub_144eb9b00();
                    v16 = v15->f0x24_8 >> 1;
                    v5 = ((int32_t)v15->f0x20_32 > 0) & v16;
                }
            } else {
                v5 = 0;
            }
        }
        if (a1->f0x918_64 != 0) {
            v17 = a1->f0x910_64 + 196;
            *(uint16_u *)v17 = *(uint16_u *)v17 | 0xc;
            v18 = sub_144e74830();
            v19 = sub_144e6be10(v18);
            v20 = sub_145bb46f0(*(uint64_u *)&local_80[8]);
            if ((v5 | (uint8_t)v19) != 0 || (uint8_t)v20 != 0) {
                v21 = (struct s_145bb4260_35 *)a1->f0x918_64;
                local_38 = *(uint128_t *)(((v21->f0x29c_8 & 2) == 0 ? (uint64_t)v21 + 32 : (uint64_t)v21 + 208) + 48);
                v22 = *(uint128_t *)((void *)a2 + 80);
                v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
                v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                v26 = rsqrtps(v25);
                local_48 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v22);
                sub_14123ed60(a1, &local_48, &local_38, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0);
            } else {
                sub_145bb4530(a1, a1->f0x918_64);
            }
        }
    }
    a1->f0xa68_32 = 2;
    v27 = *(ptr_u *)&local_80[8];
    if (v27 != NULL) {
        sub_1452e2b10(v27, *(uint16_u *)local_80);
    }
    return;
}

void sub_145bb4530(struct class_1465b6020 *a1, struct s_145bb4530_1 *a2)
{
    struct s_140f609d0_0 *v1;

    v1 = (struct s_140f609d0_0 *)a2->f0x190_64;
    sub_145bb4580(a1, (uint8_t)sub_140f609d0(v1, 0) == 0 ? (uint64_t)a2 + 32 : (uint64_t)v1 + 192, __noarg, __noarg); return;
}

void sub_145bb4580(struct class_1465b6020 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)(a2 + 48);
    sub_14123ed60(a1, a2 + 16, &local_18, (a4 & 0xffffffffffffff00) | 1, 0);
    return;
}

void sub_145bb45b0(struct class_1465b6020 *a1, void *a2, void *a3)
{
    struct s_145bb45b0_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7;
    uint8_t local_e8[166];

    *(uint128_t *)a2 = 0;
    v1 = (struct s_145bb45b0_32 *)sub_144eb0860();
    if (a1->f0xb87_8 == 1) {
        *(uint64_u *)local_e8 = 0x3f800000;
        *(uint64_u *)&local_e8[8] = 0;
        *(uint64_u *)&local_e8[16] = 0x3f80000000000000;
        *(uint64_u *)&local_e8[24] = 0;
        *(uint64_u *)&local_e8[32] = 0;
        *(uint64_u *)&local_e8[40] = 0x3f800000;
        *(uint128_t *)&local_e8[48] = 0;
        *(uint16_u *)&local_e8[164] = 0;
        sub_1453af8b0(local_e8, (void *)a1 + 2752);
        v2 = *(uint128_t *)&local_e8[16];
    } else {
        if (a1->f0xab2_8 == 1) {
            if (VCALL(a3, 4)(a3)   != 0) {
                v3 = *(uint128_t *)(VCALL(a3, 4)(a3)   + 80);
                v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
                v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
                v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
                v7 = rsqrtps(v6);
                *(uint128_t *)a2 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3);
                return;
            }
        }
        if ((uint8_t)sub_145bb46e0(v1->f0x140_32) == 0) {
            return;
        }
        v2 = *(uint128_t *)((void *)v1 + 208);
    }
    *(uint128_t *)a2 = v2;
    return;
}

int8_t sub_145bb46e0(uint32_t a1)
{
    return *(uint32_u *)&g_14abbef44 - a1 < 3;
}

int32_t sub_145bb46f0(struct s_145bb46f0_0 *a1)
{
    uint32_t v1;
    struct s_145bb46f0_32 *v2;
    uint64_t v3, v5, v7, v8;
    uint8_t v4;
    struct s_140066b50_0 *v6;
    uint8_t local_49;
    uint64_t local_48;
    uint8_t local_40[32];

    local_49 = 0;
    v1 = a1->f0x9c_32;
    v2 = (struct s_145bb46f0_32 *)sub_144da10f0(v1);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        *(ptr_u *)local_40 = &local_48;
        *(ptr_u *)&local_40[8] = (void *)sub_1456d52c0;
        *(ptr_u *)&local_40[16] = (void *)sub_1401167b0;
        local_48 = (uint64_t)&local_49;
        *(ptr_u *)&local_40[24] = (void *)sub_140004380;
        sub_14074cc80(v1, v2, local_40);
        v4 = local_49;
        v3 = ((uint64_t)v1 & 0xffffffffffffff00) | v4;
        if ((v4 & 1) != 0) {
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
    }
    if (sub_144f3ea40(v2->f0x650_64, 1) == 0) {
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v5 = sub_144e6ea40(a1->f0x9c_32);
    if (v5 == 0) {
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v6 = (struct s_140066b50_0 *)sub_144e6e9f0(v5);
    v7 = sub_140066b50(v6, 0xedcf6e5);
    v8 = (v3 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v7 == 0) {
        if ((uint8_t)sub_140066b50(v6, 0x20edcf6e5) == 0) {
            v8 = (uint32_t)sub_140066b50(v6, 0x10edcf6e5);
        }
    }
    v3 = (v8 & 0xffffffffffffff00) | ((uint8_t)v8 | local_49);
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}
