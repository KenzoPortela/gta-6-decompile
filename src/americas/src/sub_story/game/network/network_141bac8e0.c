#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141bac8e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_140038190.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/audio/audio_1400583f0.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/physics/physics_14016a100.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/scene/scene_1402e94b0.h"
#include "americas/src/sub_story/game/network/network_140302820.h"
#include "americas/src/sub_story/game/system/system_1408bd070.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/renderer/renderer_140ca9010.h"
#include "americas/src/sub_story/game/network/network_140d50010.h"
#include "americas/src/sub_story/game/network/network_140dcac40.h"
#include "americas/src/sub_story/game/system/system_140f455a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/renderer/renderer_141180580.h"
#include "americas/src/sub_story/game/audio/audio_141564c90.h"
#include "americas/src/sub_story/game/task/ai_14178f6b0.h"
#include "americas/src/sub_story/game/system/system_141b51600.h"
#include "americas/src/sub_story/game/scene/scene_141fdb1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14336d9f0.h"
#include "americas/src/sub_story/game/camera/camera_14337e450.h"
#include "americas/src/sub_story/game/renderer/renderer_1439df950.h"
#include "americas/src/sub_story/game/renderer/renderer_144057690.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e737c0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/task/ai_144f11d80.h"
#include "americas/src/sub_story/game/audio/audio_144f205d0.h"
#include "americas/src/sub_story/game/scene/scene_144f54ee0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/audio/audio_145025b00.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/renderer/renderer_145230160.h"
#include "americas/src/sub_story/game/renderer/renderer_14528ee90.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b5490.h"
#include "americas/src/sub_story/game/network/network_145810bd0.h"
#include "americas/src/sub_story/game/network/network_14589bca0.h"
#include "americas/src/sub_story/game/network/network_14589bde0.h"
#include "americas/src/sub_story/game/task/ai_14589c200.h"

void sub_141bac8e0(void)
{
    uint64_t r8;
    uint16_t v1, v8, v13, v16, v18;
    uint32_t v2, v3, v15;
    uint64_t v4, v9, v10, v11, v19;
    v256_t v5, v6, v20, v21;
    void *v7, *v14, *v17;
    bool v12;
    uint8_t local_78[96];

    *(uint64_u *)local_78 = 0x1ffff0001ffff;
    *(uint32_u *)&local_78[8] = 0;
    *(uint32_u *)&local_78[48] = 0x1ffff;
    *(uint32_u *)&local_78[56] = 0;
    *(uint64_u *)&local_78[64] = 0;
    *(uint32_u *)&local_78[72] = 0xffffff;
    for (;;) {
        v1 = *(uint16_u *)&g_14a9b05aa;
        if (__builtin_expect(!!(v1 != 0xffff), 1)) {
            v2 = *(uint32_u *)&g_14a9b05a4;
            v3 = v2 * v1;
            v4 = *(uint64_u *)&g_14a9b0598 + v3;
            v5 = *(v256_u *)(v4 + 32);
            v6 = *(v256_u *)(v4 + 64);
            v7 = *(ptr_u *)&g_14a9b05b0;
            *(v256_u *)local_78 = *(v256_u *)v4;
            *(v256_u *)&local_78[32] = v5;
            *(v256_u *)&local_78[64] = v6;
            v8 = *(uint16_u *)(v7 + ((uint64_t)v1 << 1));
            v9 = (uint64_t)(uint16_t)(v3 / v2) << 32;
            v10 = *(uint64_u *)&g_14a9b0590;
            for (;;) {
                *(uint16_u *)v4 = (uint16_t)(v10 >> 32);
                v11 = atomic_cas64((uint64_t)&g_14a9b0590, v10, (uint32_t)(v10 + 1) | (((v10 & 0xffff000000000000) | v9) + 0x1000000000000));
                v12 = v10 == v11;
                if (v10 != v11) {
                    v10 = v12 ? v10 : v11;
                } else {
                    break;
                }
            }
        } else {
            v13 = atomic_xchg16((uint64_t)&g_14a9b05a8, 0xffff);
            if (v13 == 0xffff) {
                return;
            }
            v14 = *(ptr_u *)&g_14a9b05b0;
            v15 = v13;
            v16 = 0xffff;
            for (;;) {
                v17 = v14 + ((uint64_t)(uint16_t)v15 << 1);
                v18 = *(uint16_u *)v17;
                *(uint16_u *)v17 = v16;
                if (v18 != 0xffff) {
                    v16 = v15;
                    v15 = v18;
                } else {
                    break;
                }
            }
            *(uint16_u *)&g_14a9b05aa = v15;
            v19 = *(uint64_u *)&g_14a9b0598 + (uint16_t)v15 * *(uint32_u *)&g_14a9b05a4;
            v20 = *(v256_u *)(v19 + 32);
            v21 = *(v256_u *)(v19 + 64);
            *(v256_u *)local_78 = *(v256_u *)v19;
            *(v256_u *)&local_78[32] = v20;
            *(v256_u *)&local_78[64] = v21;
            v8 = *(uint16_u *)v17;
            sub_1454b5490(&g_14a9b0590, (uint16_t)v15);
        }
        *(uint16_u *)&g_14a9b05aa = v8;
        sub_141baca80(local_78);
        r8 = __clobbered_r8;
    }
}

