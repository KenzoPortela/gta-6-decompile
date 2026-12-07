#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141629b10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1e80.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/peds/peds_140329f40.h"
#include "americas/src/sub_story/game/task/ai_1405274e0.h"
#include "americas/src/sub_story/game/audio/audio_140881a70.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/camera/camera_140a4e4b0.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/system/system_140fa8f60.h"
#include "americas/src/sub_story/game/audio/audio_140fb7a80.h"
#include "americas/src/sub_story/game/peds/peds_141230c20.h"
#include "americas/src/sub_story/game/frontend/frontend_14138ba40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1428552d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/audio/audio_144ef6380.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450021f0.h"
#include "americas/src/sub_story/game/network/network_145118ec0.h"
#include "americas/src/sub_story/game/task/ai_145252a20.h"
#include "americas/src/sub_story/game/task/ai_1452efd90.h"
#include "americas/src/sub_story/game/peds/peds_145478b60.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/streaming/streaming_145a83ea0.h"

int8_t sub_141629b10(struct s_141629b10_0 *a1, struct s_141629bb0_1 *a2)
{
    uint64_t v1;

    if ((uint8_t)sub_140fb7cc0(a1) == 0) {
        if ((uint8_t)sub_141629b60(a1->f0x9c_32, (uint16_t)a1->f0xec_32) == 0) {
            if ((uint8_t)sub_140fb7bc0(a1) == 0) {
                v1 = sub_141629bb0(a1, a2);
                return (uint8_t)v1 ^ 1;
            }
        }
    }
    return 0;
}

int32_t sub_141629b60(uint32_t a1, uint16_t a2)
{
    uint64_t rsi;
    uint32_t v1, v3;
    struct s_141629b60_32 *v2;

    if ((a2 >> 8) & 1) {
        v1 = (rsi & 0xffffffffffffff00) | 1;
    } else {
        v2 = (struct s_141629b60_32 *)sub_144eda820(a1);
        if (v2 != NULL) {
            v3 = v2->f0x14_32;
            v1 = (rsi & 0xffffffffffffff00) | 1;
            if ((uint8_t)sub_145478b60(v2->f0x10_32, v3, 1, 1, 1) != 0 || (v3 & 2) != 0) {
                return v1;
            }
        }
        v1 = 0;
    }
    return v1;
}

