#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141423720.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/script/script_1401651a0.h"
#include "americas/src/sub_story/game/script/script_140194450.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_1407c38a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1407c4390.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/scene/scene_140952420.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb4ca0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/network/network_141b83610.h"
#include "americas/src/sub_story/game/audio/audio_144c24490.h"
#include "americas/src/sub_story/game/scene/scene_144dd2e20.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e59620.h"
#include "americas/src/sub_story/game/audio/audio_144e7e150.h"
#include "americas/src/sub_story/game/renderer/renderer_145006910.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/script/script_145171d80.h"
#include "americas/src/sub_story/game/audio/audio_1451e3fc0.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/audio/audio_145217d90.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/control/control_145352350.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14542ba00.h"

int32_t sub_141423720(struct s_141423720_0 *a1, struct s_140cb5280_1 *a2, uint32_t a3, uint32_t a4)
{
    void *v1, *v4;
    uint64_t v2, v15, v23, v24;
    uint8_t v3;
    struct s_144dd2e20_1 *v5;
    struct s_141423720_32 *v6;
    uint32_t v7, v8, v12, v21, v22, v25, v26;
    struct s_141423720_35 *v9;
    struct s_1451e3ff0_1 *v10;
    int32_t v11;
    struct s_145006910_0 *v13;
    struct s_144e7e150_0 *v14;
    struct s_144e7e150_0 *v16;
    struct s_144e7e150_0 *v17;
    uint128_t v18;
    struct s_141423720_33 *v19;
    struct s_1451fcd90_0 *v20;
    struct s_145006910_0 *v27;
    struct s_144e7e150_0 *v28;
    uint16_t local_e8;
    uint8_t local_e0[8];
    uint8_t local_d8[16];
    uint8_t local_c8[32];
    uint32_t local_a4;
    uint32_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[16];
    uint128_t local_68;
    uint8_t local_58[24];

    if (__builtin_expect(!!(*(uint32_u *)(a1->f0x8_64 + 56) == 0), 0)) {
        return 0;
    }
    v1 = (void *)a1 + 80;
    v2 = a4;
    sub_145227d00(v1, local_c8);
    if (*(uint64_u *)local_c8 == 0) {
        v3 = 0;
    } else {
        sub_145227d00(v1, local_d8);
        v4 = *(ptr_u *)local_d8;
        v3 = ((uint32_t (*)(FD_ANYARGS))VCALL(v4, 6))(v4)   == 7;
    }
    local_80 = 0;
    sub_145227d00(v1, &local_88);
    sub_141423bd0(local_88, &local_80);
    v5 = (struct s_144dd2e20_1 *)local_80;
    if (((v5 != NULL) | v3) != 1) {
        return 0;
    }
    v6 = (struct s_141423720_32 *)a1->f0x8_64;
    v7 = v6->f0x3c_32;
    if (__builtin_expect(!!(v7 != 2), 0)) {
        if (__builtin_expect(!!(v7 != 5), 0)) {
            if (v7 == 0) {
                v8 = (v2 & 0xffffffffffffff00) | 1;
                if ((uint16_t)a3 != 1) {
                    return v8;
                }
                a1->f0x9c_32 = 10;
                sub_144c24490(a1, (void *)v6 + 56, v5, v2);
                return v8;
            }
            if (v7 != 1) {
                return 0;
            }
            *(uint128_t *)local_d8 = 0;
            sub_145227d00(v1, &local_90);
            sub_140cb5060(local_c8, a2, local_90);
            v9 = *(ptr_u *)local_c8;
            if (v9 != NULL) {
                *(uint64_u *)local_c8 = 0;
                *(uint64_u *)&local_c8[8] = 0xffffffff00000000;
                *(uint32_u *)&local_c8[16] = 0;
                sub_141b83610(local_c8, *(uint32_u *)(v9->f0x8_64 + 72));
                v10 = *(ptr_u *)local_c8;
                if (v10 != NULL) {
                    v11 = (uint32_t)sub_145352f00(v10, *(uint32_u *)(a1->f0x8_64 + 56));
                    if (__builtin_expect(!!(v11 < 0), 0)) {
                        v12 = 0xffffffff;
                    } else {
                        sub_1451e3fc0(&local_a4, v10, (uint32_t)v11);
                        v12 = local_a4;
                    }
                    *(uint32_u *)local_e0 = v12;
                    *(uint32_u *)&local_e0[4] = 0xffffffff;
                    sub_145213ee0(local_e0, &local_a0);
                    if (local_a0 - 1 <= 0xfffffffc) {
                        v13 = (struct s_145006910_0 *)sub_144ddb100(0);
                        sub_145217d90(v13, *(uint64_u *)local_e0, local_d8);
                        if (*(uint64_u *)local_d8 != 0) goto L_141423b8f;
                    }
                }
            }
            v14 = (struct s_144e7e150_0 *)sub_144ddb100(0);
            sub_140194450(v14, *(uint32_u *)(a1->f0x8_64 + 56), local_d8);
            if (*(uint64_u *)local_d8 == 0) {
                return 0;
            }
        L_141423b8f:
            a1->f0x9c_32 = 0;
            local_e8 = a3;
            local_68 = *(uint128_t *)local_d8;
            v15 = (uint64_t)&local_68;
            v8 = (uint32_t)sub_141423c70(a1, v15, v5, v2, local_e8);
            return v8;
        }
        *(uint128_t *)local_c8 = 0;
        v16 = (struct s_144e7e150_0 *)sub_144ddb100(0);
        sub_140194450(v16, v6->f0x38_32, local_c8);
        if (__builtin_expect(!!(*(uint64_u *)local_c8 == 0), 0)) {
            a1->f0x9c_32 = 1;
            v17 = (struct s_144e7e150_0 *)sub_144ddb100(1);
            sub_140194450(v17, *(uint32_u *)(a1->f0x8_64 + 56), local_c8);
            if (*(uint64_u *)local_c8 == 0) {
                a1->f0x9c_32 = 10;
                return 0;
            }
        } else {
            a1->f0x9c_32 = 0;
        }
        v18 = *(uint128_t *)local_c8;
        local_e8 = a3;
        v15 = (uint64_t)local_58;
    } else {
        *(ptr_u *)&local_c8[24] = v5;
        *(uint128_t *)local_d8 = 0;
        sub_145227d00(v1, &local_98);
        sub_140cb5060(local_c8, a2, local_98);
        v19 = *(ptr_u *)local_c8;
        if (v19 != NULL) {
            *(uint64_u *)local_c8 = 0;
            *(uint64_u *)&local_c8[8] = 0xffffffff00000000;
            *(uint32_u *)&local_c8[16] = 0;
            sub_14132ad80(local_c8, *(uint32_u *)(v19->f0x8_64 + 76));
            v20 = *(ptr_u *)local_c8;
            if (v20 != NULL) {
                v21 = *(uint32_u *)(a1->f0x8_64 + 56);
                v22 = (uint32_t)sub_1451fcdb0(v20);
                if (v22 == 0) {
                    *(uint64_u *)local_e0 = 0xffffffffffffffff;
                } else {
                    v23 = 0;
                    v24 = v22 - 1;
                    do {
                        v25 = (uint32_t)(v23 + v24) >> 1;
                        v26 = (uint32_t)sub_1451fcd90(v20, v25);
                        if (v26 < v21) {
                            v23 = v25 + 1;
                        } else {
                            if (v26 <= v21) {
                                sub_145213f90(local_e0, v20, 0xffffffff, v25);
                                goto L_b16;
                            }
                            v24 = v25 - 1;
                        }
                    } while ((int32_t)v23 <= (int32_t)v24);
                    *(uint64_u *)local_e0 = 0xffffffffffffffff;
                }
            L_b16:
                sub_145213ee0(local_e0, &local_a0);
                if (__builtin_expect(!!(local_a0 - 1 < 0xfffffffd), 0)) {
                    v27 = (struct s_145006910_0 *)sub_144ddb100(1);
                    sub_145217d90(v27, *(uint64_u *)local_e0, local_d8);
                    if (*(uint64_u *)local_d8 != 0) goto L_141423914;
                }
            }
        }
        v28 = (struct s_144e7e150_0 *)sub_144ddb100(1);
        sub_140194450(v28, *(uint32_u *)(a1->f0x8_64 + 56), local_d8);
        if (*(uint64_u *)local_d8 == 0) {
            return 0;
        }
    L_141423914:
        a1->f0x9c_32 = 1;
        v5 = *(ptr_u *)&local_c8[24];
        local_e8 = a3;
        v18 = *(uint128_t *)local_d8;
        v15 = (uint64_t)local_78;
    }
    *(uint128_t *)v15 = v18;
    v8 = (uint32_t)sub_141423c70(a1, v15, v5, v2, local_e8);
    return v8;
}