void sub_141baca80(struct s_141baca80_0 *a1)
{
    int32_t v1, v2, v5, v6, v7, v10, v11, v15, v18, v20, v21, v23, v36, v37, v44, v45, v48;
    struct s_141baca80_33 *v3;
    struct s_141baca80_32 *v4;
    struct s_141baca80_35 *v8;
    struct s_141baca80_34 *v9;
    uint64_t v12, v22, v25, v27, v28, v29, v30, v32, v39, v43, v49, v50, v54, v55, v56;
    struct s_14108b5d0_0 *v13;
    uint16_t v14;
    bool v16, v31;
    struct s_141baca80_36 *v17;
    struct s_141baca80_40 *v19;
    void *v24, *v51, *v52;
    struct s_141baca80_37 *v26;
    uint128_t v33, v34, v38, v53;
    float v35, v40;
    uint8_t v41, v57;
    struct s_141baca80_38 *v42;
    struct s_14504fd40_0 *v46;
    struct s_141baca80_39 *v47;
    uint8_t local_1b0[32];
    uint32_t local_18c;
    uint128_t local_188;
    uint8_t local_178[80];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[64];
    uint8_t local_a8[73];

    v1 = a1->f0x34_32;
    if (v1 == 23) {
        sub_14589c200(a1); return;
    }
    v2 = a1->f0x0_32;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = *(ptr_u *)&g_14abb6918;
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = NULL;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = NULL;
        } else {
            v3 = (struct s_141baca80_33 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
        }
    }
    v7 = a1->f0x4_32;
    if (v7 == 0x1ffff) {
        v8 = NULL;
    } else {
        v9 = *(ptr_u *)&g_14abb6918;
        v10 = v7 & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        if ((~v11 & v9->f0x30_32) != 0) {
            v8 = NULL;
        } else if ((v11 & 0x7fe0000) != (v7 & 0xfffe0000)) {
            v8 = NULL;
        } else {
            v8 = (struct s_141baca80_35 *)(v10 * v9->f0x8_32 + v9->f0x0_64);
        }
    }
    v12 = sub_141bad0e0(v1);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return;
    }
    if ((uint32_t)v12 == -1) {
        return;
    }
    v13 = (struct s_14108b5d0_0 *)sub_14528ee90(v3->f0x9c_32);
    if (v13 == NULL) {
        return;
    }
    if ((uint8_t)sub_1408bd070(v3) != 0) {
        return;
    }
    v14 = a1->f0x48_16;
    v15 = v1 - 15;
    if (v14 == 0xffff) {
        *(uint32_u *)local_1b0 = 0;
        *(uint16_u *)&local_1b0[4] = 0xffff;
    } else {
        *(uint64_u *)local_178 = a1->f0x40_64;
        *(uint16_u *)&local_178[8] = v14;
        *(uint32_u *)&local_178[10] = a1->f0x4a_32;
        *(uint16_u *)&local_178[14] = a1->f0x4e_16;
        VCALL(v3, 33)(v3, local_1b0, local_178);
    }
    *(uint16_u *)&local_1b0[6] = a1->f0x50_16;
    sub_141bad100(v3);
    v16 = v15 < 8;
    if (__builtin_expect(!!(v16), 0)) {
        if ((uint8_t)sub_14589bca0(v13, (uint32_t)v12) == 0) {
            return;
        }
        v17 = (struct s_141baca80_36 *)sub_141bade10(a1->f0x38_32);
    } else {
        if ((uint8_t)sub_141bad3c0(v13, v3, *(uint64_u *)local_1b0) == 0) {
            return;
        }
        v18 = a1->f0x30_32;
        if (__builtin_expect(!!(v18 != 0x1ffff), 0)) {
            v20 = v18 & 0x1ffff;
            v19 = *(ptr_u *)&g_14abbe940;
            v21 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2));
            if ((v18 ^ v21) > 0x1ffff) {
                v22 = 0;
            } else {
                v23 = v19->f0x30_32;
                if ((v21 & v23) != v23) {
                    v22 = 0;
                } else {
                    v24 = (void *)v19->f0x0_64;
                    if (v24 == NULL) {
                        v22 = 0;
                    } else {
                        v22 = *(uint32_u *)(v24 + v20 * v19->f0x8_32 + 4448);
                    }
                }
            }
        } else {
            v22 = 0;
        }
        v17 = (struct s_141baca80_36 *)sub_141bad2e0(v22, (uint32_t)v12);
    }
    if (v17 == NULL) {
        return;
    }
    v25 = sub_14108c640(v17->f0x50_32);
    v26 = (struct s_141baca80_37 *)v3->f0x20_64;
    *(uint64_u *)&local_1b0[24] = v25;
    v27 = sub_144f54fa0(v26->f0x288_32);
    if (v27 == 0) {
        return;
    }
    v28 = sub_144f205d0(*(uint32_u *)v27);
    if (v28 == 0) {
        return;
    }
    v29 = *(uint64_u *)&g_14ab4e7c0;
    v30 = (uint64_t)(uint32_t)v29 * 0x5cdcfaa7 + (v29 >> 32);
    *(uint64_u *)&g_14ab4e7c0 = v30;
    if ((float)(int32_t)((uint32_t)v30 & 0x7fffff) * 1.1920929e-7f > v17->f0x0_f32) {
        return;
    }
    *(uint64_u *)&local_1b0[16] = v28;
    v31 = v8 == NULL;
    if (v31) {
        local_128 = *(uint128_t *)((void *)v3 + 112);
        sub_144dc3790(&local_128, &local_188);
    } else {
        v32 = sub_144e238f0(v8->f0x9c_32);
        local_118 = *(uint128_t *)((void *)v3 + 112);
        sub_144dc3790(&local_118, &local_188);
        if ((uint8_t)v32 != 0) {
            *(uint32_u *)&local_1b0[12] = (v32 & 0xffffffffffffff00) | 1;
            goto L_b27;
        }
    }
    v33 = local_188;
    *(uint32_u *)&local_1b0[12] = 0;
    local_f8 = v33;
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(&local_f8, 0,   &v34);
    v35 = v17->f0x40_f32;
    if (as_f32((uint32_t)v34) > v35 * v35) {
        return;
    }