int32_t sub_141629bb0(struct s_141629bb0_0 *a1, struct s_141629bb0_1 *a2)
{
    uint64_t rbp;
    struct s_141629bb0_33 *v1;
    uint32_t v2, v6, v9, v10, v13;
    struct s_141629bb0_34 *v3;
    struct s_141629bb0_35 *v4;
    struct s_141629bb0_40 *v5;
    uint64_t v7;
    struct s_141629bb0_43 *v8;
    struct s_141629bb0_36 *v11;
    uint8_t v12;
    struct s_141629bb0_37 *v14;
    void *v15;
    bool v16;
    struct s_141629bb0_38 *v17;
    struct s_141629bb0_39 *v18;
    struct s_141629bb0_45 *v19;
    struct s_14138ba40_1 *v20;
    struct s_141629bb0_46 *v21;
    struct s_14138ba40_0 *v22;
    uint32_t local_7c;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];
    uint8_t local_48[24];

    v1 = (struct s_141629bb0_33 *)sub_144ef6380(a1->f0x9c_32);
    if (v1 != NULL && (v1->f0x18_8 & 0x40) != 0) {
        rbp = (rbp & 0xffffffffffffff00) | 1;
        return rbp;
    }
    if ((uint8_t)sub_141629ff0(a1, a2) != 0) {
        rbp = (rbp & 0xffffffffffffff00) | 1;
        return rbp;
    }
    v2 = a1->f0x9c_32;
    v3 = (struct s_141629bb0_34 *)sub_144fdf400(v2);
    if (v3 != NULL && (v3->f0x10_8 & 4) != 0) {
        rbp = (rbp & 0xffffffffffffff00) | 1;
        return rbp;
    }
    if ((uint8_t)sub_140fa9290(v2) != 0) {
        rbp = (rbp & 0xffffffffffffff00) | 1;
        return rbp;
    }
    if ((uint8_t)sub_140329f40(a1, 0xe4401c70) != 0) {
        rbp = (rbp & 0xffffffffffffff00) | 1;
        return rbp;
    }
    if ((uint8_t)sub_140329f40(a1, 0x10b07abf) != 0) {
        rbp = (rbp & 0xffffffffffffff00) | 1;
        return rbp;
    }
    v4 = (struct s_141629bb0_35 *)sub_144e23c00(a1->f0x9c_32);
    if (v4 != NULL) {
        v5 = (struct s_141629bb0_40 *)sub_1452efd90(v4->f0x48_32);
        if (v5 != NULL) {
            if (*(uint8_t *)(v5->f0x50_64 + 96) == 1) {
                local_68 = *(uint128_t *)((void *)a1 + 112);
                sub_144dc3790(&local_68, local_48);
                if (sub_1428582f0(v5, *(uint32_u *)&g_14a95090c, local_48) != 0) {
                    rbp = (rbp & 0xffffffffffffff00) | 1;
                    return rbp;
                }
            }
            if (((int32_t (*)(FD_ANYARGS))VCALL(a2, 3))(a2)   <= 0) {
                v6 = a2->f0x118_32;
                v7 = (uint64_t)v6 & 0x1ffff;
                if (v7 != 0x1ffff) {
                    v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
                    if (v8 != NULL) {
                        v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
                        if (((v9 >> 17) & 0x3ff) == v6 >> 22) {
                            v10 = v8->f0x30_32;
                            if ((v9 & v10) == v10) {
                                if ((uint32_t)v7 * v8->f0x8_32 + v8->f0x0_64 == (uint64_t)a1) goto L_b9;
                            }
                        }
                    }
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                local_7c = 2;
                local_78 = *(uint128_t *)((void *)a1 + 112);
                sub_144dc3790(&local_78, local_58);
                rbp = (rbp & 0xffffffffffffff00) | 1;
                if (sub_140527560(v5, local_58, &local_7c, 1) != 0) {
                    return rbp;
                }
            }
        }
    }
L_b9:
    v11 = (struct s_141629bb0_36 *)sub_141629fc0(a1->f0x9c_32);
    if (v11 != NULL && (v12 = v11->f0x7d4_8, ((((v12 & 2) == 0) | ~v12) & 1) == 0)) {
        if ((uint8_t)sub_145a83f40(a1) != 0) {
            rbp = (rbp & 0xffffffffffffff00) | 1;
            return rbp;
        }
    }
    v13 = a1->f0x9c_32;
    v14 = (struct s_141629bb0_37 *)sub_144e63d10(v13);
    v15 = *(ptr_u *)&g_14a9e88d0;
    v16 = v14 == NULL;
    if (!v16 && *(uint8_t *)(v15 + 116) != 0) {
        if ((uint8_t)sub_140a3cda0(v14) != 0) {
            rbp = v13;
            rbp = (rbp & 0xffffffffffffff00) | 1;
            return rbp;
        }
    }
    v17 = (struct s_141629bb0_38 *)sub_144dd7540(v13);
    if (v17 != NULL && (v17->f0x10_8 & 0x20) != 0) {
        v18 = (struct s_141629bb0_39 *)v17->f0x898_64;
    } else {
        v18 = NULL;
    }
    if (v16 || v18 != NULL) {
        if (v18 == NULL) goto L_b18;
    } else {
        v18 = (struct s_141629bb0_39 *)sub_1450021f0(v14->f0x234_32, v14->f0xb30_32);
        if (v18 == NULL) {
            if ((v14->f0xb79_8 & 8) == 0) goto L_b18;
            v18 = (struct s_141629bb0_39 *)sub_1450021b0(v14->f0x688_64);
            if (v18 == NULL) goto L_b18;
        }
        if (v18->f0x30_8 != 2) goto L_b18;
    }
    if (sub_144eb3750(v18->f0x9c_32) != (uint64_t)a1) {
        if ((uint8_t)sub_1451190e0(*(uint32_u *)(v18->f0x20_64 + 92)) != 0 && *(uint8_t *)(v15 + 121) != 0) {
            rbp = v13;
            rbp = (rbp & 0xffffffffffffff00) | 1;
            return rbp;
        }
        if (*(uint8_t *)(v15 + 118) != 1) goto L_b18;
    } else if (*(uint8_t *)(v15 + 117) != 1) goto L_b18;
    if ((uint8_t)(v18->f0xfa_8 - 12) <= 2) {
        rbp = v13;
        rbp = (rbp & 0xffffffffffffff00) | 1;
        return rbp;
    }
L_b18:
    if (v16 || *(uint8_t *)(v15 + 119) == 0) {
        rbp = 0;
        return rbp;
    }
    if (a2->f0x15c_8 == 2) {
        rbp = 0;
        return rbp;
    }
    v19 = (struct s_141629bb0_45 *)sub_144f3a220(a2->f0x100_32);
    if (v19 == NULL) {
        rbp = 0;
        return rbp;
    }
    v20 = (struct s_14138ba40_1 *)sub_1450021f0(v14->f0x234_32, v14->f0xb30_32);
    if (v20 == NULL) {
        rbp = 0;
        return rbp;
    }
    v21 = (struct s_141629bb0_46 *)sub_144e63d10(v19->f0x9c_32);
    if (v21 == NULL) {
        v22 = NULL;
    } else {
        v22 = (struct s_14138ba40_0 *)sub_1450021f0(v21->f0x234_32, v21->f0xb30_32);
    }
    if ((uint8_t)sub_14138ba40(v22, v20) == 0) {
        rbp = 1;
        return rbp;
    }
    rbp = *(uint8_t *)(v15 + 120);
    return rbp;
}

