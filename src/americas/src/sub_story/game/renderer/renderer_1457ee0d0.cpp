#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1457ee0d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140047d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/audio/audio_140500370.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/vfx/vfx_141094af0.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/text/text_1410fa2c0.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/task/ai_14152e0c0.h"
#include "americas/src/sub_story/game/audio/audio_141564050.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/task/ai_141672d50.h"
#include "americas/src/sub_story/game/network/network_141810d40.h"
#include "americas/src/sub_story/game/streaming/streaming_14194a1d0.h"
#include "americas/src/sub_story/game/streaming/streaming_141980ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_141980d50.h"
#include "americas/src/sub_story/game/streaming/streaming_141980e40.h"
#include "americas/src/sub_story/game/vfx/vfx_141980f20.h"
#include "americas/src/sub_story/game/task/ai_141a88f90.h"
#include "americas/src/sub_story/game/camera/camera_141b8db20.h"
#include "americas/src/sub_story/game/camera/camera_141b8db40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c0a730.h"
#include "americas/src/sub_story/game/peds/peds_141d45d40.h"
#include "americas/src/sub_story/game/scene/scene_142961d70.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/physics/physics_1453c0060.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_1457698a0.h"
#include "americas/src/sub_story/game/task/ai_1457698c0.h"
#include "americas/src/sub_story/game/stats/stats_1457eec60.h"
#include "americas/src/sub_story/game/renderer/renderer_1457eecc0.h"