L_b27:
    v36 = v17->f0x10_32;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 81))(v3)   == 0) {
        return;
    }
    sub_14006e840(VCALL(v3, 21)(v3), local_178, v36);
    if (*(uint8_t *)local_178 == 0) {
        return;
    }
    v37 = *(uint32_u *)&local_178[4];
    if (v37 == -1) {
        return;
    }
    sub_145025b00(local_e8, v3, v37, 0, 0, 1);
    v38 = *(uint128_t *)&local_e8[48];
    local_18c = 0;
    local_108 = v38;
    v39 = sub_1402e94b0(v3, &local_108, &local_18c);
    v40 = as_f32(local_18c);
    v41 = (v40 > 0.0f) & (uint8_t)v39;
    v42 = (struct s_141baca80_38 *)sub_144dd7540(v3->f0x9c_32);
    if (v42 != NULL || v41 != 0) {
        if (v41 != 0) {
            v43 = 8;
        } else if ((v42->f0x10_8 & 0x20) == 0) {
            v43 = 4;
        } else {
            v43 = 12;
        }
    } else {
        v43 = 4;
    }
    v44 = *(uint32_u *)((void *)v17 + v43);
    if (v44 == 0) {
        return;
    }
    v45 = v3->f0xa0_32;
    *(uint32_u *)local_178 = v44;
    *(ptr_u *)&local_178[8] = v3;
    *(uint32_u *)&local_178[16] = v37;
    *(uint128_t *)&local_178[32] = *(uint128_t *)((void *)v17 + 32);
    *(uint128_t *)&local_178[48] = *(uint128_t *)((void *)v17 + 48);
    *(uint32_u *)&local_178[64] = v45;
    v46 = *(ptr_u *)&g_14ab56e38;
    *(float_u *)&local_178[68] = *(float_u *)&g_14a9b0524 * v17->f0x44_f32;
    v47 = (struct s_141baca80_39 *)sub_14504fd40(v46);
    if (v47 == NULL) {
        v48 = 0;
    } else if ((uint8_t)sub_144e737c0(v47->f0x70_64, v47->f0x78_64, 2) != 0) {
        v48 = 0x3f800000;
    } else {
        v48 = 0;
    }
    *(uint32_u *)&local_178[72] = v48;
    *(float_u *)&local_178[76] = 1.0f - as_f32((uint32_t)sub_144e8f130(v40, v17->f0x48_32, v17->f0x4c_32));
    sub_141bad1e0(local_178);
    v49 = *(uint64_u *)&g_14ab4e7c0;
    v50 = (uint64_t)(uint32_t)v49 * 0x5cdcfaa7 + (v49 >> 32);
    *(uint64_u *)&g_14ab4e7c0 = v50;
    if (v17->f0x54_f32 >= (float)(int32_t)((uint32_t)v50 & 0x7fffff) * 1.1920929e-7f) {
        sub_141564c90(v3, v17->f0x58_32, 0.0, 1.0f, 0, 0, 0);
    }
    if (v31) {
        return;
    }
    v51 = (void *)a1 + 32;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v51 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        v52 = (void *)a1 + 16;
        v53 = v_fcmp_olt32x4(*(uint128_u *)v52 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000));
        if (!v16) {
            if (((uint8_t)movemask32x4(v53) & 7) == 7) {
                v54 = *(uint64_u *)&local_1b0[24];
                v55 = *(uint64_u *)&local_1b0[16];
                *(ptr_u *)local_a8 = v3;
                *(uint64_u *)&local_a8[16] = v54;
                *(ptr_u *)&local_a8[8] = v8;
                *(uint64_u *)&local_a8[24] = v55;
                v56 = *(uint64_u *)local_1b0;
                v57 = *(uint32_u *)&local_1b0[12];
                *(uint128_t *)&local_a8[48] = *(uint128_t *)v51;
                *(uint128_t *)&local_a8[32] = *(uint128_t *)v52;
                *(uint8_t *)&local_a8[72] = v57;
                *(uint64_u *)&local_a8[64] = v56;
                sub_14589bde0(local_a8);
            }
        }
    }
    return;
}

int32_t sub_141bad0e0(uint32_t a1)
{
    uint32_t v1;

    if (a1 > 22) {
        v1 = 0xffffffff;
    } else {
        v1 = *(uint32_u *)(g_1463fa5ec + ((uint64_t)a1 << 2));
    }
    return v1;
}

void sub_141bad100(void *a1)
{
    uint32_t v1, v4;
    uint64_t v2, v5, v6, v7, v8;
    struct s_141bad100_32 *v3;
    struct s_141bad100_33 *v9;

    sub_140004b40(&g_1499f6f48);
    v1 = *(uint32_u *)&g_1499f6f38;
    if (v1 == 0) {
        sub_145810bd0(&g_1499f6f30);
        v2 = *(uint32_u *)&g_1499f6f38;
    } else {
        v3 = *(ptr_u *)(*(uint64_u *)&g_1499f6f30 + ((uint64_t)((uint32_t)(uint64_t)a1 % v1) << 3));
        for (; v3 != NULL; v3 = v3->f0x10_64) {
            if (v3->f0x0_64 == (uint64_t)a1) {
                sub_144d9dab0(&g_1499f6f48); return;
            }
        }
        v2 = v1;
    }
    v4 = *(uint32_u *)&g_1499f6f40 + 1;
    *(uint32_u *)&g_1499f6f40 = v4;
    if (__builtin_expect(!!(v4 == (uint32_t)v2 && *(uint8_t *)&g_1499f6f47 != 0), 0)) {
        v5 = sub_1400f6200(v2);
        sub_14337e450((uint32_t)v5);
        v2 = *(uint32_u *)&g_1499f6f38;
    }
    v6 = (uint64_t)((uint32_t)(uint64_t)a1 % (uint32_t)v2) << 3;
    v7 = *(uint64_u *)&g_1499f6f30 + v6;
    v8 = *(uint64_u *)v7;
    v9 = (struct s_141bad100_33 *)sub_144f97130(24);
    if (v9 != NULL) {
        v9->f0x0_64 = (uint64_t)a1;
        v9->f0x8_8 = 0;
        v9->f0x10_64 = v8;
    }
    *(ptr_u *)v7 = v9;
    *(uint8_t *)(*(uint64_u *)(*(uint64_u *)&g_1499f6f30 + v6) + 8) = 1;
    sub_144d9dab0(&g_1499f6f48); return;
}