void *sub_141629fc0(uint32_t a1)
{
    struct s_141629fc0_32 *v1;

    v1 = (struct s_141629fc0_32 *)sub_145252a20(a1);
    if (v1 == NULL || v1->f0x8a6_8 == 0) {
        v1 = NULL;
    }
    return (void *)v1;
}

int8_t sub_141629ff0(struct s_141629ff0_0 *a1, struct s_141629ff0_1 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_141629ff0_32 *v3;
    struct s_144f01450_0 *v6;
    struct s_141629ff0_33 *v7;
    uint8_t local_a[2];

    if (a2->f0x15c_8 == 6) {
        return 0;
    }
    if ((a2->f0xe2_8 & 0x40) != 0) {
        return 0;
    }
    v1 = a2->f0x118_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return 0;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return 0;
    }
    if ((uint32_t)v2 * v3->f0x8_32 + v3->f0x0_64 != (uint64_t)a1) {
        return 0;
    }
    v6 = (struct s_144f01450_0 *)sub_144f013e0(a1->f0x9c_32);
    if (v6 == NULL) {
        return 0;
    }
    sub_140133280(local_a, 1, 1);
    v7 = (struct s_141629ff0_33 *)sub_144f01450(v6);
    if (v7 != NULL && *(uint64_u *)(v7->f0xfb8_64 + 56) != 0) {
        if ((uint8_t)sub_140afa4e0(v7) == 0) {
            if ((uint8_t)sub_14162a100(v7) == 0) {
                sub_140133500(*(uint8_t *)local_a, *(uint8_t *)&local_a[1]);
                return 1;
            }
        }
    }
    sub_140133500(*(uint8_t *)local_a, *(uint8_t *)&local_a[1]);
    return 0;
}

int8_t sub_14162a100(struct s_14162a100_0 *a1)
{
    if ((uint8_t)sub_1400b1e80(*(uint64_u *)(a1->f0xfb8_64 + 56)) != 0) {
        if (sub_144f3ae20(a1->f0xfa4_32, a1->f0xfa8_64) == 0) {
            return 1;
        }
    }
    return sub_144f3add0(a1, 12);
}