void sub_141423bd0(struct s_141423bd0_0 *a1, void *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v6;
    struct s_141423bd0_32 *v3;

    if (a1 == NULL) {
        return;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(a1, 6))(a1)   - 2 > 2) {
        return;
    }
    v1 = a1->f0x110_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v3 != NULL) {
            v4 = v3->f0x30_32;
            v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            v6 = (((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0;
            *(uint64_u *)a2 = v6;
            return;
        }
    }
    v6 = 0;
    *(uint64_u *)a2 = v6;
    return;
}

int32_t sub_141423c70(struct s_141423c70_0 *a1, struct s_141423c70_1 *a2, struct s_144dd2e20_1 *a3, uint32_t a4, uint16_t a5)
{
    uint64_t r15;
    struct s_141423c70_33 *v1, *v7, *v10;
    struct s_144dd33e0_1 *v2;
    uint16_t v3;
    uint32_t v4, v5, v6, v12;
    uint64_t v8, v9, v11, v13;
    void *v14;
    uint16_t local_b8;
    uint8_t local_a8[24];
    uint8_t local_8c[4];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_141423c70_33 *)a2->f0x0_64;
    v2 = (struct s_144dd33e0_1 *)a2->f0x8_64;
    v3 = a5;
    v4 = *(uint32_u *)(a1->f0x8_64 + 64);
    v5 = (v4 == 0 ? v4 : ((uint32_t)(v4 == 1) << 6) | 0x20) | a4 | 0x200;
    v6 = (uint32_t)sub_144dd3460(v1, v2);
    if (__builtin_expect(!!(v6 == 16), 0)) {
        if (a3 == NULL) {
            return 0;
        }
        if ((uint8_t)sub_144dd33e0(v1, v2, 16, 0) == 0) {
            v7 = NULL;
        } else {
            v7 = (struct s_141423c70_33 *)a2->f0x0_64;
        }
        *(uint128_t *)local_a8 = 0;
        if ((uint8_t)sub_144e59620(v7->f0x10_32, local_a8) == 0) {
            return 0;
        }
        v8 = (uint32_t)sub_141423f90(v5);
        local_68 = *(uint128_t *)local_a8;
        a3 = (struct s_144dd2e20_1 *)sub_144dd2e20(&local_68, a3, v8);
        if (a3 == NULL) {
            return 0;
        }
        sub_145171d80(a2, local_8c);
        local_b8 = v3;
        v9 = (uint64_t)local_8c;
    } else {
        if (__builtin_expect(!!(v6 == 271), 0)) {
            if (__builtin_expect(!!(a3 == NULL), 1)) {
                return 0;
            }
            if ((uint8_t)sub_144dd33e0(v1, v2, 271, 0) == 0) {
                v10 = NULL;
            } else {
                v10 = (struct s_141423c70_33 *)a2->f0x0_64;
            }
            *(uint128_t *)local_a8 = 0;
            if ((uint8_t)sub_144e59620(v10->f0x10_32, local_a8) == 0) {
                return 0;
            }
            v11 = (uint32_t)sub_141423f90(v5);
            local_78 = *(uint128_t *)local_a8;
            a3 = (struct s_144dd2e20_1 *)sub_144dd2e20(&local_78, a3, v11);
            if (a3 == NULL) {
                return 0;
            }
            v9 = (uint64_t)local_8c;
        } else {
            if (__builtin_expect(!!(v6 == 168), 0)) {
                *(uint64_u *)&local_a8[16] = 0;
                if (__builtin_expect(!!((uint8_t)sub_144dd33e0(v1, v2, 168, 0) != 0), 0)) {
                    *(uint64_u *)&local_a8[16] = a2->f0x0_64;
                }
                v12 = (r15 & 0xffffffffffffff00) | 1;
                if (__builtin_expect(!!(*(uint32_u *)(*(uint64_u *)&local_a8[16] + 4) == 0), 1)) {
                    return v12;
                }
                v13 = 0;
                do {
                    v14 = *(ptr_u *)&local_a8[16];
                    *(uint128_t *)local_a8 = 0;
                    if ((uint8_t)sub_144e59620(*(uint32_u *)(v14 + (v13 << 3) + 12), local_a8) == 0) goto continue_b25;
                    if ((uint32_t)sub_144dd3460(*(uint64_u *)local_a8, *(uint64_u *)&local_a8[8]) == 210) {
                        local_88 = *(uint128_t *)local_a8;
                        if ((uint8_t)sub_141423c70(a1, &local_88, a3, v5, v3)   == 0) {
                            return 0;
                        }
                    }
                continue_b25:
                    v13 = v13 + 1;
                } while (v13 < *(uint32_u *)(*(uint64_u *)&local_a8[16] + 4));
                return v12;
            }
            v9 = (uint64_t)local_a8;
        }
        sub_145171d80(a2, v9);
        local_b8 = v3;
    }
    v12 = (uint32_t)sub_141423f10(a1, v9, a3, v5, local_b8);
    return v12;
}