void sub_141bad1e0(struct s_141bad1e0_0 *a1)
{
    struct s_141bad1e0_32 *v1;
    float v2;
    uint32_t v3;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_141bad1e0_32 *)sub_14108d5b0(a1->f0x0_32, 0);
    if (v1 == NULL) {
        return;
    }
    sub_144e90590(v1, a1->f0x8_64, a1->f0x10_32, 0, 0);
    local_38 = *(uint128_t *)((void *)a1 + 32);
    sub_140d507d0(v1, &local_38);
    local_28 = *(uint128_t *)((void *)a1 + 48);
    sub_141180580(v1, &local_28);
    v2 = a1->f0x44_f32;
    v1->f0x35c_32 = (uint32_t)~(int32_t)-(int32_t)(v2 < 0.0f) & as_u32(f32_min_x86(50.0f, v2));
    sub_144e90390(v1, 0x122ac9f4, a1->f0x48_32);
    sub_144e90390(v1, 0xbca972d6, a1->f0x4c_32);
    sub_144e90390(v1, 0xcb9785a6, insert128(0x3f800000, as_u32(1.0f - a1->f0x4c_f32), 0, 32));
    v3 = a1->f0x40_32;
    sub_1452303e0(v1, v3);
    v1->f0x400_8 = 1;
    v1->f0x424_32 = v3;
    sub_140b6c9d0(v1); return;
}

void *sub_141bad2e0(uint32_t a1, uint32_t a2)
{
    struct s_141bad2e0_32 *v1;
    uint16_t v2;
    struct s_141bad2e0_33 *v3, *v7;
    uint64_t v4, v6, v8, v12;
    uint32_t v5, v10, v14;
    void *v9, *v11, *v13;
    uint32_t local_14;

    v1 = (struct s_141bad2e0_32 *)sub_144057690(a1);
    if (v1 == NULL) {
        v1 = (struct s_141bad2e0_32 *)sub_144057690(0x70627cf8);
        if (v1 == NULL) {
            return NULL;
        }
    }
    sub_1439e3ea0(&local_14, a2);
    v2 = v1->f0x10_16;
    v3 = (struct s_141bad2e0_33 *)v1->f0x8_64;
    if (v2 == 0) {
        v4 = 0;
    } else {
        v5 = local_14;
        v6 = v2;
        v7 = v3;
        do {
            v8 = v6 >> 1;
            v9 = (void *)v7 + (v8 << 4);
            v10 = *(uint32_u *)v9;
            v6 = v10 >= v5 ? v8 : ~v8 + v6;
            v7 = (struct s_141bad2e0_33 *)(v10 < v5 ? (uint64_t)v9 + 16 : (uint64_t)v7);
        } while ((int64_t)v6 > 0);
        if ((uint64_t)v7 == ((uint32_t)v2 << 4) + (uint64_t)v3 || v7->f0x0_32 != v5) {
            v4 = v2;
        } else {
            v11 = (void *)v7->f0x8_64;
            if (v11 != NULL) {
                return v11;
            }
            v4 = v2;
        }
    }
    do {
        v12 = v4 >> 1;
        v13 = (void *)v3 + (v12 << 4);
        v14 = *(uint32_u *)v13;
        v4 = v14 > 0xe4df46d4 ? v12 : ~v12 + v4;
        v3 = (struct s_141bad2e0_33 *)(v14 < 0xe4df46d5 ? (uint64_t)v13 + 16 : (uint64_t)v3);
    } while ((int64_t)v4 > 0);
    return (void *)v3->f0x8_64;
}

int32_t sub_141bad3c0(struct s_14108b5d0_0 *a1, struct s_141bad3c0_1 *a2, uint64_t a3)
{
    struct s_141bad3c0_32 *v1;
    struct s_141bade80_0 *v2;
    uint32_t v3, v4, v6, v8, v14, v15;
    void *v5, *v11, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31,
        *v32, *v33;
    uint64_t v7, v9, v10, v12, v13, v16, v17;
    uint8_t local_8c[12];
    uint64_t local_80;
    uint8_t local_78[4];
    uint32_t local_74;
    uint8_t local_70[17];
    uint8_t local_58[16];

    if (__builtin_expect(!!((uint8_t)sub_14108b5d0(a1, a2, a3) != 0), 1)) {
        return 0;
    }
    v1 = (struct s_141bad3c0_32 *)sub_1450f21c0(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_141bade80_0 *)v1->f0x28_64;
    if (v2 == NULL) {
        return 0;
    }
    sub_140302820(&local_74, a3);
    v3 = local_74;
    *(uint128_t *)local_58 = 0;
    sub_141bade80(v2, v3, local_58);
    v4 = *(uint32_u *)local_58;
    v5 = *(ptr_u *)&local_58[8];
    v6 = v4 << 4;
    if (v6 == 0) {
        v7 = 0;
    } else {
        v7 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)((uint32_t)v7 >> 4) * 80 + ((uint32_t)v7 & 0xf)))) break;
            v8 = (uint32_t)v7 + 1;
            if (v6 == v8) {
                v7 = v6;
                break;
            }
            v7 = v8;
        }
    }
    v9 = (uint64_t)v6 * 5;
    v10 = (uint64_t)((uint32_t)v7 >> 4) * 80 + ((uint64_t)((uint32_t)v7 & 0xf) << 2);
    if (v10 != v9) {
        v11 = (void *)a1 + 664;
        *(uint64_u *)&local_8c[4] = v9 + 16;
        v12 = v10 + 16;
        do {
            sub_14016a100(&local_80, a2, *(uint32_u *)(v5 + v12));
            v13 = sub_140b6e8e0(a2, local_80, local_78);
            if ((uint32_t)v13 != -1) {
                *(uint32_u *)local_8c = v13;
                sub_141bad750(v11, local_70, local_8c);
                if (*(uint8_t *)&local_70[16] == 1) {
                    v14 = *(uint32_u *)&local_70[12];
                    *(uint32_u *)((uint64_t)(v14 >> 4) * 80 + *(uint64_u *)local_70 + ((uint64_t)(v14 & 0xf) << 2) + 16) = v13;
                }
                sub_141bad6f0(a2, (uint32_t)v13);
                sub_141bad930(a2, (uint32_t)v13);
                sub_141bad6b0(a2->f0x9c_32, (uint32_t)v13);
            }
            if ((uint32_t)v7 == v6) {
                v15 = v6;
                goto continue_b23;
            }
            v15 = (uint32_t)v7 + 1;
            for (;;) {
                if (__builtin_expect(!!(v15 >= v6), 0)) {
                    if (v15 == v6) {
                        v15 = v6;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v15 >> 4) * 80 + (v15 & 0xf)))) break;
                v15 = v15 + 1;
            }
        continue_b23:
            v7 = v15;
            v12 = (uint64_t)(v15 >> 4) * 80 + ((uint64_t)(v15 & 0xf) << 2) + 16;
        } while (v12 != *(uint64_u *)&local_8c[4]);
    }
    if (v4 != 0) {
        v17 = 0;
        v16 = ((uint64_t)v4 << 4) + ((uint64_t)v4 << 6);
        do {
            v18 = v5 + v17;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v18)), 0)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v18 + 1;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v19)), 0)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v18 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = v18 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = v18 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = v18 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = v18 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = v18 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = v18 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = v18 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = v18 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = v18 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = v18 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = v18 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = v18 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = v18 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v17 = v17 + 80;
        } while (v16 != v17);
    }
    if (v5 != NULL) {
        sub_144d9c130(v5);
    }
    return (v7 & 0xffffffffffffff00) | 1;
}