void sub_1457ee0d0(struct s_1457ee0d0_0 *a1, struct s_141675010_1 *a2)
{
    uint32_t v1, v3, v5, v6, v8, v12, v16, v17, v18, v19, v22, v23;
    struct s_1457ee0d0_33 *v2;
    void *v4, *v7, *v13, *v20, *v38;
    struct s_1457ee0d0_34 *v9;
    struct s_1457ee0d0_35 *v10;
    uint64_t v11, v14, v24, v35, v36, v39, v40, v41, v46;
    struct s_1457ee0d0_36 *v15;
    uint128_t v21, v45;
    uint8_t v25, v26;
    struct s_1457ee0d0_37 *v27;
    struct s_1457ee0d0_38 *v28;
    v256_t v29, v30, v31;
    struct s_1450cb0e0_0 *v32;
    struct s_1457ee0d0_39 *v33, *v37;
    struct s_1457ee0d0_44 *v34;
    struct s_14194ab90_0 *v42;
    struct s_1457ee0d0_40 *v43;
    struct class_1463b0070 *v44;
    uint8_t local_38c[8];
    uint8_t local_384[12];
    uint128_t local_378;
    uint8_t local_360[8];
    uint64_t local_358;
    uint64_t local_350;
    uint128_t local_348;
    uint128_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint8_t local_2d8[340];
    uint8_t local_170[16];
    uint8_t local_158[32];
    uint8_t local_138[224];

    if (a2 == NULL) {
        return;
    }
    v1 = a1->f0x154_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v1 & 0x1ffff;
    v4 = (void *)v2->f0x28_64;
    v5 = v2->f0x30_32;
    v6 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)v3 << 2));
    if ((~v6 & v5) != 0) {
        return;
    }
    if ((v6 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v7 = (void *)v2->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = v2->f0x8_32;
    v9 = (struct s_1457ee0d0_34 *)sub_1453c0100(*(uint32_u *)(((char *)(v7)) + v3 * v8 + 156));
    if (v9 == NULL) {
        return;
    }
    if (a1->f0x139_8 != 1) {
        return;
    }
    v10 = (struct s_1457ee0d0_35 *)v9->f0x18_64;
    sub_141b8db20(&local_350);
    v11 = local_350;
    v12 = v10->f0x44_32;
    v13 = (void *)v10->f0x48_64;
    *(ptr_u *)&local_384[4] = v10;
    v14 = ((uint64_t)(sub_14158bcf0(v12, v13, v11)));
    v15 = (struct s_1457ee0d0_36 *)a1->f0x160_64;
    if (v14 == 0) {
        if (v15 != NULL) {
            local_378 = 0;
            sub_141c0c860(local_384, ((struct class_1462e6510 *)(v15)), &local_378);
            *(uint64_u *)local_2d8 = 0xbf800000bf800000;
            *(uint32_u *)&local_2d8[8] = 0xbf800000;
            *(v256_u *)&local_2d8[12] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_2d8[42] = 0;
            *(uint64_u *)&local_2d8[56] = 0xbf8000003f800000;
            *(uint64_u *)&local_2d8[64] = 0xbf800000bf800000;
            *(uint128_t *)&local_2d8[80] = 0;
            *(uint8_t *)&local_2d8[96] = 0;
            *(uint64_u *)&local_2d8[100] = 0x3f800000;
            *(uint64_u *)&local_2d8[112] = 0;
            *(uint32_u *)&local_2d8[120] = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v16 = *(uint32_u *)local_384;
            *(uint32_u *)&local_2d8[124] = 0;
            local_2e8 = 0;
            sub_1400affa0(((struct s_1400aff80_0 *)(local_158)), v15, v16, &local_378, ((uint64_t)(&local_2e8)), 0);
            sub_141b8db20(&local_358);
            sub_141596de0(((struct s_1402b2330_0 *)(*(uint64_u *)&local_384[4])), ((struct s_140088f00_0 *)(local_360)), local_358, 0x2000000000000, ((uint64_t)(local_158)), ((uint64_t)(local_2d8)), 0);
            a1->f0x108_32 = *(uint32_u *)&g_14abbef40;
        }
    } else {
        v17 = a1->f0x158_32;
        if (v17 == 0x1ffff) {
            return;
        }
        v18 = v17 & 0x1ffff;
        v19 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)v18 << 2));
        if ((~v19 & v5) != 0) {
            return;
        }
        if ((v19 & 0x7fe0000) != (v17 & 0xfffe0000)) {
            return;
        }
        v20 = ((char *)(v7)) + v8 * v18;
        if ((uint8_t)sub_144ef4040(((struct s_1400016d0_33 *)(v20))) != 0) {
            return;
        }
        local_318 = *(uint128_t *)(((char *)((void *)v15)) + 112);
        sub_144dc3790(&local_318, &local_2f8);
        local_328 = *(uint128_t *)(((char *)(v20)) + 112);
        sub_144dc3790(&local_328, &local_308);
        v21 = local_308;
        local_348 = local_2f8;
        local_338 = v21;
        if ((uint8_t)sub_1457ee950(&local_338, &local_348, a2) == 0) {
            if ((uint8_t)sub_141c0c200(a2, 0) == 0) goto L_b50;
        }
        v22 = ((uint64_t)&local_308 & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_141c0c200(a2, 1) != 0) {
        L_b50:
            if ((uint8_t)sub_141c0c200(a2, 0) != 0) {
                sub_1457eec60(a2); return;
            }
            v22 = 0;
        }
        v23 = v15->f0x9c_32;
        v24 = sub_144da10f0(v23);
        v25 = a1->f0x136_8;
        if (v24 == 0) {
            v26 = 1;
        } else if ((v25 & 1) != 0) {
            v26 = (uint32_t)sub_144dc06c0(a1->f0x10c_32) > 0x2710;
        } else {
            v26 = 0;
        }
        if ((v25 & 1) == 0) {
            v27 = (struct s_1457ee0d0_37 *)sub_144dd79f0(v23);
            if (v27 != NULL) {
                v28 = (struct s_1457ee0d0_38 *)v27->f0x11e8_64;
                if (v28 != NULL) {
                    if (v28->f0x2a70_8 == 1 && ((int32_t)v28->f0x2a20_32 <= -1 || v28->f0x2a28_8 == 1)) {
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v28)) + 0x2a30))) & 7) == 0 || (int32_t)v28->f0x2a4c_32 < 0 || (int32_t)v28->f0x2a44_32 < 0 || v28->f0x2a50_8 != 0) goto L_b26;
                    }
                    *(uint32_u *)&local_38c[4] = v22;
                    ((struct class_1466e16d8 *)((struct class_1466e16d8 *)local_158))->ctor_6(a2);
                    ((struct class_1466e16d8 *)((struct class_1466e16d8 *)local_2d8))->ctor_4();
                    *(uint32_u *)&local_2d8[16] = *(uint32_u *)&local_158[16];
                    sub_140792d60(((struct class_1464029b0 *)(&local_2d8[32])), ((struct s_140792d60_1 *)(local_138)));
                    v29 = *(v256_u *)&local_138[132];
                    v30 = *(v256_u *)&local_138[176];
                    v31 = *(v256_u *)&local_138[192];
                    *(v256_u *)&local_2d8[144] = *(v256_u *)&local_138[112];
                    *(v256_u *)&local_2d8[164] = v29;
                    *(v256_u *)&local_2d8[208] = v30;
                    *(v256_u *)&local_2d8[224] = v31;
                    *(uint8_t *)&local_170[15] = 1;
                    *(uint32_u *)&local_2d8[336] = 0x2710;
                    sub_141095310(v28, ((struct s_141095310_1 *)(local_2d8)));
                    v32 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_170));
                    if (v32 != NULL) {
                        sub_1450cb0e0(v32, local_170);
                    }
                    v22 = *(uint32_u *)&local_38c[4];
                }
            }
        }
    L_b26:
        v33 = (struct s_1457ee0d0_39 *)sub_141564050(((struct s_1400016d0_33 *)(v20)));
        if (v33 == NULL) {
            v34 = ((struct s_1401004e0_36 *)(*(ptr_u *)&g_14ab7f988));
            v22 = v22;
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "LOCO_DOG_LEASH_HANDLE",   &v35);
            v36 = ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v34->f0x8_64)), v34->f0x10_16, (uint32_t)v35)));
            if (v36 != 0) {
                v37 = (struct s_1457ee0d0_39 *)sub_14130ca10();
                if (v37 != NULL) {
                    ((struct class_1463ba0c0 *)((struct class_1463ba0c0 *)v37))->ctor(((void *)(v36)));
                    v38 = ((char *)(v20)) + 237;
                    *(uint8_t *)v38 = *(uint8_t *)v38 | 1;
                    v39 = v37->f0x9a8_64;
                    if ((~(uint32_t)v39 & 0x28000000) != 0) {
                        v37->f0x9a8_64 = v39 | 0x28000000;
                    }
                    v33 = (uint8_t)sub_141a88f90(((struct s_1400016d0_33 *)(v20)), ((struct s_1400016d0_33 *)(v37))) != 0 ? v37 : NULL;
                    goto L_b27;
                }
            }
            v40 = ((uint64_t)(sub_144d9f7c0(v15->f0x9c_32)));
            goto L_b28;
        }
    L_b27:
        v40 = ((uint64_t)(sub_144d9f7c0(v15->f0x9c_32)));
        if (((v26 ^ 1) | (v33 == NULL)) == 0) {
            v41 = v33->f0x9a8_64;
            if ((~(uint32_t)v41 & 0x20002000) != 0) {
                v33->f0x9a8_64 = v41 | 0x20002000;
            }
            *(uint32_u *)local_38c = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                *(uint32_u *)local_38c = 0;
            }
            sub_141675010(v33, a2, (uint8_t)v22 != 0 ? (uint32_t)0xc9843c43 : 0xe4b1cf68, 0, 0, 0, 0, ((uint64_t)(local_38c)), 1, 0);
            sub_1457eecc0(v33, 0, 0);
            a1->f0x139_8 = 0;
            a1->f0x108_32 = *(uint32_u *)&g_14abbef40;
            sub_141980ca0(a1);
            a1->f0x134_8 = v22;
            return;
        }
    L_b28:
        if (a1->f0x136_8 != 0) {
            return;
        }
        if (!(0.2f > as_f32((uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(v40 + 5264)), v15, local_2d8, 2, 0)))) {
            return;
        }
        v42 = (struct s_14194ab90_0 *)sub_1457698c0(2, a2, ((struct s_1400016d0_33 *)(v20)), 1);
        if (v42 == NULL) {
            return;
        }
        sub_141b8db40(((struct s_1402b2330_0 *)(*(uint64_u *)&local_384[4])), 0);
        v43 = ((struct s_1410fa3c0_36 *)(*(ptr_u *)&g_14ab7f650));
        ((void (*)(FD_ANYARGS))sub_14194ab90)(v42, sub_1400ff260(((struct s_1400262f0_0 *)(v43->f0xb8_64)), v43->f0xc0_16, 0x85bcaea1), 0x85bcaea1);
        sub_1457eec60(a2);
        if ((uint8_t)sub_141c0c200(a2, (uint8_t)v22 ^ 1) == 0) {
            sub_141980e40(a2, (uint8_t)v22 != 0 ? (uint32_t)0xe4b1cf68 : 0xc9843c43, 1);
        }
        v44 = (struct class_1463b0070 *)sub_14130ca10();
        if (v44 != NULL) {
            ((struct class_1463b0070 *)(v44))->ctor(8, v42);
        }
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_158)), 0, ((uint64_t)(sub_142961d70)), 0, 0);
        *(ptr_u *)&local_158[24] = (void *)sub_140644000;
        v45 = *(uint128_u *)local_158;
        v46 = *(uint64_u *)&local_158[16];
        *(uint64_u *)&local_2d8[24] = *(uint64_u *)&local_158[24];
        *(uint64_u *)&local_2d8[16] = v46;
        *(uint128_u *)local_2d8 = v45;
        *(uint32_u *)&local_2d8[32] = 0x1ffff;
        *(uint64_u *)&local_2d8[40] = 0;
        *(uint8_t *)&local_2d8[48] = 0;
        sub_1457698a0(v44, local_2d8);
        sub_141980f20(a2, ((struct s_14036a5e0_0 *)(v44)), 0, 405, 1, 1);
        a1->f0x10c_32 = *(uint32_u *)&g_14abbef40;
        a1->f0x136_8 = 1;
    }
    return;
}