uint64_t sub_141423f10(struct s_141423f10_0 *a1, void *a2, void *a3, uint64_t a4, uint16_t a5)
{
    uint16_t v1;
    uint64_t v2;

    v1 = a5;
    if (__builtin_expect(!!(v1 != 1), 0)) {
        if (v1 == 0) {
            return sub_141423f50(a1->f0x9c_32, *(uint32_u *)a2, a3, a4);
        }
        ((void (*)(FD_ANYARGS))sub_1414242d0)(a1->f0x9c_32, *(uint32_u *)a2, a3, a4,   &v2);
    } else {
        v2 = sub_141423fb0(a1, a2, a3, a4);
    }
    return (v2 & 0xffffffffffffff00) | 1;
}

uint64_t sub_141423f50(uint32_t a1, uint32_t a2, uint64_t a3, uint16_t a4)
{
    uint8_t local_28[34];

    *(uint64_u *)&local_28[24] = 0;
    *(uint32_u *)local_28 = 1;
    *(uint32_u *)&local_28[4] = a2;
    *(uint32_u *)&local_28[12] = a1;
    *(uint64_u *)&local_28[16] = a3;
    *(uint16_u *)&local_28[32] = a4;
    return sub_1407c38a0(local_28, 0);
}

int32_t sub_141423f90(uint32_t a1)
{
    uint32_t v1;

    v1 = a1 & 0x20;
    return v1 == 0 ? v1 : (uint32_t)(uint8_t)(((uint16_t)(a1 & 0x40) == 0) + 1);
}