void sub_141bad6b0(uint32_t a1, uint32_t a2)
{
    struct s_141bad6b0_32 *v1;

    v1 = (struct s_141bad6b0_32 *)sub_140dcade0(a1);
    if (v1 != NULL) {
        sub_14178f6b0(v1->f0x10_8, a2, 0, -1.0f, 0xffffffff);
    }
    return;
}

void sub_141bad6f0(void *a1, uint32_t a2)
{
    uint32_t local_3c;
    uint64_t local_38;
    uint8_t local_30[16];
    uint8_t local_20[32];

    local_3c = a2;
    local_38 = (uint64_t)a1;
    *(ptr_u *)local_30 = &local_38;
    *(ptr_u *)&local_30[8] = &local_3c;
    *(ptr_u *)local_20 = local_30;
    *(ptr_u *)&local_20[8] = (void *)sub_143373fb0;
    *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_144f11d80(local_20);
    return;
}

void sub_141bad750(struct s_141bad750_0 *a1, struct s_141bad750_1 *a2, void *a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v27, v28, v29;
    void *v7, *v10, *v26;
    uint8_t v8;
    uint128_t v11;

    for (;;) {
        v1 = a1->f0x0_32;
        if (__builtin_expect(!!(v1 != 0), 1)) {
            v2 = *(uint32_u *)a3;
            v3 = v1 - 1;
            v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
            v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
            v6 = (v5 >> 16) ^ v5;
            v7 = (void *)a1->f0x8_64;
            v8 = (uint8_t)v6 & 0x7f;
            v9 = (v6 >> 7) & v3;
            for (;;) {
                v10 = v7 + (uint64_t)v9 * 80;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = (uint16_t)v12;
                    for (;;) {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(v10 + ((uint64_t)v14 << 2) + 16) == v2) {
                            v16 = v14 | (v9 << 4);
                            v15 = v1 << 4;
                            if (__builtin_expect(!!(v16 == v15), 1)) {
                                v17 = v15;
                            } else {
                                v18 = v16;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v18 >> 4) * 80 + (v18 & 0xf)))) {
                                        v17 = v18;
                                        goto L_b19;
                                    }
                                    v19 = v18 + 1;
                                    v18 = v19;
                                } while (v15 != v18);
                                v17 = v15;
                            }
                        L_b19:
                            a2->f0x8_32 = v15;
                            a2->f0xc_32 = v17;
                            a2->f0x10_8 = 0;
                            a2->f0x0_64 = (uint64_t)v7;
                            return;
                        }
                        v20 = (v13 - 1) & v13;
                        if (v20 == 0) break;
                        v13 = v20;
                    }
                }
                v21 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v21 != 0) break;
                v9 = (v9 + 1) & v3;
            }
            v22 = a1->f0x4_32;
            if (v22 == v1 * 1392 / 100) {
                v23 = v22;
                goto continue_b21;
            }
            v24 = ctz32(v21);
            *(uint8_t *)(v10 + v24) = v8;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v25 = (v9 << 4) | v24;
            v26 = (void *)a1->f0x8_64;
            v27 = a1->f0x0_32 << 4;
            if (v25 == v27) {
                v28 = v25;
            } else {
                v28 = v25;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)(v28 >> 4) * 80 + (v28 & 0xf)))) break;
                    v29 = v28 + 1;
                    if (v27 == v29) {
                        v28 = v27;
                        break;
                    }
                    v28 = v29;
                }
            }
            a2->f0x0_64 = (uint64_t)v26;
            a2->f0x8_32 = v27;
            a2->f0xc_32 = v28;
            a2->f0x10_8 = 1;
            break;
        }
        v23 = 0;
    continue_b21:
        sub_141fdb1f0(a1, v23 << 1);
    }
    return;
}