uint64_t sub_1457ee950(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25;
    uint32_t v10;
    float v26;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint128_t local_b8;

    v1 = *(uint128_t *)(((char *)(a3)) + 112);
    v2 = *(uint128_t *)a1;
    v3 = *(uint128_t *)a2;
    local_d8 = v1;
    sub_144dc3790(&local_d8, &local_b8);
    v4 = v_fsub32x4(v2, local_b8);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v7) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4);
    v10 = movemask32x4(v_fcmp_oeq32x4(v9, 0));
    if ((~(uint8_t)v10 & 7) == 0) {
        v11 = *(uint128_t *)(((char *)(a3)) + 80);
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v8 = rsqrtps(v14);
        v9 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v11);
    }
    local_e8 = v1;
    v15 = v_fmul32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v9);
    v16 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(u128(0xffffffffffffffff, 0xffffffffffffffff), v_eq32x4(v8, v8)) & u128(0x200000002, 0x200000002), 0), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e)), v9);
    v17 = v_shuffle32x4(v16, v16, 1, 0, 7, 7);
    sub_144dc3790(&local_e8, local_c8);
    *(uint32_u *)&local_c8[8] = 0;
    v18 = v_fsub32x4(v_shuffle32x4(v3, 0, 0, 1, 6, 3), *(uint128_u *)local_c8);
    v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = rsqrtps(v21);
    v23 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v17, v15), v_fadd32x4(v15, v17), 0, 4, 1, 5), v9, 2, 1, 6, 7), v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v21) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v18)), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = as_f32((uint32_t)(v25 ^ u128(0x8000000080000000, 0x8000000080000000)));
    return ((uint64_t)v10 & 0xffffffffffffff00) | (!(0.15f >= f32_max_x86(v26, as_f32((uint32_t)v25))) & (v26 > as_f32((uint32_t)v25)));
}