uint64_t sub_141423fb0(struct s_141423fb0_0 *a1, void *a2, uint64_t a3, uint32_t a4)
{
    struct s_141423fb0_32 *v1;
    uint128_t v2, v3, v4, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v26, v27;
    struct s_145100c20_0 *v5;
    uint32_t v6;
    uint64_t v7;
    float v25;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint8_t local_198[72];
    uint8_t local_150[104];
    uint8_t local_d8[48];

    sub_14542ba00(local_198);
    v1 = (struct s_141423fb0_32 *)a1->f0x8_64;
    if (__builtin_expect(!!(v1->f0x60_8 == 1), 0)) {
        v3 = v1->f0x54_32;
        v2 = v1->f0x50_32;
        v4 = v1->f0x58_32;
        v5 = (struct s_145100c20_0 *)a1->f0x48_64;
        v6 = a4 | 8;
        sub_1453588a0(v5, &local_1a0);
        v7 = local_1a0;
        sub_145100c20(v5, &local_1a8);
        sub_140382200(v7, local_d8, local_1a8);
        v8 = *(uint128_t *)local_d8;
        v9 = *(uint32_u *)&local_d8[12];
        v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
        v11 = *(uint128_t *)&local_d8[16];
        v12 = *(uint128_t *)&local_d8[32];
        v13 = v_fadd32x4(v8, v8);
        v14 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
        v15 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
        v16 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
        v17 = v_shuffle32x4(v13, v13, 2, 0, 5, 7);
        v18 = v_fmuladd32x4(v15, v13, v_fmul32x4(v16, v10));
        v19 = v_fmuladd32x4(v_fneg32x4(v10), v17, v_fmul32x4(v14, v13));
        v20 = v_fmuladd32x4(v_fneg32x4(v17), v15, v_fneg32x4(v_fmuladd32x4(v14, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v22 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v20, v_shuffle32x4(v18, v19, 0, 5, 2, 3), 4, 5, 2, 3), v12), v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v18, v_shuffle32x4(v19, v20, 0, 5, 2, 3), 4, 5, 2, 3), v12), v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v19, v_shuffle32x4(v20, v18, 0, 5, 2, 3), 4, 5, 2, 3), v12), v_fmuladd32x4(v_shuffle64x2(v21, v21, 1, 3), 0x4200000042000000, v11))));
        *(uint64_u *)&local_150[76] = v22;
        *(uint32_u *)&local_150[84] = (uint32_t)(v22 >> 64);
    } else {
        v6 = a3 != 0 ? a4 : a4 | 0x10;
    }
    if ((uint8_t)sub_141424280(local_150, *(uint32_u *)&local_150[16], 210) != 0) {
        v6 = v6 | 1;
    } else if ((uint8_t)sub_141424280(local_150, *(uint32_u *)&local_150[16], 168) != 0) {
        v6 = v6 | 1;
    }
    *(uint32_u *)local_150 = 1;
    *(uint32_u *)&local_150[4] = *(uint32_u *)a2;
    *(uint32_u *)&local_150[16] = a1->f0x9c_32;
    *(uint16_u *)&local_150[14] = v6 | 0x400;
    *(uint64_u *)&local_150[96] = a3;
    v23 = sub_145100b40(a1);
    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(a1,   &v24);
    v25 = a1->f0x40_f32;
    sub_140952dd0(local_198, 0x6e33a721, ~(uint128_t)(uint32_t)-(int32_t)(v25 < 0.0f) & insert128(v23, as_u32(f32_min_x86(as_f32((uint32_t)v23) - as_f32((uint32_t)v24), v25)), 0, 32));
    v26 = ((float (*)(FD_ANYARGS))sub_145100b40)(a1, 33);
    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(a1,   &v27);
    *(float_u *)&local_150[20] = as_f32((uint32_t)v26) - as_f32((uint32_t)v27);
    return sub_140952e10(local_198, 0);
}

int8_t sub_141424280(struct s_1401651a0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint8_t v1;
    uint64_t v2;
    uint32_t local_1c;
    uint8_t local_18[16];

    local_1c = a2;
    *(uint128_t *)local_18 = 0;
    if (__builtin_expect(!!((uint8_t)sub_1401651a0(a1, &local_1c, local_18) == 0 || local_1c != 0), 1)) {
        v1 = 0;
    } else {
        v2 = sub_144dd3460(*(uint64_u *)local_18, *(uint64_u *)&local_18[8]);
        v1 = (uint32_t)v2 == a3;
    }
    return v1;
}

void sub_1414242d0(uint32_t a1, uint32_t a2, uint64_t a3, uint16_t a4)
{
    uint8_t local_28[34];

    *(uint64_u *)&local_28[24] = 0;
    *(uint32_u *)local_28 = 1;
    *(uint32_u *)&local_28[4] = a2;
    *(uint32_u *)&local_28[12] = a1;
    *(uint64_u *)&local_28[16] = a3;
    *(uint16_u *)&local_28[32] = a4;
    sub_1407c52a0(local_28, 0);
    return;
}