void sub_141bad930(struct s_140b6e8e0_0 *a1, uint32_t a2)
{
    uint64_t v1, v3, v12, v14, v15, v19, v20, v23, v24, v26, v27, v29, v35;
    int32_t v2, v5, v6, v22, v25, v30;
    struct s_141bad930_32 *v4;
    int32_t v7, v13;
    v256_t v8, v9, v10, v11, v16, v17, v18, v33, v34;
    uint8_t v21;
    bool v28, v37;
    uint16_t v31, v36;
    void *v32;
    uint8_t local_f48[43];
    uint8_t local_f18[112];
    uint8_t local_ea8[92];
    uint8_t local_e48[3588];

    *(uint64_u *)local_f18 = 0x1ffff0001ffff;
    *(uint64_u *)local_e48 = 0x1ffff0001ffff;
    *(uint64_u *)&local_e48[104] = 0xffffffff00000000;
    *(uint64_u *)&local_e48[112] = 0x1ffff0001ffff;
    *(uint64_u *)&local_e48[216] = 0xffffffff00000000;
    *(uint64_u *)&local_e48[224] = 0x1ffff0001ffff;
    *(uint64_u *)&local_e48[328] = 0xffffffff00000000;
    *(uint64_u *)&local_e48[336] = 0x1ffff0001ffff;
    *(uint64_u *)&local_e48[440] = 0xffffffff00000000;
    *(uint64_u *)&local_e48[448] = 0x1ffff0001ffff;
    *(uint64_u *)&local_e48[552] = 0xffffffff00000000;
    *(uint64_u *)&local_e48[560] = 0x1ffff0001ffff;
    *(uint64_u *)&local_e48[664] = 0xffffffff00000000;
    *(uint64_u *)&local_e48[672] = 0x1ffff0001ffff;
    *(uint64_u *)&local_e48[776] = 0xffffffff00000000;
    *(uint64_u *)&local_e48[784] = 0x1ffff0001ffff;
    *(uint64_u *)&local_e48[888] = 0xffffffff00000000;
    *(uint64_u *)&local_e48[896] = 0x1ffff0001ffff;
    *(uint64_u *)&local_e48[1000] = 0xffffffff00000000;
    *(uint64_u *)&local_e48[1008] = 0x1ffff0001ffff;
    *(uint64_u *)&local_e48[1112] = 0xffffffff00000000;
    *(uint64_u *)&local_e48[1120] = 0x1ffff0001ffff;
    *(uint64_u *)&local_e48[1224] = 0xffffffff00000000;
    *(uint64_u *)&local_e48[1232] = 0x1ffff0001ffff;
    *(uint64_u *)&local_e48[1336] = 0xffffffff00000000;
    *(uint64_u *)&local_e48[1344] = 0x1ffff0001ffff;
    *(uint64_u *)&local_e48[1448] = 0xffffffff00000000;
    *(uint64_u *)&local_e48[1456] = 0x1ffff0001ffff;
    *(uint64_u *)&local_e48[1560] = 0xffffffff00000000;
    *(uint64_u *)&local_e48[1568] = 0x1ffff0001ffff;
    *(uint64_u *)&local_e48[1672] = 0xffffffff00000000;
    *(uint64_u *)&local_e48[1680] = 0x1ffff0001ffff;
    *(uint64_u *)&local_e48[1784] = 0xffffffff00000000;
    *(uint64_u *)&local_e48[1792] = 0x1ffff0001ffff;
    *(uint64_u *)&local_e48[1896] = 0xffffffff00000000;
    *(uint64_u *)&local_e48[1904] = 0x1ffff0001ffff;
    *(uint64_u *)&local_e48[2008] = 0xffffffff00000000;
    *(uint64_u *)&local_e48[2016] = 0x1ffff0001ffff;
    *(uint64_u *)&local_e48[2120] = 0xffffffff00000000;
    *(uint64_u *)&local_e48[2128] = 0x1ffff0001ffff;
    *(uint64_u *)&local_e48[2232] = 0xffffffff00000000;
    *(uint64_u *)&local_e48[2240] = 0x1ffff0001ffff;
    *(uint64_u *)&local_e48[2344] = 0xffffffff00000000;
    *(uint64_u *)&local_e48[2352] = 0x1ffff0001ffff;
    *(uint64_u *)&local_e48[2456] = 0xffffffff00000000;
    *(uint64_u *)&local_e48[2464] = 0x1ffff0001ffff;
    *(uint64_u *)&local_e48[2568] = 0xffffffff00000000;
    *(uint64_u *)&local_e48[2576] = 0x1ffff0001ffff;
    *(uint64_u *)&local_e48[2680] = 0xffffffff00000000;
    *(uint64_u *)&local_e48[2688] = 0x1ffff0001ffff;
    *(uint64_u *)&local_e48[2792] = 0xffffffff00000000;
    *(uint64_u *)&local_e48[2800] = 0x1ffff0001ffff;
    *(uint64_u *)&local_e48[2904] = 0xffffffff00000000;
    *(uint64_u *)&local_e48[2912] = 0x1ffff0001ffff;
    *(uint64_u *)&local_e48[3016] = 0xffffffff00000000;
    *(uint64_u *)&local_e48[3024] = 0x1ffff0001ffff;
    *(uint64_u *)&local_e48[3128] = 0xffffffff00000000;
    *(uint64_u *)&local_e48[3136] = 0x1ffff0001ffff;
    *(uint64_u *)&local_e48[3240] = 0xffffffff00000000;
    *(uint64_u *)&local_e48[3248] = 0x1ffff0001ffff;
    *(uint64_u *)&local_e48[3352] = 0xffffffff00000000;
    *(uint64_u *)&local_e48[3360] = 0x1ffff0001ffff;
    *(uint64_u *)&local_e48[3464] = 0xffffffff00000000;
    *(uint64_u *)&local_e48[3472] = 0x1ffff0001ffff;
    *(uint64_u *)&local_e48[3576] = 0xffffffff00000000;
    *(uint64_u *)&local_f18[104] = 0xffffffff00000000;
    *(uint32_u *)&local_e48[3584] = 0;
    for (;;) {
        if ((uint8_t)sub_140f72280(local_f18) == 0) break;
        v1 = sub_140b6e8e0(a1, *(uint64_u *)&local_f18[104], local_ea8);
        v2 = *(uint32_u *)&local_f18[4];
        if (v2 == 0x1ffff) {
            v3 = 0;
        } else {
            v4 = *(ptr_u *)&g_14abb6918;
            v5 = v2 & 0x1ffff;
            v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
            if ((~v6 & v4->f0x30_32) != 0) {
                v3 = 0;
            } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
                v3 = 0;
            } else {
                v3 = v5 * v4->f0x8_32 + v4->f0x0_64;
            }
        }
        if (__builtin_expect(!!((uint32_t)v1 != a2 || v3 != (uint64_t)a1), 1)) {
            v7 = *(uint32_u *)&local_e48[3584];
            v8 = *(v256_u *)local_f18;
            v9 = *(v256_u *)&local_f18[32];
            v10 = *(v256_u *)&local_f18[64];
            v11 = *(v256_u *)&local_f18[80];
            *(uint32_u *)&local_e48[3584] = v7 + 1;
            v12 = (uint64_t)local_f48 + (int64_t)v7 * 112;
            *(v256_u *)(v12 + 336) = v11;
            *(v256_u *)(v12 + 320) = v10;
            *(v256_u *)(v12 + 288) = v9;
            *(v256_u *)(v12 + 256) = v8;
        } else {
            sub_140f455a0(*(uint8_t *)&local_f18[100]);
        }
    }
    v13 = *(uint32_u *)&local_e48[3584];
    if (v13 == 0) {
        return;
    }
    v14 = (uint64_t)local_f48 + (int64_t)v13 * 112 + 256;
    v15 = (uint64_t)local_e48;
    do {
        v16 = *(v256_u *)(v15 + 16);
        v17 = *(v256_u *)(v15 + 68);
        v18 = *(v256_u *)(v15 + 48);
        v19 = *(uint64_u *)(v15 + 101);
        v20 = *(uint64_u *)v15;
        v21 = *(uint8_t *)(v15 + 100);
        v22 = *(uint32_u *)&g_14a9ae1d4;
        *(uint32_u *)&local_f48[39] = *(uint32_u *)(v15 + 108);
        *(uint64_u *)&local_f48[32] = v19;
        v23 = *(uint64_u *)&g_14a9ae1c8;
        *(v256_u *)&local_ea8[60] = v17;
        *(v256_u *)&local_ea8[40] = v18;
        *(v256_u *)&local_ea8[8] = v16;
        v24 = *(uint64_u *)&g_14a9ae1c0;
        for (;;) {
            if (__builtin_expect(!!((~v24 & 0xffff00000000) == 0), 1)) {
                sub_140f455a0(v21);
                break;
            }
            v25 = (uint16_t)(v24 >> 32) * v22;
            v26 = (uint32_t)(v24 + 1) | ((v24 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)(v23 + v25) << 32);
            v27 = atomic_cas64((uint64_t)&g_14a9ae1c0, v24, v26);
            v28 = v24 == v27;
            if (v24 != v27) {
                v24 = v28 ? v24 : v27;
            } else {
                v29 = *(uint64_u *)&g_14a9ae1c8;
                v30 = *(uint32_u *)&g_14a9ae1d4;
                v31 = ((uint32_t)v23 + v25 - (uint32_t)v29) / v30;
                if (__builtin_expect(!!(v31 == 0xffff), 0)) {
                    sub_140f455a0(v21);
                    break;
                }
                if (v29 != 0) {
                    v32 = (void *)(v29 + v30 * v31);
                    *(uint64_u *)v32 = v20;
                    v33 = *(v256_u *)&local_ea8[8];
                    v34 = *(v256_u *)&local_ea8[60];
                    *(v256_u *)(v32 + 48) = *(v256_u *)&local_ea8[40];
                    *(v256_u *)(v32 + 16) = v33;
                    *(v256_u *)(v32 + 68) = v34;
                    *(uint8_t *)(v32 + 100) = v21;
                    *(uint64_u *)(v32 + 101) = *(uint64_u *)&local_f48[32];
                    *(uint32_u *)(v32 + 108) = *(uint32_u *)&local_f48[39];
                }
                v35 = *(uint16_u *)&g_14a9ae1d8;
                for (;;) {
                    *(uint16_u *)(*(uint64_u *)&g_14a9ae1e0 + ((uint64_t)v31 << 1)) = v35;
                    v36 = atomic_cas16((uint64_t)&g_14a9ae1d8, (uint16_t)v35, v31);
                    v37 = (uint16_t)v35 == v36;
                    if ((uint16_t)v35 == v36) goto break_b19;
                    v35 = v37 ? v35 : (v35 & 0xffffffffffff0000) | v36;
                }
            }
        }
    break_b19:
        v15 = v15 + 112;
    } while (v15 != v14);
    return;
}

void *sub_141bade10(uint32_t a1)
{
    struct s_141bade10_32 *v1;
    uint16_t v2;
    struct s_141bade10_33 *v3, *v5;
    uint64_t v4, v6;
    void *v7;
    uint32_t v8;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(ptr_u *)&g_1499a2f70;
    v2 = v1->f0xe8_16;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (struct s_141bade10_33 *)v1->f0xe0_64;
    v4 = v2;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)v5 + (v6 << 4);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a1 ? v6 : ~v6 + v4;
        v5 = (struct s_141bade10_33 *)(v8 < a1 ? (uint64_t)v7 + 16 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 != (uint64_t)v3 + ((uint32_t)v2 << 4) && v5->f0x0_32 == a1) {
        return (void *)v5->f0x8_64;
    }
    return NULL;
}

void sub_141bade80(struct s_141bade80_0 *a1, uint32_t a2, struct s_141bade80_2 *a3)
{
    uint32_t v1, v3, v5, v6, v7, v8, v9, v12, v13, v14, v15, v16, v17, v19, v20, v21, v22, v23, v25, v26,
        v27, v28, v43, v45, v46, v51;
    uint8_t v2;
    void *v4, *v10, *v24, *v39, *v41, *v44, *v49;
    uint128_t v11, v50;
    uint64_t v18, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v40, v42, v47, v48, v52, v54, v55,
        v57, v58;
    int16_t v53, v56;
    uint32_t local_70;
    uint32_t local_6c;

    v2 = (uint8_t)a2 & 0x7f;
    v1 = a2 >> 7;
    local_6c = v1;
    local_70 = ((uint64_t)a2 & 0xffffffffffffff00) | v2;
    for (;;) {
        v3 = a3->f0x0_32;
        v4 = (void *)a3->f0x8_64;
        if (v3 == 0) {
            v5 = 0;
            v6 = 0;
        } else {
            v7 = v3 - 1;
            v8 = v1;
            for (;;) {
                v9 = v8 & v7;
                v10 = v4 + (uint64_t)v9 * 80;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = (uint16_t)v12;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(v10 + ((uint64_t)v14 << 2) + 16) != a2) goto continue_141badf20;
                        v15 = v3 << 4;
                        v16 = v14 | (v9 << 4);
                        if (v16 == v15) goto break_b35;
                        v17 = v15 - 1;
                        v18 = v16;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)((uint32_t)v18 >> 4) * 80 + ((uint32_t)v18 & 0xf)))) goto break_b35;
                            if (v17 == (uint32_t)v18) goto break_b35;
                            v18 = (uint32_t)(v18 + 1);
                        }
                    continue_141badf20:
                        v19 = (v13 - 1) & v13;
                        v13 = v19;
                    } while (v13 != 0);
                }
                v20 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v20 != 0) break;
                v8 = v9 + 1;
            }
            v21 = a3->f0x4_32;
            if (v21 != v3 * 1392 / 100) {
                v22 = ctz32(v20);
                v23 = (v9 << 4) | v22;
                *(uint8_t *)(v10 + v22) = v2;
                a3->f0x4_32 = a3->f0x4_32 + 1;
                v24 = (void *)a3->f0x8_64;
                v25 = a3->f0x0_32 << 4;
                if (v23 == v25) {
                    v26 = v23;
                } else {
                    v26 = v23;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v24 + (uint64_t)(v26 >> 4) * 80 + (v26 & 0xf)))) break;
                        v27 = v26 + 1;
                        if (v25 == v27) {
                            v26 = v25;
                            break;
                        }
                        v26 = v27;
                    }
                }
                *(uint32_u *)(v24 + (uint64_t)(v26 >> 4) * 80 + ((uint64_t)(v26 & 0xf) << 2) + 16) = a2;
                break;
            }
            v5 = v21;
            v6 = v3;
        }
        v28 = v5 << 1;
        v29 = mulhi_u64((uint64_t)(v28 < 17 ? 16 : v28) * 100 + 86, 0x2f149902f149903) - 1;
        v30 = (v29 >> 1) | v29;
        v31 = (v30 >> 2) | v30;
        v32 = (v31 >> 4) | v31;
        v33 = (v32 >> 8) | v32;
        v34 = ((v33 >> 16) | v33) + 1;
        v35 = (v34 & 0xfffffffffffffff0) * 5;
        v36 = sub_144d9c140(16, v35);
        a3->f0x8_64 = v36;
        a3->f0x0_32 = (uint32_t)(v34 >> 4);
        v37 = 0;
        do {
            *(uint64_u *)(v36 + v37) = 0x8080808080808080;
            *(uint64_u *)((void *)(v36 + v37) + 8) = 0x8080808080808080;
            v37 = v37 + 80;
        } while (v35 != v37);
        if (v6 != 0) {
            v38 = (uint64_t)v6 * 80 + (uint64_t)v4;
            v39 = v4;
            do {
                v40 = 0;
                do {
                    v41 = v39 + v40;
                    if (sub_overflow_s8(0, *(uint8_t *)v41)) goto continue_b20;
                    v42 = (uint64_t)v39 + (v40 << 2) + 16;
                    v43 = *(uint32_u *)v42;
                    v45 = a3->f0x0_32 - 1;
                    v44 = (void *)a3->f0x8_64;
                    v46 = (v43 >> 7) & v45;
                    v47 = v46 * 80;
                    v48 = v46;
                    for (;;) {
                        v49 = v44 + v47;
                        v50 = *(uint128_t *)v49;
                        v51 = movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0));
                        if (v51 != 0) break;
                        v48 = ((uint32_t)v48 + 1) & v45;
                        v47 = v48 * 80;
                    }
                    v52 = ctz32(v51);
                    *(uint8_t *)(v49 + v52) = (uint8_t)v43 & 0x7f;
                    *(uint32_u *)(v49 + (v52 << 2) + 16) = *(uint32_u *)v42;
                    *(uint8_t *)v41 = 128;
                continue_b20:
                    v40 = v40 + 1;
                } while (v40 != 16);
                v39 = v39 + 80;
            } while ((uint64_t)v39 != v38);
        }
        if (v4 != NULL) {
            sub_144d9c130(v4);
        }
    }
break_b35:
    v53 = (uint16_t)sub_140038190(a1, a2);
    if (v53 != -1) {
        v54 = a1->f0x1a8_64 + 32;
        v55 = *(uint64_u *)v54 + (int64_t)v53 * 112;
        v56 = *(uint16_u *)(v55 + 20);
        v57 = *(uint32_u *)(v55 + 24);
        if (v56 < (int16_t)(v57 + v56)) {
            v58 = (uint64_t)((int64_t)v56 * 112) | 8;
            for (;;) {
                sub_141bade80(a1, *(uint32_u *)(*(uint64_u *)v54 + v58), a3);
                if ((uint16_t)v57 != 1) {
                    v58 = v58 + 112;
                    v57 = (v57 & 0xffffffffffff0000) | (uint16_t)((uint16_t)v57 - 1);
                } else {
                    break;
                }
            }
        }
    }
    return;
}
